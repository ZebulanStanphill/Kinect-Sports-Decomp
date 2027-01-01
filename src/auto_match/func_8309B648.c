typedef struct Event_8309B648 {
    const char *name;
    unsigned time, pad;
} Event;

typedef struct Monitor_8309B648 {
    int pad;
    Event *next;
    int pad2;
    Event *end;
} Monitor;
typedef struct Heap_8309B648 Heap;

struct Heap_8309B648 {
    struct {
        void *pad[3];
        void *(*alloc)(Heap *, int *, int);
        void (*free)(Heap *, void *, int, int);
    } *ops;
};

typedef struct Router_8309B648 {
    void *pad[4];
    Heap *heap;
} Router;

typedef struct Array_8309B648 {
    void *data;
    int size, capacity;
} Array;
typedef struct Pool_8309B648 Pool;

struct Pool_8309B648 {
    struct {
        void *pad[3];
        void (*run)(Pool *, void *, int);
        void (*wait)(Pool *);
    } *ops;
};

typedef struct Context_8309B648 {
    int pad[4];
    void *sync, *world, *pad18, *filter, *pad20;
    char *results;
    int pad28;
    char *scratch;
    int pad30;
    void *a, *b, *c, *d;
} Context;

typedef __declspec(align(16)) struct Job_8309B648 {
    unsigned char type, subtype, flags, pad;
    short size, index;
    int pad8[2], header, shared, user, pad1c;
    void *indices;
    int group, groupSize;
    void *from, *to;
    int count;
    float lo, hi;
    void *args;
    char *results;
    int pad48;
    char *scratch;
    int pad50;
    void *filter, *world, *sync, *a, *b, *c, *d;
} Job;

extern unsigned lbl_8323B4A0;
extern Monitor *KeTlsGetValue(unsigned);
extern unsigned __int64 __mftb(void);
extern Router *fn_82CE5410(void);
extern void fn_82CE8B30(void *, Job *, int);
extern void fn_82CFBAD8(void *);
extern void fn_8309ACD0(void *, void *, int, void *, void *, Array *, int *);

static __forceinline void mark(const char *name)
{
    Monitor *m = KeTlsGetValue(lbl_8323B4A0);
    Event *p = m->next;
    if (p < m->end) {
        p->name = name;
        p->time = (unsigned)__mftb();
        m->next = p + 1;
    }
}

static __forceinline void beginJobs(void)
{
    Monitor *m = KeTlsGetValue(lbl_8323B4A0);
    Event *p = m->next;
    if (p < m->end) {
        p->name = "LtAutoJob";
        *(const char **)(p + 1) = "StAddJobs";
        p->time = (unsigned)__mftb();
        m->next = (Event *)((char *)p + 16);
    }
}

static __forceinline void *allocate(int *capacity, int *count, int requested, int size)
{
    void *data;
    if (requested) {
        Heap *h = fn_82CE5410()->heap;
        data = h->ops->alloc(h, &requested, size);
    } else
        data = 0;
    *capacity = requested ? requested : 0x80000000;
    *count = requested;
    return data;
}

static __forceinline void release(Array *a, int size)
{
    Heap *h = fn_82CE5410()->heap;
    a->size = 0;
    if (!(a->capacity & (int)0x80000000))
        h->ops->free(h, a->data, a->capacity & 0x3fffffff, size);
    a->data = 0;
    a->capacity = 0x80000000;
}

static __forceinline void freeData(void *data, int capacity, int size)
{
    Heap *h = fn_82CE5410()->heap;
    if (!(capacity & (int)0x80000000))
        h->ops->free(h, data, capacity & 0x3fffffff, size);
}

static __forceinline void initJob(Job *j)
{
    j->type = 7;
    j->subtype = 3;
    j->size = sizeof(*j);
    j->index = -1;
    j->header = 0;
    j->user = 0;
    j->flags = 1;
    j->shared = 0;
}

static __forceinline void submit(Job *j, void *from, void *to, int count, float lo, float hi, void *args,
                                 char *results, char *scratch, Context *c, void *queue)
{
    j->from = from;
    j->to = to;
    j->count = count;
    j->lo = lo;
    j->hi = hi;
    j->args = args;
    j->results = results;
    j->scratch = scratch;
    j->filter = c->filter;
    j->world = c->world;
    j->sync = c->sync;
    j->a = c->a;
    j->b = c->b;
    j->c = c->c;
    j->d = c->d;
    fn_82CE8B30(queue, j, 1);
}

void fn_8309B648(void *from, void *to, int count, float lo, float hi, Context *c, void *queue, Pool *pool,
                 void *args, unsigned char automatic)
{
    int i;
    char *results, *scratch;
    if (automatic) {
        beginJobs();
        results = c->results;
        scratch = c->scratch;
        for (i = 0; i < 8; i++) {
            Job j;
            initJob(&j);
            j.indices = 0;
            j.group = i;
            j.groupSize = 0;
            submit(&j, from, to, count, lo, hi, args, results, scratch, c, queue);
            results += count * 64;
            scratch += count * 256;
        }
        pool->ops->run(pool, queue, 11);
        mark("StWaitThreads");
        pool->ops->wait(pool);
        mark("lt");
        fn_82CFBAD8(c->sync);
    } else {
        void *dirs, *inv, *starts, *ends;
        int dirsCap, invCap, bucketsCap, startsCap, endsCap;
        int dirsSize, invSize, startsSize, endsSize;
        Array *groups;
        Array buckets;
        int sizes[8];
        Heap *heap;
        mark("TtCPUSplit");
        dirs = allocate(&dirsCap, &dirsSize, count, 16);
        inv = allocate(&invCap, &invSize, count, 16);
        buckets.data = allocate(&bucketsCap, &buckets.size, 8, 12);
        groups = buckets.data;

        for (i = 0; i < buckets.size; i++) {
            Array *a = groups + i;
            if (a) {
                a->data = 0;
                a->size = 0;
                a->capacity = 0x80000000;
            }
        }
        fn_8309ACD0(from, to, count, dirs, inv, groups, sizes);
        starts = allocate(&startsCap, &startsSize, 8, 4);
        ends = allocate(&endsCap, &endsSize, 8, 4);
        results = c->results;
        scratch = c->scratch;
        for (i = 0; i < 8; i++) {
            if (groups[i].size) {
                Job j;
                j.b = 0;
                j.c = 0;
                initJob(&j);
                j.indices = groups[i].data;
                j.groupSize = groups[i].size;
                submit(&j, from, to, count, lo, hi, args, results, scratch, c, queue);
                results += count * 64;
                scratch += count * 256;
            }
        }
        mark("Et");
        mark("TtAutoBundleJobs");
        pool->ops->run(pool, queue, 11);
        pool->ops->wait(pool);
        fn_82CFBAD8(c->sync);
        mark("Et");
        freeData(ends, endsCap, 4);
        freeData(starts, startsCap, 4);
        heap = fn_82CE5410()->heap;
        for (i = 0; i < buckets.size; i++)
            release(groups + i, 4);
        if (!(bucketsCap & (int)0x80000000))
            heap->ops->free(heap, groups, bucketsCap & 0x3fffffff, 12);
        freeData(inv, invCap, 16);
        freeData(dirs, dirsCap, 16);
    }
}

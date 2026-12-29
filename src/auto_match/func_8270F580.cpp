extern "C" void fn_826824B0(void *);
extern "C" void fn_826944C8(void *);

struct Pair_8270F580 {
    void *first, *second;
    unsigned char flags;

    __forceinline ~Pair_8270F580()
    {
        if (!(flags & 2) && first)
            fn_826824B0(first);
        first = 0;
        if (!(flags & 1) && second)
            fn_826824B0(second);
        second = 0;
    }
};
struct Context_8270F580;
extern "C" void fn_82696D38(void *, void *, Context_8270F580 *, int, int);

struct Name_8270F580 {
    __forceinline Name_8270F580(void *arg, Context_8270F580 *ctx)
    {
        fn_82696D38(this, arg, ctx, -1, 0);
    }

    struct Data {
        int pad[2], refs;
    } *data;

    __forceinline ~Name_8270F580()
    {
        Data *p = data;
        if (!--p->refs)
            fn_826944C8(p);
    }
};

struct Manager_8270F580 {
    char pad[0x130];
    unsigned __int64 clock;
};

struct Timer_8270F580 {
    char pad[24], args[12];
    unsigned interval;
    unsigned __int64 next;
    unsigned id;
    int *owner;
    unsigned char active, once;
};

struct Context_8270F580 {
    char pad[0x74];
    int target;

    struct Pool {
        char pad[0x288];
        void *heap;
    } *pool;
};

struct Call_8270F580 {
    __forceinline void *poolRef()
    {
        return &context->pool;
    }

    void *pad;
    unsigned char *result;
    char reserved[16];
    Context_8270F580 *context;
    int count;
};

extern "C" {
void fn_826959C8(void *);
unsigned char *fn_826957D0(Call_8270F580 *, int);
void *fn_8267B890(void *, unsigned, void *);
Pair_8270F580 fn_82696B20(void *, Context_8270F580 *);
Timer_8270F580 *fn_8270EF90(void *, const Pair_8270F580 &, void *);

void *fn_82696958(void *, Context_8270F580 *);
void *fn_82695370(void *, Context_8270F580 *);
Timer_8270F580 *fn_8270F048(void *, void *, const Name_8270F580 &);
Timer_8270F580 *fn_8270F0B8(void *, void *, const Name_8270F580 &);
void fn_82700380(void *);
void fn_8267BE38(void *);
int *fn_8269F500(int);
void fn_8269A608(void *);
double fn_826972E0(void *, Context_8270F580 *);
void fn_826CD420(void *, void *);
Manager_8270F580 *fn_826A7398(Context_8270F580 *);
int fn_82700480(Manager_8270F580 *, Timer_8270F580 *);
void fn_82681898(void *, double);
}

extern "C" void fn_8270F580(Call_8270F580 *call, unsigned char once)
{
    unsigned char *result = call->result;
    fn_826959C8(result);
    *result = 0;
    if (call->count < 2)
        return;
    int index = 1;
    void *heap = call->context->pool->heap;
    unsigned char type = *fn_826957D0(call, 0);
    bool callable = type == 8 || type == 11;
    Timer_8270F580 *timer;
    if (callable) {
        void *mem = fn_8267B890(heap, 64, 0);
        timer = mem ? fn_8270EF90(mem, fn_82696B20(fn_826957D0(call, 0), call->context), call->poolRef()) : 0;
    } else if (*fn_826957D0(call, 0) == 6) {
        void *mem = fn_8267B890(heap, 64, 0);
        timer = mem ? fn_8270F048(mem, fn_82696958(fn_826957D0(call, 0), call->context),
                                  Name_8270F580(fn_826957D0(call, 1), call->context))
                    : 0;
        index = 2;
    } else if (*fn_826957D0(call, 0) == 7) {
        void *mem = fn_8267B890(heap, 64, 0);
        timer = mem ? fn_8270F0B8(mem, fn_82695370(fn_826957D0(call, 0), call->context),
                                  Name_8270F580(fn_826957D0(call, 1), call->context))
                    : 0;
        index = 2;
    } else
        return;
    if (call->count <= index) {
        if (timer) {
            fn_82700380(timer);
            fn_8267BE38(timer);
        }
        return;
    }
    int target = call->context->target;
    if (target) {
        typedef int (*GetObject)(int, int);
        int obj = (*(GetObject **)target)[21](target, 0);
        int owner = *(int *)(obj + 128);
        int *ref = !owner ? fn_8269F500(obj) : (int *)owner;
        if (ref)
            ++*ref;
        int *old = timer->owner;
        if (old && --*old <= 0) {
            fn_8269A608(old);
            fn_8267BE38(old);
        }
        timer->owner = ref;
    }
    void *arg = fn_826957D0(call, index);
    timer->interval = (int)fn_826972E0(arg, call->context);
    timer->once = once;
    for (++index; index < call->count; ++index)
        fn_826CD420(timer->args, fn_826957D0(call, index));
    Manager_8270F580 *mgr = fn_826A7398(call->context);
    int id = fn_82700480(mgr, timer);
    fn_82681898(call->result, (double)id);
    timer->next = mgr->clock + timer->interval;
}

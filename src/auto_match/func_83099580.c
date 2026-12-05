extern unsigned __int64 __mftb();

typedef struct {
    const char *name;
    unsigned time, unused;
} TimerEntry;

typedef struct {
    void *pad;
    TimerEntry *current;
    void *pad2;
    TimerEntry *end;
} TimerStream;

extern TimerStream *KeTlsGetValue(unsigned int);
extern unsigned int lbl_8323B4A0;

static void timer(const char *name)
{
    TimerStream *stream = KeTlsGetValue(lbl_8323B4A0);
    if (stream->current < stream->end) {
        TimerEntry *entry = stream->current;
        entry->name = name;
        entry->time = (unsigned)__mftb();
        stream->current = entry + 1;
    }
}

typedef struct Item_83099580 {
    char pad[0x20];
    int n20;
    int a24;
    int r28;
    int pad2c;
} Item_83099580;

typedef struct Obj_83099580 {
    char pad[0x20];
    void *p20;
    void *p24;
    void *p28;
    Item_83099580 *items;
    int count;
} Obj_83099580;

extern int fn_82D38828(void *p, Item_83099580 *it, int *a, int n);
extern int fn_82D38850(void *p, Item_83099580 *it, int *a, int n);
extern int fn_830B6200(void *p, Item_83099580 *it, int *a, int n);
extern void fn_82CE8E78(int a, Obj_83099580 *p, Obj_83099580 *q, int z);

void fn_83099580(int param_1, Obj_83099580 *p)
{
    Item_83099580 *it;
    unsigned cnt;
    int n;
    int r;

    timer("TtCpuAabbTreeAabb");
    it = p->items;
    {
        int tmp;
        if (p->count > 0) {
            cnt = p->count;
            do {
                it->r28 = 0;
                tmp = it->a24;
                n = it->n20;
                if (p->p20 != 0) {
                    r = fn_82D38828(p->p20, it, &tmp, n);
                    n = n - r;
                    it->r28 = it->r28 + r;
                }
                if (p->p24 != 0) {
                    r = fn_82D38850(p->p24, it, &tmp, n);
                    n = n - r;
                    it->r28 = it->r28 + r;
                }
                if (p->p28 != 0) {
                    r = fn_830B6200(p->p28, it, &tmp, n);
                    it->r28 = it->r28 + r;
                }
                cnt--;
                it++;
            } while (cnt != 0);
        }
    }
    timer("Et");
    fn_82CE8E78(param_1, p, p, 0);
}

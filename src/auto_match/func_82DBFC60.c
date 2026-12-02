extern unsigned __int64 __mftb(void);

typedef struct {
    const char *name;
    unsigned time, unused;
} TimerEntry_82DBFC60;

typedef struct {
    void *pad;
    TimerEntry_82DBFC60 *current;
    void *pad2;
    TimerEntry_82DBFC60 *end;
} TimerStream_82DBFC60;

extern TimerStream_82DBFC60 *KeTlsGetValue(unsigned);
extern unsigned lbl_8323B4A0;

static __forceinline void Set_timer_82DBFC60(unsigned *p, unsigned v)
{
    *p = v;
}

static __forceinline void timer_82DBFC60(const char *name)
{
    TimerStream_82DBFC60 *stream = KeTlsGetValue(lbl_8323B4A0);
    TimerEntry_82DBFC60 *current;
    current = stream->current;
    if (current < stream->end) {
        TimerEntry_82DBFC60 *entry = stream->current;
        entry->name = name;
        Set_timer_82DBFC60(&entry->time, (unsigned)__mftb());
        stream->current = entry + 1;
    }
}

typedef struct {
    void (**vt)();
} Item_82DBFC60;

typedef struct {
    Item_82DBFC60 **data;
    unsigned short count;
} Vec_82DBFC60;

typedef struct {
    char pad[0x20];
    Vec_82DBFC60 vec;
} Collection_82DBFC60;

typedef struct {
    int pad;
    Collection_82DBFC60 *collection;
} State_82DBFC60;

extern void fn_82DBF878(Vec_82DBFC60 *);

void fn_82DBFC60(State_82DBFC60 *self)
{
    Vec_82DBFC60 *v = &self->collection->vec;
    int i;
    for (i = v->count - 1; i >= 0; --i) {
        if (v->data[i]) {
            timer_82DBFC60("TtconRepairedCb");
            v->data[i]->vt[5](v->data[i], self);
            timer_82DBFC60("Et");
        }
    }
    fn_82DBF878(v);
}

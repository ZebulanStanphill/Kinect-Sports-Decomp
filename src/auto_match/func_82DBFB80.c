extern unsigned __int64 __mftb(void);

typedef struct {
    const char *name;
    unsigned time, unused;
} TimerEntry_82DBFB80;

typedef struct {
    void *pad;
    TimerEntry_82DBFB80 *current;
    void *pad2;
    TimerEntry_82DBFB80 *end;
} TimerStream_82DBFB80;

extern TimerStream_82DBFB80 *KeTlsGetValue(unsigned);
extern unsigned lbl_8323B4A0;

static __forceinline void timer_82DBFB80(const char *name)
{
    TimerStream_82DBFB80 *stream = KeTlsGetValue(lbl_8323B4A0);
    TimerEntry_82DBFB80 *end;
    end = stream->end;
    if (stream->current < end) {
        TimerEntry_82DBFB80 *entry = stream->current;
        entry->name = name;
        entry->time = (unsigned)__mftb();
        stream->current = entry + 1;
    }
}

typedef struct {
    void (**vt)();
} Item_82DBFB80;

typedef struct {
    Item_82DBFB80 **data;
    unsigned short count;
} Vec_82DBFB80;

typedef struct {
    char pad[0x20];
    Vec_82DBFB80 vec;
} Collection_82DBFB80;

typedef struct {
    int pad;
    Collection_82DBFB80 *collection;
} State_82DBFB80;

extern void fn_82DBF878(Vec_82DBFB80 *);

void fn_82DBFB80(State_82DBFB80 *self)
{
    Vec_82DBFB80 *v = &self->collection->vec;
    int i;
    for (i = v->count - 1; i >= 0; --i) {
        if (v->data[i]) {
            Item_82DBFB80 **data;
            timer_82DBFB80("TtconBrokenCb");
            data = v->data;
            data[i]->vt[4](v->data[i], self);
            timer_82DBFB80("Et");
        }
    }
    fn_82DBF878(v);
}

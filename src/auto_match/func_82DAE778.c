extern unsigned __int64 __mftb();

typedef struct {
    const char *name;
    unsigned time;
    unsigned unused;
} TimerEntry_82DAE778;

typedef struct {
    void *pad;
    char *current;
    void *pad2;
    char *end;
} TimerStream_82DAE778;

extern TimerStream_82DAE778 *KeTlsGetValue(unsigned int);
extern unsigned int lbl_8323B4A0;

typedef struct Listener_82DAE778 Listener_82DAE778;

typedef struct ListenerVt_82DAE778 {
    void *v0;
    void (*onEntity)(Listener_82DAE778 *self, void *arg);
    void (*onSlice)(Listener_82DAE778 *self, void *arg);
} ListenerVt_82DAE778;

struct Listener_82DAE778 {
    ListenerVt_82DAE778 *vt;
};

typedef struct ListA_82DAE778 {
    Listener_82DAE778 **items;
    unsigned int count;
} ListA_82DAE778;

typedef struct ListB_82DAE778 {
    Listener_82DAE778 **items;
    unsigned short count;
} ListB_82DAE778;

typedef struct Entity_82DAE778 {
    char pad[0x214];
    ListB_82DAE778 *listeners;
} Entity_82DAE778;

typedef struct Slice_82DAE778 {
    char pad[0x48];
    Entity_82DAE778 **entities;
    int count;
} Slice_82DAE778;

typedef struct Owner_82DAE778 {
    char pad8c[0x8c];
    int f8c;
    int f90;
    unsigned int depth;
    char pad98[4];
    unsigned char f9c;
    char pad9d[7];
    int fa4;
    char pada8[0x15c - 0xa8];
    ListA_82DAE778 slice;
} Owner_82DAE778;

extern void fn_82DAD5A8(ListA_82DAE778 *list);
extern void fn_82DAD528(ListB_82DAE778 *list);
extern void fn_82D80C18(Owner_82DAE778 *self);
extern void fn_82D80C30(Owner_82DAE778 *self);

static void profBegin(const char *name)
{
    TimerStream_82DAE778 *s = KeTlsGetValue(lbl_8323B4A0);
    if (s->current < s->end) {
        TimerEntry_82DAE778 *e = (TimerEntry_82DAE778 *)s->current;
        e->name = name;
        e->time = (unsigned)__mftb();
        s->current = (char *)(e + 1);
    }
}

void fn_82DAE778(Owner_82DAE778 *self, Slice_82DAE778 *slice)
{
    int i, j;
    ListA_82DAE778 *list;

    list = &self->slice;
    {
        unsigned int *depth = &self->depth;

        *depth = *depth + 1;
    }
    for (i = list->count - 1; i >= 0; i--) {
        if (list->items[i] != 0) {
            profBegin("TtislDeacCb");
            list->items[i]->vt->onSlice(list->items[i], slice);
            profBegin("Et");
        }
    }
    fn_82DAD5A8(list);
    for (j = 0; j < slice->count; j++) {
        ListB_82DAE778 *l = slice->entities[j]->listeners;
        if (l != 0) {
            for (i = l->count - 1; i >= 0; i--) {
                if (l->items[i] != 0) {
                    profBegin("TtentDeacCb");
                    l->items[i]->vt->onEntity(l->items[i], slice->entities[j]);
                    profBegin("Et");
                }
            }
            fn_82DAD528(l);
        }
    }
    self->depth = self->depth - 1;
    if (self->depth == 0 && self->f9c == 0) {
        if (self->f8c != 0) {
            fn_82D80C18(self);
        }
        if (self->fa4 == 1 && self->f90 != 0) {
            fn_82D80C30(self);
        }
    }
}

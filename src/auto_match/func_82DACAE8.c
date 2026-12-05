typedef struct TimerEntry_82DACAE8 {
    const char *name;
    unsigned int time;
    int pad;
} TimerEntry_82DACAE8;

typedef struct TimerStream_82DACAE8 {
    int pad0;
    TimerEntry_82DACAE8 *current;
    int pad8;
    TimerEntry_82DACAE8 *end;
} TimerStream_82DACAE8;

extern unsigned __int64 __mftb();
extern TimerStream_82DACAE8 *KeTlsGetValue(unsigned int);
extern unsigned int lbl_8323B4A0;

static __forceinline void timer(const char *name)
{
    TimerStream_82DACAE8 *stream = KeTlsGetValue(lbl_8323B4A0);
    if (stream->current < stream->end) {
        TimerEntry_82DACAE8 *entry = stream->current;
        entry->name = name;
        entry->time = (unsigned)__mftb();
        stream->current = entry + 1;
    }
}

struct Obj_82DACAE8;

typedef struct Vt_82DACAE8 {
    void *s0;
    void *s1;
    void (*v2)(void *self, struct Obj_82DACAE8 *o);
    void *s3;
    void (*v4)(void *self, struct Obj_82DACAE8 *o);
    void *s5;
    void (*v6)(void *self, struct Obj_82DACAE8 *o);
} Vt_82DACAE8;

typedef struct Cb_82DACAE8 {
    Vt_82DACAE8 *vt;
} Cb_82DACAE8;

typedef struct VecA_82DACAE8 {
    int pad0;
    int pad4;
    Cb_82DACAE8 **data;
    unsigned short count;
} VecA_82DACAE8;

typedef struct ListS_82DACAE8 {
    Cb_82DACAE8 **data;
    unsigned short count;
} ListS_82DACAE8;

typedef struct ListI_82DACAE8 {
    Cb_82DACAE8 **data;
    int count;
} ListI_82DACAE8;

typedef struct Obj_82DACAE8 {
    char pad0[0xac];
    ListS_82DACAE8 a;
    ListI_82DACAE8 b;
    char padbc[0x208 - 0xbc];
    ListS_82DACAE8 c;
    char pad210[4];
    VecA_82DACAE8 *vec;
} Obj_82DACAE8;

extern void fn_82D8A4F0(Obj_82DACAE8 *o);

void fn_82DACAE8(Obj_82DACAE8 *o)
{
    VecA_82DACAE8 *v = o->vec;
    int i;
    ListS_82DACAE8 *a;
    ListI_82DACAE8 *b;
    ListS_82DACAE8 *c;

    if (v != 0) {
        Cb_82DACAE8 **data;
        for (i = v->count - 1; i >= 0; i--) {
            data = v->data;
            if (data[i] != 0) {
                timer("TtentRemCb");
                v->data[i]->vt->v2(v->data[i], o);
                timer("Et");
            }
        }
    }
    a = &o->a;
    while (a->count != 0) {
        timer("TtentRemCb");
        (*a->data)->vt->v4(*a->data, o);
        timer("Et");
    }
    b = &o->b;
    fn_82D8A4F0(o);
    while (b->count != 0) {
        timer("TtentRemCb");
        (*b->data)->vt->v4(*b->data, o);
        timer("Et");
    }
    c = &o->c;
    while (c->count != 0) {
        timer("TtentRemCb");
        (*c->data)->vt->v6(*c->data, o);
        timer("Et");
    }
}

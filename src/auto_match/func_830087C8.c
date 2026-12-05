typedef struct Itf_830087C8 Itf_830087C8;

typedef struct ItfVt_830087C8 {
    void *slot0;
    void *slot4;
    void *slot8;
    void (*bind)(Itf_830087C8 *self, void *registry, int a, int b);
} ItfVt_830087C8;

struct Itf_830087C8 {
    ItfVt_830087C8 *vt;
};

typedef union Kind_830087C8 {
    unsigned char kind;
    unsigned int bits;
} Kind_830087C8;

static __forceinline void SetKind_830087C8(Kind_830087C8 *k, unsigned char kind)
{
    k->kind = kind;
    k->bits |= 0x1000000;
}

typedef struct State_830087C8 {
    int id;          /* 0x04 */
    int index;       /* 0x08 */
    int count;       /* 0x0c */
    int extra;       /* 0x10 */
    Kind_830087C8 u; /* 0x14 */
} State_830087C8;

typedef struct Obj_830087C8 {
    void *vt;
    State_830087C8 state;
    Itf_830087C8 *itf; /* 0x18 */
    int key;           /* 0x1c */
} Obj_830087C8;

extern char lbl_831BC7F4[];
extern void fn_83008488(Obj_830087C8 *self);
extern int fn_83013880(void *registry, int key, Itf_830087C8 **out);

static __forceinline void InitState_830087C8(State_830087C8 *s, int id)
{
    s->id = id;
    s->count = 0;
    s->index = -1;
    s->extra = 0;
    SetKind_830087C8(&s->u, 4);
}

void fn_830087C8(Obj_830087C8 *self, int id, int key, int a, int b)
{
    Itf_830087C8 *itf;

    fn_83008488(self);
    self->key = key;
    itf = 0;
    self->itf = 0;
    if (fn_83013880(lbl_831BC7F4, key, &itf) == 1) {
        if (itf != 0) {
            itf->vt->bind(itf, lbl_831BC7F4, a, b);
            self->itf = itf;
        }
    }
    InitState_830087C8(&self->state, id);
}

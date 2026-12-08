typedef struct Elem_82EE37A0 {
    unsigned short kind;
    int value;
} Elem_82EE37A0;

typedef struct Obj_82EE37A0 {
    void *vt;
    int f4;
    int f8;
    Elem_82EE37A0 first;   /* 0x0c */
    unsigned short f14;
    unsigned char f16;
    Elem_82EE37A0 items[20]; /* 0x18 */
    int fb8;
    int fbc;
} Obj_82EE37A0;

extern "C" char lbl_8215FC70[];
namespace v2 { extern "C" char lbl_8215FC70[]; }

static __forceinline void InitElem(Elem_82EE37A0 *e)
{
    e->kind = 0;
    e->value = 0;
}

extern "C" void fn_82EE37A0(Obj_82EE37A0 *self)
{
    int i;
    self->vt = lbl_8215FC70;
    InitElem(&self->first);
    for (i = 0; i < 20; i++) {
        InitElem(&self->items[i]);
    }
    self->f4 = 0;
    self->f8 = 0;
    self->f14 = 0;
    self->f16 = 0;
    self->vt = v2::lbl_8215FC70;
    self->fb8 = 0;
    self->fbc = 0;
}

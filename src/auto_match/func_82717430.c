typedef struct Vt_82717430 Vt_82717430;
typedef struct Obj_82717430 Obj_82717430;

typedef struct ObjBits_82717430 {
    unsigned int pad0 : 28;
    unsigned int b3 : 1;
    unsigned int pad1 : 2;
    unsigned int b0 : 1;
} ObjBits_82717430;

typedef union ObjFlags_82717430 {
    unsigned int v;
    ObjBits_82717430 bits;
} ObjFlags_82717430;

typedef struct ResBits_82717430 {
    unsigned int pad0 : 20;
    unsigned int b11 : 1;
    unsigned int b10 : 1;
    unsigned int pad1 : 10;
} ResBits_82717430;

typedef union Flags_82717430 {
    unsigned int v;
    ResBits_82717430 bits;
} Flags_82717430;

typedef struct Res_82717430 {
    char pad[0xb00];
    Flags_82717430 flags;
} Res_82717430;

struct Vt_82717430 {
    void *pad0[16];
    Res_82717430 *(*get)(Obj_82717430 *self);          /* 0x40 */
    void *pad1[49];
    void (*update)(Obj_82717430 *self);                /* 0x108 */
};

struct Obj_82717430 {
    Vt_82717430 *vt;
    int pad0[7];
    Obj_82717430 *parent;                              /* 0x20 */
    int pad1[26];
    ObjFlags_82717430 flags;                           /* 0x8c */
};

static __forceinline void SetBits_82717430(Flags_82717430 *f, unsigned int m)
{
    f->v |= m;
}

void fn_82717430(Obj_82717430 *self, unsigned char enable)
{
    Res_82717430 *r;
    unsigned char b;

    self->flags.v = enable ? (self->flags.v | 1) : (self->flags.v & ~1u);
    r = self->vt->get(self);
    if (r != 0) {
        if (enable == 0 && r->flags.bits.b11)
            b = 1;
        else
            b = 0;
        if (b != self->flags.bits.b3) {
            if (b)
                self->flags.bits.b3 = 1;
            else
                self->flags.bits.b3 = 0;
            if (self->parent != 0 && self->parent->flags.bits.b3 == 0) {
                self->vt->update(self);
            }
        }
        r = self->vt->get(self);
        SetBits_82717430(&r->flags, 0x400);
    }
}

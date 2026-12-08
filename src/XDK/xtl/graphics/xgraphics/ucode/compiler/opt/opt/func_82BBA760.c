struct Instr_82BBA760;
struct Source_82BBA760;
struct Dest_82BBA760;

typedef struct InstrVt_82BBA760 {
    void *slot00[19];
    unsigned char (*isEligible)(struct Instr_82BBA760 *self); /* 0x4c */
    int (*setModified)(struct Instr_82BBA760 *self, int value); /* 0x50 */
} InstrVt_82BBA760;

typedef struct SourceVt_82BBA760 {
    void *slot00[16];
    unsigned char (*isSimple)(struct Source_82BBA760 *self); /* 0x40 */
} SourceVt_82BBA760;

typedef struct DestVt_82BBA760 {
    void *slot00[7];
    unsigned char (*isSimple)(struct Dest_82BBA760 *self); /* 0x1c */
} DestVt_82BBA760;

typedef struct Source_82BBA760 {
    SourceVt_82BBA760 *vt;
} Source_82BBA760;

typedef struct Dest_82BBA760 {
    DestVt_82BBA760 *vt;
    char reserved04[0x7c];
    unsigned char swizzle[4]; /* 0x80 */
} Dest_82BBA760;

typedef struct Instr_82BBA760 {
    InstrVt_82BBA760 *vt;
    char reserved04[0x7c];
    unsigned int swizzle; /* 0x80 */
    unsigned int mask; /* 0x84 */
    char reserved88[0x5c];
    unsigned int reservedFlags : 22;
    unsigned int isMove : 1;
    unsigned int reservedFlags2 : 9;
    char reservede8[4];
    Source_82BBA760 *source; /* 0xec */
    Dest_82BBA760 *dest; /* 0xf0 */
} Instr_82BBA760;

extern void fn_82BA05E8(Instr_82BBA760 *self, int a, Dest_82BBA760 *dest);
extern void fn_82BA04B8(Instr_82BBA760 *self);
extern const unsigned int lbl_820E0824[3];

void fn_82BBA760(Instr_82BBA760 *self)
{
    Dest_82BBA760 *dest;
    Source_82BBA760 *source;
    unsigned char own[4];
    unsigned char other[4];
    int i;

    if (!self->vt->isEligible(self)) {
        return;
    }
    if (!(unsigned char)self->isMove) {
        return;
    }
    dest = self->dest;
    source = self->source;
    *(unsigned int *)own = self->swizzle;
    *(unsigned int *)other = *(unsigned int *)dest->swizzle;
    if (self->swizzle == lbl_820E0824[2]) {
        return;
    }
    if (!source->vt->isSimple(source)) {
        return;
    }
    if (!dest->vt->isSimple(dest)) {
        return;
    }
    for (i = 0; i < 4; i++) {
        if (own[i] == 0 && other[i] == 0) {
            self->vt->setModified(self, 1);
            return;
        }
        if (own[i] != 1) {
            return;
        }
    }
    fn_82BA05E8(self, 1, dest);
    self->swizzle = lbl_820E0824[1];
    self->mask = lbl_820E0824[0];
    fn_82BA04B8(self);
}

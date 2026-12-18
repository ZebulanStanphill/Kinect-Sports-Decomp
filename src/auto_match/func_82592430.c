typedef struct Sub_82592430 Sub_82592430;

typedef struct SubVt_82592430 {
    char pad0[0x3c];
    unsigned char (*IsReady)(Sub_82592430 *self); /* 0x3c */
    char pad40[0x54 - 0x40];
    void (*Start)(Sub_82592430 *self); /* 0x54 */
} SubVt_82592430;

struct Sub_82592430 {
    SubVt_82592430 *vt;
    char pad4[0x5a];
    unsigned char busy; /* 0x5e */
};

typedef struct Obj_82592430 {
    char pad0[0x20];
    Sub_82592430 *sub; /* 0x20 */
    char pad24[0x4c - 0x24];
    int enabled; /* 0x4c */
    char pad50[0x1d8 - 0x50];
    unsigned int mask; /* 0x1d8 */
    char pad1DC[4];
    unsigned int flags[2]; /* 0x1e0 */
    char pad1E8[0xb3c - 0x1e8];
    float step; /* 0xb3c */
    float padB40;
    float total; /* 0xb44 */
    int count;   /* 0xb48 */
} Obj_82592430;

typedef struct Vec4_82592430 {
    float v[4];
} Vec4_82592430;

extern char lbl_83280B88[];
extern int fn_825279F8(void);
extern void fn_82528948(Obj_82592430 *self);
extern void fn_8255D288(Obj_82592430 *self, Vec4_82592430 *position, float *radius);
extern int fn_825602B8(int index);
extern int fn_82588B00(void *zone, Vec4_82592430 *position, float radius);
extern void fn_8252D370(Obj_82592430 *self);
extern void fn_8252D6E0(Obj_82592430 *self, void *arg);
extern void fn_825A2810(Obj_82592430 *self, void *arg);
extern void fn_825A2920(Obj_82592430 *self, void *arg);
extern void fn_8252B998(Obj_82592430 *self);
extern void fn_825AACA8(Sub_82592430 *sub);
extern unsigned char fn_8288B760(Sub_82592430 *sub);
extern void fn_828904D8(Sub_82592430 *sub);
extern void fn_8253FAD0(Obj_82592430 *self);
extern void fn_8252B8B0(Obj_82592430 *self);

void fn_82592430(Obj_82592430 *self, void *arg)
{
    int state;
    float radius;
    Vec4_82592430 position;
    unsigned int mask;
    unsigned int bit;
    int i;
    Sub_82592430 *sub;

    state = fn_825279F8();
    if (state != 0 && state != 3) {
        fn_82528948(self);
    }
    fn_8255D288(self, &position, &radius);
    mask = 0;
    for (bit = 1, i = 0; i < 2; i++, bit <<= 1) {
        if (fn_825602B8(i) != 0) {
            if (fn_82588B00(lbl_83280B88 + 0x18 + i * 0xa8, &position, radius) != 0 ||
                (self->flags[i] & 2) != 0) {
                mask |= bit;
            }
        }
    }
    self->mask = mask;
    fn_8252D370(self);
    fn_8252D6E0(self, arg);
    fn_825A2810(self, arg);
    fn_825A2920(self, arg);
    fn_8252B998(self);
    sub = self->sub;
    if (sub != 0) {
        fn_825AACA8(sub);
        if (fn_8288B760(sub) != 0 && sub->busy == 0 && self->enabled != 0 && self->sub != 0 &&
            fn_8288B760(self->sub) != 0 && self->sub->vt->IsReady(self->sub) != 0) {
            self->sub->vt->Start(self->sub);
            fn_828904D8(self->sub);
        }
    }
    fn_8253FAD0(self);
    fn_8252B8B0(self);
    self->total = self->step + self->total;
    self->count = self->count + 1;
}

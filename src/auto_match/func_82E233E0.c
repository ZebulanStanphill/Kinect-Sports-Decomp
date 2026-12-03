typedef struct Desc_82E233E0 {
    unsigned int a;
    unsigned int b;
    unsigned int count;
    unsigned char rest[0x14];
} Desc_82E233E0;

typedef struct Obj_82E233E0 {
    unsigned char pad0[0xc];
    Desc_82E233E0 desc; /* 0x0c */
    unsigned char pad2c[0x4];
    unsigned char sub[0x12c]; /* 0x30 */
    int f15c;                 /* 0x15c */
    int f160;                 /* 0x160 */
    int f164;                 /* 0x164 */
    unsigned char pad168[0x1c];
    unsigned int size; /* 0x184 */
} Obj_82E233E0;

extern void fn_82E22E18(Obj_82E233E0 *self);
extern int fn_82E23350(Obj_82E233E0 *self);
extern int fn_82E23750(void *sub, unsigned int a, unsigned int b, unsigned int count, unsigned int size,
                       int flags);
extern void fn_82E23950(void *sub);

int fn_82E233E0(Obj_82E233E0 *self, const Desc_82E233E0 *desc)
{
    int r;
    unsigned int n;

    self->desc = *desc;
    self->f15c = 0;
    self->f160 = 0;
    self->f164 = 0;
    n = desc->count;
    if (n <= 0x200) {
        n = 0x200;
    }
    self->size = n << 6;
    r = fn_82E23750(self->sub, desc->a, desc->b, desc->count, n << 6, 0);
    if (r != 0 || (r = fn_82E23350(self)) != 0) {
        fn_82E22E18(self);
        fn_82E23950(self->sub);
    }
    return r;
}

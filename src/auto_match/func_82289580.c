typedef struct Inner_82289580 {
    int f0;
    int f4;
    int f8;
    char fc[4];
} Inner_82289580;

typedef struct Info_82289580 {
    char pad0[0x234];
    char name[0x838 - 0x234];
    Inner_82289580 inner;
} Info_82289580;

typedef struct Self_82289580 {
    unsigned int f0;
    unsigned int pad4[0xb8 - 1];
    unsigned int sub[0x184 - 0xb8];
    void *child;
    unsigned int pad614[0x1a6 - 0x185];
    unsigned int f698;
    unsigned int pad69c[0x47c - 0x1a7];
    Info_82289580 *info;
} Self_82289580;

char *strstr(const char *s, const char *sub);
extern void fn_82286EA8(void *p);
extern unsigned char fn_82A81CC0(void *p);
extern void fn_8228A7F8(void *buf, int a, int b);
extern void *fn_8265C9E0(unsigned int size);
extern void *fn_82266DD8(void *mem, void *sub, unsigned int a, unsigned int b, void *buf);
extern void fn_822886B0(Self_82289580 *self);
extern void fn_8228A540(Self_82289580 *self, const char *s);
extern void fn_8228AF60(Self_82289580 *self, const char *s);
extern char lbl_82196582[];

static __forceinline void *getFc_82289580(Inner_82289580 *i)
{
    return i->fc;
}

void fn_82289580(Self_82289580 *self)
{
    unsigned char buf[0x90];
    int a;
    int b;
    void *mem;
    void *obj;

    if (self->child != 0) {
        fn_82286EA8(self->child);
    }
    if (strstr(self->info->name, "boxing") != 0) {
        if (fn_82A81CC0(getFc_82289580(&self->info->inner)) == 1) {
            a = 1;
            b = 0;
        } else {
            a = 0;
            b = 1;
        }
    } else {
        a = 0;
        b = 0;
    }
    fn_8228A7F8(buf, a, b);
    mem = fn_8265C9E0(0x5e0);
    if (mem != 0) {
        obj = fn_82266DD8(mem, self->sub, self->f0, self->f698, buf);
    } else {
        obj = 0;
    }
    self->child = obj;
    fn_822886B0(self);
    fn_8228A540(self, "ticker_teamsetupmember_computer");
    fn_8228AF60(self, lbl_82196582);
}

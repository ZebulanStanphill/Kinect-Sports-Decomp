typedef struct Desc_8292DF98 {
    int f00;
    unsigned int format; /* 0x04 */
} Desc_8292DF98;

typedef struct Object_8292DF98 {
    void *vtable; /* 0x00 */
    char pad04[0x3c - 0x04];
    unsigned int first; /* 0x3c */
    char pad40[0x44 - 0x40];
    unsigned int last; /* 0x44 */
    char pad48[0x80 - 0x48];
    void *entries;      /* 0x80 */
    unsigned int begin; /* 0x84 */
    int f88;
    unsigned int end; /* 0x8c */
    int f90;
    int f94;
    int f98;
    unsigned int count; /* 0x9c */
    int fa0;
    int valid; /* 0xa4 */
    int fa8;
    int fac;
} Object_8292DF98;

extern char lbl_8202F0AC[];
extern void fn_82924CD8(Object_8292DF98 *self, Desc_8292DF98 *desc, int a, int b);
extern void *fn_8265C940(unsigned int size, unsigned int flags);

Object_8292DF98 *fn_8292DF98(Object_8292DF98 *self, Desc_8292DF98 *desc)
{
    fn_82924CD8(self, desc, 0, 1);
    self->vtable = lbl_8202F0AC;
    self->begin = self->first & ~1u;
    self->f88 = 0;
    self->end = (self->last + 1) & ~1u;
    self->f94 = 0;
    self->f90 = 0;
    self->f98 = 0;
    self->count = self->end - self->begin;
    self->fa0 = 0;
    self->valid = 1;
    self->entries = fn_8265C940(self->count << 4, 0x24810000);
    if (self->entries == 0) {
        self->valid = 0;
    }
    switch (desc->format & ~0x100u) {
    case 0x1828004b:
    case 0x1a20004b:
        self->fa8 = 0;
        self->fac = 8;
        break;
    case 0x1828004c:
    case 0x1a20004c:
        self->fac = 0;
        self->fa8 = 8;
        break;
    }
    return self;
}

typedef struct Obj_822CCC78 {
    char pad0[0x8];
    unsigned int **f8;
    char padC[0x1c - 0xc];
    void *f1c;
    char pad20[0x34 - 0x20];
    void *f34;
} Obj_822CCC78;

extern char lbl_83296BC0[];
extern char lbl_83296BD0[];

extern unsigned int *fn_82507908(void *p);
extern unsigned int fn_82535298(unsigned int *h, unsigned int a, void *b, void *c);
extern unsigned int fn_825354B8(unsigned int *h, void *a, int z, unsigned int b, void *c, void *d);
extern void fn_82536288(unsigned int *h);

void fn_822CCC78(Obj_822CCC78 *self)
{
    unsigned int *src;
    unsigned int h;

    if (self->f1c != 0) {
        src = fn_82507908(self->f1c);
        if (src != 0) {
            h = *src;
            if (self->f34 != 0) {
                h = fn_825354B8(&h, self->f34, 0, *self->f8[0], lbl_83296BC0, lbl_83296BD0);
            } else {
                h = fn_82535298(&h, *self->f8[0], lbl_83296BC0, lbl_83296BD0);
            }
            fn_82536288(&h);
        }
    }
}

typedef struct Obj_82FACE68 Obj_82FACE68;

typedef int (*CountFn_82FACE68)(Obj_82FACE68 *self);

typedef struct Vtbl_82FACE68 {
    char pad[0x158];
    CountFn_82FACE68 getCount;
} Vtbl_82FACE68;

struct Obj_82FACE68 {
    Vtbl_82FACE68 *vt;
};

typedef struct Self_82FACE68 {
    char pad0[0x38];
    char sub38[0x28];
    Obj_82FACE68 *obj; /* 0x60 */
    char pad64[8];
    char sub6c[4]; /* 0x6c */
} Self_82FACE68;

extern void fn_82FA8F10(Self_82FACE68 *self);
extern int fn_82FB3480(void *p);
extern int fn_8300D168(void *p, unsigned short n);
extern void *fn_82FAE0B0(Obj_82FACE68 *obj, unsigned short i);
extern unsigned short fn_82FB0888(void *p);
extern unsigned short *fn_82FACFD8(void *p);

int fn_82FACE68(Self_82FACE68 *self)
{
    int r;
    unsigned int n;
    unsigned short i;
    unsigned short v;
    unsigned short *dst;

    fn_82FA8F10(self);
    r = fn_82FB3480(self->sub38);
    if (r == 1) {
        n = (unsigned short)self->obj->vt->getCount(self->obj);
        if (fn_8300D168(self->sub6c, n) != 1) {
            return 0x34;
        }
        for (i = 0; i < n; i++) {
            v = fn_82FB0888(fn_82FAE0B0(self->obj, i));
            dst = fn_82FACFD8(self->sub6c);
            if (dst != 0) {
                *dst = v;
            }
        }
    }
    return r;
}

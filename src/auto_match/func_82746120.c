typedef struct Obj_82746120 {
    unsigned char flag;
    unsigned char pad[15];
} Obj_82746120;

typedef struct Rect_82746120 {
    double left, top, right, bottom;
} Rect_82746120;

typedef struct Self_82746120 {
    int f0;
    int f4;
    unsigned int f8;
    int fC;
    int f10;
    int f14;
    int f18;
    int f1C;
} Self_82746120;

extern unsigned char fn_82695468(Self_82746120 *self, int id);
extern void fn_826954C0(Self_82746120 *self, const char *name, int a, int b);
extern int fn_826957D0(Self_82746120 *self, int index);
extern void fn_82695FA0(Obj_82746120 *o, int v);
extern void fn_82696330(Obj_82746120 *o);
extern double fn_826972E0(Obj_82746120 *o, int v);
extern void fn_827451A8(int target, int v, Rect_82746120 *r);
extern void fn_827459D8(int target, int v, Rect_82746120 *r);
extern double lbl_82005710;

void fn_82746120(Self_82746120 *self)
{
    Obj_82746120 a;
    Obj_82746120 b;
    Rect_82746120 r;
    double db;
    double da;

    a.flag = 0;
    b.flag = 0;
    if (self->f1C > 0) {
        fn_82695FA0(&a, fn_826957D0(self, 0));
        if (self->f1C > 1) {
            fn_82695FA0(&b, fn_826957D0(self, 1));
        }
    }
    if (fn_82695468(self, 0x11) == 0) {
        fn_826954C0(self, "Rectangle", 0, 0);
    } else {
        int target = self->f8 ? (int)(self->f8 - 0x10) : 0;
        r.left = lbl_82005710;
        r.top = lbl_82005710;
        {
            double *right = &r.right;
            *right = lbl_82005710;
        }
        r.bottom = lbl_82005710;
        fn_827459D8(target, self->f18, &r);
        db = fn_826972E0(&b, self->f18);
        da = fn_826972E0(&a, self->f18);
        r.top = r.top - db;
        r.left = r.left - da;
        r.right = r.right + da;
        r.bottom = db + r.bottom;
        fn_827451A8(target, self->f18, &r);
    }
    fn_82696330(&b);
    fn_82696330(&a);
}

typedef struct Vec2d_82743EB0 {
    double x;
    double y;
} Vec2d_82743EB0;

typedef struct Node_82743EB0 {
    int f0;
    int f4;
    char *f8;
    int fC;
    int f10;
    int f14;
    int f18;
    int count;
} Node_82743EB0;

typedef struct Value_82743EB0 {
    unsigned char type;
    unsigned char pad[15];
} Value_82743EB0;

extern unsigned char fn_82695468(Node_82743EB0 *p, int kind);
extern void fn_826954C0(Node_82743EB0 *p, const char *name, int a, int b);
extern int fn_826957D0(Node_82743EB0 *p, int index);
extern void fn_82695FA0(Value_82743EB0 *v, int src);
extern void fn_82696330(Value_82743EB0 *v);
extern double fn_826972E0(Value_82743EB0 *v, int ctx);
extern void fn_82743888(char *obj, int ctx, Vec2d_82743EB0 *pt);
extern void fn_82743CD8(char *obj, int ctx, Vec2d_82743EB0 *pt);

void fn_82743EB0(Node_82743EB0 *p)
{
    char *obj;
    Vec2d_82743EB0 pt;
    Value_82743EB0 vy;
    Value_82743EB0 vx;
    double dy;
    double dx;

    if (fn_82695468(p, 0x10) == 0) {
        fn_826954C0(p, "Point", 0, 0);
        return;
    }
    obj = p->f8 != 0 ? p->f8 - 0x10 : 0;
    vx.type = 0;
    vy.type = 0;
    if (p->count > 0) {
        fn_82695FA0(&vx, fn_826957D0(p, 0));
        if (p->count > 1) {
            fn_82695FA0(&vy, fn_826957D0(p, 1));
        }
    }
    fn_82743CD8(obj, p->f18, &pt);
    dy = fn_826972E0(&vy, p->f18);
    pt.x = fn_826972E0(&vx, p->f18) + pt.x;
    pt.y = dy + pt.y;
    fn_82743888(obj, p->f18, &pt);
    fn_82696330(&vy);
    fn_82696330(&vx);
}

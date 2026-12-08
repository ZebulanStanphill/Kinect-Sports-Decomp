extern char lbl_820D1758[];
extern char lbl_820D1738[];
extern void fn_82A8BB10(void *p, int a, int b);
extern void *memset(void *p, int c, unsigned int n);
typedef struct A_82A8BBF8 { char *vt; int f4; } A_82A8BBF8;
typedef struct B_82A8BBF8 { char *vt; int fC; } B_82A8BBF8;
typedef struct Obj_82A8BBF8 {
    A_82A8BBF8 a;
    B_82A8BBF8 b;
    unsigned char f10[0x1c];
    char f2C[0x59bc - 0x2c];
    int f59BC;
} Obj_82A8BBF8;
Obj_82A8BBF8 *fn_82A8BBF8(Obj_82A8BBF8 *o, int a, int b)
{
    B_82A8BBF8 *pb = &o->b;
    o->a.vt = lbl_820D1758;
    o->b.vt = lbl_820D1738;
    o->a.f4 = 1;
    pb->fC = 0x8000000a;
    fn_82A8BB10(o->f2C, a, b);
    memset(o->f10, 0, 0x1c);
    o->f59BC = b;
    return o;
}

typedef struct Ref_82469EB0 { int a; void *ref; } Ref_82469EB0;
typedef struct Arg_82469EB0 { int first; int second; void *buf; } Arg_82469EB0;
extern void fn_822315A0(void *);
extern void fn_82273C88(Arg_82469EB0 *);
extern void fn_82273CD8(Arg_82469EB0 *, int);
extern int *fn_82279C58(Ref_82469EB0 *, int);
extern int fn_82528EE0(unsigned short *buf, int count, const unsigned short *fmt, ...);
extern void fn_82672C20(int, const char *, Arg_82469EB0 *, int);
extern void *memset(void *, int, unsigned int);
extern unsigned short lbl_820E975C;

void fn_82469EB0(int param_1, float value)
{
    unsigned short buf[256];
    Arg_82469EB0 arg;
    Ref_82469EB0 r;
    int *p;

    buf[0] = lbl_820E975C;
    memset(buf + 1, 0, sizeof(buf) - 2);
    arg.first = 0;
    arg.second = 0;
    fn_82528EE0(buf, 0x100, L"%.0f", value);
    fn_82273CD8(&arg, 5);
    arg.buf = buf;
    p = fn_82279C58(&r, param_1);
    fn_82672C20(*p, "_root.SetBonus", &arg, 1);
    if (r.ref != 0) {
        fn_822315A0(r.ref);
    }
    fn_82273C88(&arg);
}

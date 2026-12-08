#define __lwsync() __emit(0x7C2004AC)

typedef struct Pair_8251FC38 {
    int handle;
    void *obj;
} Pair_8251FC38;

typedef struct Local_8251FC38 {
    int a;
    int b;
} Local_8251FC38;

typedef void (*Callback_8251FC38)(Local_8251FC38 *, int);

typedef struct Req_8251FC38 {
    char pad0[8];
    int *out;
    char pad0c[4];
    Callback_8251FC38 cb;
    int cbArg;
    char pad18[0x13c - 0x18];
    int busy;
} Req_8251FC38;

typedef struct Glob_8251FC38 {
    int value;
    char pad[0x41];
    unsigned char flag;
} Glob_8251FC38;

extern int fn_827D50B8(int h);
extern int fn_827D5070(int h);
extern void fn_82517978(Local_8251FC38 *l, int h, void *o, int z);
extern int fn_823AB478(int v);
extern void fn_82A1EFA0(int v);
extern void fn_82522ED8(Req_8251FC38 *r);
extern void fn_822315A0(void *o);

extern Glob_8251FC38 lbl_83265988;
extern unsigned char lbl_83276742;

void fn_8251FC38(Pair_8251FC38 *p, Req_8251FC38 *r)
{
    Local_8251FC38 local;

    if (fn_827D50B8(p->handle) != 0) {
        if (r->busy != 0)
            goto skip;
        local.a = 0;
        local.b = 0;
        fn_82517978(&local, p->handle, p->obj, 0);
        lbl_83276742 = 1;
        if (lbl_83265988.flag != 0) {
            fn_82A1EFA0(fn_823AB478(lbl_83265988.value));
        }
        fn_82A1EFA0(0);
    }
    __lwsync();
    if (r->out != 0) {
        *r->out = fn_827D5070(p->handle);
    }
skip:
    if (r->cb != 0) {
        local.a = 0;
        local.b = 0;
        fn_82517978(&local, p->handle, p->obj, 0);
        r->cb(&local, r->cbArg);
    }
    fn_82522ED8(r);
    if (p->obj != 0) {
        fn_822315A0(p->obj);
    }
}

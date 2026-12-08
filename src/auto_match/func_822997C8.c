typedef struct Ctrl_822997C8 {
    void *vtable;
    int uses;
} Ctrl_822997C8;

typedef struct SharedPtr_822997C8 {
    void *ptr;
    Ctrl_822997C8 *ctrl;
} SharedPtr_822997C8;

typedef struct Name_822997C8 {
    int a;
    int b;
} Name_822997C8;

typedef struct Obj_822997C8 {
    void *ptr;              /* 0x0000 */
    Ctrl_822997C8 *ctrl;    /* 0x0004 */
    int id;                 /* 0x0008 */
    char pad_000C[0x1200];
    int f120C;              /* 0x120C */
    int f1210;              /* 0x1210 */
    int f1214;              /* 0x1214 */
    int f1218;              /* 0x1218 */
    float f121C;            /* 0x121C */
    int f1220;              /* 0x1220 */
    int f1224;              /* 0x1224 */
    int f1228;              /* 0x1228 */
    int f122C;              /* 0x122C */
} Obj_822997C8;

extern float lbl_821CC160;
extern int lbl_83276534;
extern SharedPtr_822997C8 lbl_832845F8;

extern void fn_822315A0(Ctrl_822997C8 *ctrl);
extern void fn_823F2E20(Obj_822997C8 *dst, SharedPtr_822997C8 *src);
extern void fn_82517978(SharedPtr_822997C8 *dst, void *ptr, Ctrl_822997C8 *ctrl, int flag);
extern void fn_82520158(const char *name, Name_822997C8 *out, int flag);
extern void fn_8256E1D8(SharedPtr_822997C8 *dst, void *ptr, Ctrl_822997C8 *ctrl);
extern void *fn_8266EC60(void);
extern SharedPtr_822997C8 *fn_8266EE08(SharedPtr_822997C8 *out, void *mgr, Name_822997C8 *name, int a, int b, int c);
extern void fn_8266F6A8(void *p, int v);
extern void fn_82673A28(void *p, void (*cb)(void), void *ctx);
extern void fn_82673BC0(void *p, void (*cb)(void), void *ctx);
extern void fn_8229A2F8(void);
extern void fn_8229A4C8(void);

static __forceinline unsigned char isExpired_822997C8(SharedPtr_822997C8 *w)
{
    if (w->ctrl == 0 || w->ctrl->uses == 0)
        return 1;
    return 0;
}

Obj_822997C8 *fn_822997C8(Obj_822997C8 *o)
{
    int id = lbl_83276534;
    o->ptr = 0;
    o->ctrl = 0;
    o->f121C = lbl_821CC160;
    o->f120C = 0;
    o->f1210 = 6;
    o->id = id;
    o->f1214 = 0;
    o->f1218 = 0;
    o->f1220 = 0;
    o->f1224 = 0;
    o->f1228 = 0;
    o->f122C = 0;
    lbl_83276534 = id + 1;
    if (isExpired_822997C8(&lbl_832845F8)) {
        Name_822997C8 name;
        SharedPtr_822997C8 sp;
        fn_82520158("ui_captions", &name, 0);
        fn_823F2E20(o, fn_8266EE08(&sp, fn_8266EC60(), &name, 0, 1, 0));
        if (sp.ctrl != 0) {
            fn_822315A0(sp.ctrl);
        }
        fn_8266F6A8(o->ptr, 8);
        fn_8256E1D8(&lbl_832845F8, o->ptr, o->ctrl);
    } else {
        SharedPtr_822997C8 sp2;
        sp2.ptr = 0;
        sp2.ctrl = 0;
        fn_82517978(&sp2, lbl_832845F8.ptr, lbl_832845F8.ctrl, 0);
        fn_823F2E20(o, &sp2);
        if (sp2.ctrl != 0) {
            fn_822315A0(sp2.ctrl);
        }
    }
    fn_82673A28(o->ptr, fn_8229A2F8, o);
    fn_82673BC0(o->ptr, fn_8229A4C8, o);
    return o;
}

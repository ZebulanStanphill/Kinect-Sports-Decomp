typedef struct Rep_82299948 {
    void *vt;
    int uses;
} Rep_82299948;

typedef struct SharedPtr_82299948 {
    void *ptr;
    Rep_82299948 *rep;
} SharedPtr_82299948;

typedef struct Name_82299948 {
    int a;
    int b;
} Name_82299948;

typedef struct Obj_82299948 {
    void *ptr;
    Rep_82299948 *rep;
    int id;
    char pad[0x120c - 0xc];
    int f120c;
    int f1210;
    int f1214;
    int f1218;
    float f121c;
    int f1220;
    int f1224;
    int f1228;
    int f122c;
} Obj_82299948;

extern SharedPtr_82299948 lbl_832845F8;
extern int lbl_83276534;
extern float lbl_821CC160;

extern void fn_82520158(const char *name, Name_82299948 *out, int flag);
extern void *fn_8266EC60(void);
extern SharedPtr_82299948 *fn_8266EE08(SharedPtr_82299948 *out, void *mgr, Name_82299948 *name, int a, int b, int c);
extern void fn_823F2E20(Obj_82299948 *dst, SharedPtr_82299948 *src);
extern void fn_822315A0(Rep_82299948 *rep);
extern void fn_8266F6A8(void *p, int v);
extern void fn_8256E1D8(SharedPtr_82299948 *w, void *p, Rep_82299948 *rep);
extern void fn_82517978(SharedPtr_82299948 *out, void *p, Rep_82299948 *rep, int flag);
extern void fn_82673A28(void *p, void (*cb)(void), void *ctx);
extern void fn_82673BC0(void *p, void (*cb)(void), void *ctx);
extern void fn_8229A2F8(void);
extern void fn_8229A4C8(void);

static __forceinline unsigned char expired_82299948(SharedPtr_82299948 *w)
{
    return w->rep == 0 || w->rep->uses == 0;
}

Obj_82299948 *fn_82299948(Obj_82299948 *p, int a2, int a3)
{
    int id;

    p->f1210 = a2;
    p->f1218 = a3;
    id = lbl_83276534;
    p->ptr = 0;
    p->rep = 0;
    p->f121c = lbl_821CC160;
    p->f120c = 0;
    p->f1214 = 0;
    p->id = id;
    p->f1220 = 0;
    p->f1224 = 0;
    p->f1228 = 0;
    p->f122c = 0;
    lbl_83276534 = id + 1;
    if (expired_82299948(&lbl_832845F8)) {
        Name_82299948 name;
        SharedPtr_82299948 tmp;
        fn_82520158("ui_captions", &name, 0);
        fn_823F2E20(p, fn_8266EE08(&tmp, fn_8266EC60(), &name, 0, 1, 0));
        if (tmp.rep != 0) {
            fn_822315A0(tmp.rep);
        }
        fn_8266F6A8(p->ptr, 8);
        fn_8256E1D8(&lbl_832845F8, p->ptr, p->rep);
    } else {
        SharedPtr_82299948 sp;
        sp.ptr = 0;
        sp.rep = 0;
        fn_82517978(&sp, lbl_832845F8.ptr, lbl_832845F8.rep, 0);
        fn_823F2E20(p, &sp);
        if (sp.rep != 0) {
            fn_822315A0(sp.rep);
        }
    }
    fn_82673A28(p->ptr, fn_8229A2F8, p);
    fn_82673BC0(p->ptr, fn_8229A4C8, p);
    return p;
}

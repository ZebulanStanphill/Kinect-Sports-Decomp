typedef struct Ref_8247A428 { void *f0; void *f4; } Ref_8247A428;
typedef struct Ctx_8247A428 { char pad[0x8c8]; int f8c8; } Ctx_8247A428;
typedef struct Obj_8247A428 {
    void *vt;
    char pad4[8];
    char str[0x5c4 - 0xc];
    Ref_8247A428 *f5c4;
    Ref_8247A428 *f5c8;
    Ctx_8247A428 *f5cc;
    void *f5d0;
    char pad5d4[0x5e0 - 0x5d4];
    char f5e0[0x764 - 0x5e0];
    int f764;
    int f768;
    char pad76c[4];
    Ref_8247A428 *f770;
    char pad774[4];
    char f778[0x2088 - 0x778];
    void *f2088;
} Obj_8247A428;

extern void fn_82230300(void *s, int a, int b);
extern void fn_822315A0(void *p);
extern void fn_824844E0(void *p);
extern void fn_824872A8(void *p);
extern void fn_82512B70(void *p);
extern void fn_8251FA58(void *p);
extern void fn_8254B4E8(int p);
extern void fn_825604A0(void *p);
extern void fn_8265CA20(void *p);
extern void XMemCpy(void *a, void *b, int n);
extern void fn_82F4DE00(int a);
extern void fn_82F4DE48(void);
extern unsigned int lbl_821BD3D0;
extern unsigned int lbl_821BE890;
extern unsigned int lbl_821C2CCC;
extern char lbl_8328E788[];
extern int lbl_83276774[];

void fn_8247A428(Obj_8247A428 *o)
{
    Ref_8247A428 *r;
    o->vt = &lbl_821BD3D0;
    if (o->f764 != 0) {
        fn_825604A0(o->f5e0);
        o->f764 = 0;
    }
    if (o->f5d0 != 0)
        fn_82512B70(o->f5d0);
    r = o->f770;
    ((char *)lbl_83276774)[-0x7d] = 0;
    if (r != 0) {
        if (r->f0 != 0) {
            fn_8251FA58(r->f0);
            r->f0 = 0;
        }
        fn_8265CA20(r);
    }
    r = o->f5c4;
    if (r != 0) {
        if (r->f4 != 0)
            fn_822315A0(r->f4);
        fn_8265CA20(r);
        o->f5c4 = 0;
    }
    r = o->f5c8;
    if (r != 0) {
        if (r->f4 != 0)
            fn_822315A0(r->f4);
        fn_8265CA20(r);
        o->f5c8 = 0;
    }
    if (o->f768 != 0) {
        if (((void (**)(const char *, const char *, int))lbl_83276774)[2] != 0)
            ((void (**)(const char *, const char *, int))lbl_83276774)[2]("olympus::frontend::FrontendMain::~FrontendMain", "D:\\Work\\Incubation\\Olympus_Testing\\Incubation\\game\\scenecontroller\\scenecontroller_frontend\\scenecontroller_frontend_main.cpp", 0x1c8);
        o->f768 = 0;
    }
    fn_8254B4E8(o->f5cc->f8c8);
    XMemCpy(lbl_8328E788, o->f778, 0x18d8);
    fn_82F4DE00(0);
    fn_82F4DE48();
    o->f2088 = &lbl_821BE890;
    fn_824872A8(&o->f2088);
    fn_824844E0(o->f778);
    o->vt = &lbl_821C2CCC;
    fn_82230300(o->str, 1, 0);
}

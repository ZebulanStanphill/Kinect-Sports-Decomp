typedef struct Inner_8229C290 {
    char pad00[0x20];
    int flag;
} Inner_8229C290;

typedef struct Holder_8229C290 {
    char pad00[0x14];
    Inner_8229C290 *inner;
} Holder_8229C290;

typedef struct Obj_8229C290 {
    int f0;
    int f4;
    int f8;
    int fc;
    char pad10[0x50];
    int f60;
    float f64;
    char pad68[0x40];
    void *fa8;
    int fac;
    int fb0;
    int fb4;
} Obj_8229C290;

extern void fn_8229BA88(Obj_8229C290 *p);
extern Holder_8229C290 **fn_824BC7E8(void);
extern void fn_82512A48(void *p);
extern void fn_8266C6F8(void *mgr, int a);
extern void fn_8266C730(void *mgr, int b);
extern void *fn_8266EC60(void);
extern void fn_82672C20(int target, const char *method, int a, int b);

void fn_8229C290(Obj_8229C290 *p)
{
    Holder_8229C290 **holder;
    int a;
    int b;

    if (p->f8 == 0 && p->fc != 0) {
        fn_82672C20(p->f0, "_root.mc_panel.Close", 0, 0);
        fn_82672C20(p->f0, "_root.mc_objective.Close", 0, 0);
        p->f8 = 1;
        fn_8229BA88(p);
        p->f60 = 0;
        p->f64 = 0.0f;
        if (p->fa8 != 0) {
            fn_82512A48(p->fa8);
            p->fa8 = 0;
        }
        if (p->fac != 0) {
            p->fac = 0;
            a = p->fb0;
            fn_8266C6F8(fn_8266EC60(), a);
            b = p->fb4;
            fn_8266C730(fn_8266EC60(), b);
        }
        holder = fn_824BC7E8();
        (*holder)->inner->flag = 1;
    }
}

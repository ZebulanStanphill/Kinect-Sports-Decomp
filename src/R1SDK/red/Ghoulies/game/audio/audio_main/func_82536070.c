typedef struct Tmp_82536070 { int v[8]; } Tmp_82536070;
typedef struct Obj_82536070 { int v[10]; } Obj_82536070;

typedef struct CueSysVt_82536070 {
    void *slot0;
    void *slot4;
    int (*Set)(void *self, Obj_82536070 *a, void *b);
} CueSysVt_82536070;
typedef struct CueSys_82536070 { CueSysVt_82536070 *vt; } CueSys_82536070;

typedef struct LogVt_82536070 {
    void *slot0;
    void *slot4;
    void (*Report)(void *self, const char *file, int line, const char *msg);
} LogVt_82536070;
typedef struct Log_82536070 { LogVt_82536070 *vt; } Log_82536070;

extern void fn_82864848(Obj_82536070 *o);
extern void fn_82864898(Obj_82536070 *o);
extern void *fn_82864988(Obj_82536070 *o, void *src);
extern void *fn_82230110(Tmp_82536070 *t, void *src);
extern void fn_82230300(Tmp_82536070 *t, int a, int b);
extern int fn_822A89B8(int h, int kind, void *name, Obj_82536070 *o);
extern CueSys_82536070 *lbl_8327F848;
extern Log_82536070 *lbl_8327F868;
extern int lbl_8327F878;

void fn_82536070(void *param_1, void *param_2)
{
    Tmp_82536070 tmp;
    Obj_82536070 cue;
    Obj_82536070 val;
    unsigned int failed;
    int h;
    int line;
    const char *msg;

    fn_82864848(&cue);
    h = lbl_8327F878;
    failed = fn_822A89B8(h, 4, fn_82230110(&tmp, param_1), &cue) < 0;
    fn_82230300(&tmp, 1, 0);
    if (failed) {
        line = 0x881;
        msg = "Failed to audioMainCueSetGlobalSwitch: could not resolve the cue name\n";
    } else {
        failed = lbl_8327F848->vt->Set(lbl_8327F848, &cue, fn_82864988(&val, param_2)) < 0;
        fn_82864898(&val);
        if (!failed)
            goto done;
        line = 0x889;
        msg = "Failed to audioMainCueSetGlobalSwitch: could not set the value\n";
    }
    lbl_8327F868->vt->Report(lbl_8327F868,
        "D:\\Work\\R1SDK\\Olympus_testing\\re\\audio\\audioMainCueGlobals.cpp", line, msg);
done:
    fn_82864898(&cue);
}

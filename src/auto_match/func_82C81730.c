typedef struct Ctx_82C81730 {
    int pad0[23];
    int f5c;
    int pad60[8];
    int f80;
    int pad84[30];
    int ffc;
    int pad100[10];
    int f128;
    int pad12c;
    int f130;
    int f134;
} Ctx_82C81730;

extern int fn_82C7F978(Ctx_82C81730 *p, int a, int b, int *out1, int c, int d, int *out2);
extern int fn_82C80930(Ctx_82C81730 *p, unsigned int a, int b, int *out1, unsigned int c, int d, int *out2);
extern int fn_82C80BA0(Ctx_82C81730 *p, unsigned int a, int pass);
extern int fn_82C80FF0(Ctx_82C81730 *p, unsigned int c, int pass);

int fn_82C81730(Ctx_82C81730 *p, unsigned int a, int b, int *out1, unsigned int c, int d, int *out2)
{
    int ret;

    if (out1 == 0 || out2 == 0 || p == 0 || a == 0 || c == 0) {
        return 1;
    }
    if (p->f128 == 0) {
        p->f80 = 0;
        ret = fn_82C80930(p, a, b, out1, c, d, out2);
    } else {
        int s50;
        int s54;
        int s58;
        int s5c;

        p->f80 = 1;
        p->f5c = 0;
        p->ffc = 0;
        s50 = 0;
        s54 = 0;
        s58 = 0;
        s5c = 0;
        if (fn_82C80BA0(p, a, 0) == 0) {
            return 1;
        }
        ret = fn_82C7F978(p, p->f130, b / 2, &s50, p->f134, d / 2, &s58);
        if (ret != 0) {
            return ret;
        }
        if (fn_82C80FF0(p, c, 0) == 0) {
            return 1;
        }
        p->f5c = 1;
        p->ffc = 1;
        if (fn_82C80BA0(p, a, 1) == 0) {
            return 1;
        }
        ret = fn_82C7F978(p, p->f130, b / 2, &s54, p->f134, d / 2, &s5c);
        if (ret == 0) {
            if (fn_82C80FF0(p, c, 1) == 0) {
                return 1;
            }
            *out1 = s54 + s50;
            *out2 = s5c + s58;
        }
    }
    return ret;
}

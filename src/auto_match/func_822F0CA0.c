typedef struct SP_822F0CA0 {
    void *p;
    void *rc;
} SP_822F0CA0;

typedef struct Obj_822F0CA0 {
    void *vt;
    int f4;
    int f8;
    int fc;
    int f10;
    int f14;
    SP_822F0CA0 name;
    int f20;
    float f24;
    float f28;
    float f2c;
    int f30;
    int f34;
} Obj_822F0CA0;

extern SP_822F0CA0 *fn_82365BD8(SP_822F0CA0 *, SP_822F0CA0 *);
extern void fn_822315A0(void *);
extern unsigned int lbl_821ADF3C;
extern unsigned int lbl_821AE578;

Obj_822F0CA0 *fn_822F0CA0(Obj_822F0CA0 *param_1, int param_2, int param_3, int param_4, int param_5,
                          SP_822F0CA0 *param_6, int param_7)
{
    SP_822F0CA0 tmp;
    float v;
    SP_822F0CA0 *t = fn_82365BD8(&tmp, param_6);

    param_1->f8 = param_2;
    param_1->fc = param_3;
    param_1->f10 = param_4;
    param_1->f4 = 5;
    param_1->vt = &lbl_821ADF3C;
    param_1->f14 = param_5;
    fn_82365BD8(&param_1->name, t);
    param_1->f20 = param_7;
    if (t->rc != 0) {
        fn_822315A0(t->rc);
    }
    v = 0.0f;
    param_1->vt = &lbl_821AE578;
    param_1->f24 = v;
    param_1->f28 = v;
    param_1->f2c = v;
    param_1->f30 = 0;
    param_1->f34 = 0;
    if (param_6->rc != 0) {
        fn_822315A0(param_6->rc);
    }
    return param_1;
}

typedef struct SP_823BB688 {
    int p;
    void *rc;
} SP_823BB688;

typedef struct Obj_823BB688 {
    int f0;
    int f4;
    int f8;
    int fc;
    unsigned char *buf;
    int count;
    void *data;
    int f1c;
    int f20;
    int f24;
} Obj_823BB688;

extern int fn_8223C610(int a, int b, int c, int d);
extern void fn_8223B610(int a, unsigned char *buf, int count, int d, int e);
extern SP_823BB688 *fn_823B4800(SP_823BB688 *out);
extern void fn_822315A0(void *p);
extern void fn_828E9D28(Obj_823BB688 *o, unsigned char *buf, int count);
extern void fn_823B4970(int p, Obj_823BB688 *o, int n, int d);
extern void fn_828E9D40(int p);
extern void fn_8265CA20(void *p);

void fn_823BB688(int param_1, int param_2, SP_823BB688 *param_3)
{
    int count;
    int bits;
    SP_823BB688 tmp;
    Obj_823BB688 obj;
    SP_823BB688 local;
    unsigned char buf[0x80];

    count = fn_8223C610(param_2, 7, 0, 0);
    bits = fn_8223C610(param_2, 3, 0, 0);
    fn_8223B610(param_2, buf, count, 0, 0);
    if (param_3 != 0) {
        if (param_3->p == 0) {
            SP_823BB688 *r = fn_823B4800(&tmp);
            void *old;
            local.p = 0;
            local.rc = 0;
            if (&local != r) {
                void *t;
                int t2;
                t = local.rc;
                local.rc = r->rc;
                r->rc = t;
                t2 = local.p;
                local.p = r->p;
                r->p = t2;
            }
            old = param_3->rc;
            param_3->rc = local.rc;
            param_3->p = local.p;
            if (old != 0) {
                fn_822315A0(old);
            }
            if (tmp.rc != 0) {
                fn_822315A0(tmp.rc);
            }
        }
        obj.count = count;
        obj.data = 0;
        obj.f1c = 0;
        obj.f20 = 0;
        obj.buf = buf;
        fn_828E9D28(&obj, buf, count);
        fn_823B4970(param_3->p, &obj, count * 8 - bits, 0);
        fn_828E9D40(param_3->p);
        if (obj.data != 0) {
            fn_8265CA20(obj.data);
        }
    }
}

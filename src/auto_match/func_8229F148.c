typedef struct Obj_8229F148 {
    int a;
    int b;
    int c;
    int d;
    float e;
} Obj_8229F148;

typedef struct Ref_8229F148 {
    int a;
    void *p;
} Ref_8229F148;

typedef struct Buf_8229F148 {
    unsigned int v[2];
} Buf_8229F148;

extern float lbl_821CC160;
extern void fn_822315A0(void *p);
extern void fn_8229F208(Obj_8229F148 *p, int n);
extern void fn_823F2E20(int *dst, void *src);
extern void fn_82520158(const char *name, Buf_8229F148 *out, int n);
extern void *fn_8266EC60(void);
extern void *fn_8266EE08(Ref_8229F148 *out, void *a, Buf_8229F148 *b, int c, int d, int e);

Obj_8229F148 *fn_8229F148(Obj_8229F148 *p)
{
    Ref_8229F148 ref;
    Buf_8229F148 buf;

    p->a = 1;
    p->b = 2;
    p->e = lbl_821CC160;
    p->c = 0;
    p->d = 0;
    fn_82520158("ui_saving_icon", &buf, 0);
    fn_823F2E20(&p->c, fn_8266EE08(&ref, fn_8266EC60(), &buf, 0, 2, 0));
    if (ref.p != 0) {
        fn_822315A0(ref.p);
    }
    fn_8229F208(p, 1);
    return p;
}

typedef __declspec(passinreg) __declspec(align(16)) union __vector4 {
    float f[4];
    unsigned u[4];
} __vector4;

extern "C" {
__vector4 __vmsum3fp(__vector4, __vector4);
__vector4 __vspltw(__vector4, unsigned);
__vector4 __vmulfp(__vector4, __vector4);
__vector4 __lvlx(const void *, unsigned);
void __stvewx(__vector4, void *, int);
float fn_82D93128(void *);
void fn_82605EC0(void *, __vector4 *);
extern __vector4 lbl_83297070;
extern float lbl_821CA45C[];
}

struct Obj_82607760 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void *f1c(int);
    char pad4[0xf0 - 4];
    __vector4 v100;
    int f110;
    float f114;
    float f118;
    char pad11c[0x2b0 - 0x11c];
    float f2b0;
    float f2b4;
};

extern "C" void fn_82607760(Obj_82607760 *o, char *ctx)
{
    float ratio = o->f118 / o->f114;
    float dot;
    float t;
    void *r;
    __stvewx(__vmsum3fp(*(__vector4 *)(ctx + 0x1b0), lbl_83297070), &dot, 0);
    t = fn_82D93128(ctx + 0xe0);
    float f2b0 = o->f2b0;
    t = t * ratio;
    t = t * f2b0;
    t = t * dot;
    t = -t;
    {
        __vector4 vec;
        vec = __vmulfp(lbl_83297070, __vspltw(__lvlx(&t, 0), 0));
        r = o->f1c(3);
        if (r != 0)
            fn_82605EC0(r, &vec);
    }
    if (o->f114 > 0.0f) {
        __vector4 a, b, c;
        float s;
        c.f[3] = 0.0f;
        a.f[3] = 0.0f;
        s = lbl_821CA45C[1] - (lbl_821CA45C[1] - o->f2b4) * ratio;
        o->f110 = 1;
        a.f[1] = s;
        a.f[0] = s;
        a.f[2] = s;
        b = a;
        c.f[2] = o->v100.f[2] * b.f[2];
        c.f[0] = o->v100.f[0] * b.f[0];
        c.f[1] = o->v100.f[1] * b.f[1];
        o->v100 = c;
    }
}

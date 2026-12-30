struct GASValue_82742CC8 {
    unsigned char type;
    unsigned char pad[7];
    double num;

    __forceinline GASValue_82742CC8()
    {
        type = 0;
    }

    __forceinline GASValue_82742CC8(double v)
    {
        type = 3;
        num = v;
    }

    __forceinline ~GASValue_82742CC8();
    __forceinline void Assign(const GASValue_82742CC8 &rhs);
};

struct GASStringContext_82742CC8 {
    char pad0[0x288];
    void *heap;
};

struct GASEnv_82742CC8 {
    char pad0[0x78];
    GASStringContext_82742CC8 *psc;
};

struct GASObjectIface_82742CC8 {
    virtual void v0();
    virtual void v1();
    virtual int GetObjectType();
};

struct GASObject_82742CC8 {
    char pad0[0x10];
    GASObjectIface_82742CC8 iface;
};

struct GASFnCall_82742CC8 {
    int pad0;
    void *result;
    void *thisPtr;
    char pad0c[0x18 - 0x0c];
    GASEnv_82742CC8 *env;
    int nArgs;
};

struct Matrix2D_82742CC8 {
    float m[6];
};

extern "C" {
void *fn_8267B890(void *heap, unsigned int size, int flag);
void fn_826824B0(void *obj);
unsigned char fn_82695468(GASFnCall_82742CC8 *fn, int type);
void fn_826954C0(GASFnCall_82742CC8 *fn, const char *name, int a, int b);
void *fn_826957D0(GASFnCall_82742CC8 *fn, int index);
void fn_82695FA0(GASValue_82742CC8 *dst, const GASValue_82742CC8 *src);
void fn_82696330(GASValue_82742CC8 *val);
GASObject_82742CC8 *fn_82696958(void *val, GASEnv_82742CC8 *env);
void fn_82696BC8(void *result, void *obj);
void fn_82697EB8(GASValue_82742CC8 *dst, GASEnv_82742CC8 *env, const GASValue_82742CC8 *rhs);
void fn_826A66F8(GASValue_82742CC8 *dst, GASEnv_82742CC8 *env, const GASValue_82742CC8 *rhs);
void fn_82741A50(Matrix2D_82742CC8 *out, void *matrixObj, GASEnv_82742CC8 *env);
void fn_827437A0(GASObject_82742CC8 *ptObj, GASStringContext_82742CC8 **psc, GASValue_82742CC8 *out);
void fn_82743808(void *ptObj, GASStringContext_82742CC8 **psc, GASValue_82742CC8 *in);
void *fn_82744378(void *mem, GASEnv_82742CC8 *env);
}

__forceinline GASValue_82742CC8::~GASValue_82742CC8()
{
    fn_82696330(this);
}

__forceinline void GASValue_82742CC8::Assign(const GASValue_82742CC8 &rhs)
{
    fn_82695FA0(this, &rhs);
}

struct PointPtr_82742CC8 {
    void *ptr;

    __forceinline PointPtr_82742CC8(void *p) : ptr(p)
    {
    }

    __forceinline ~PointPtr_82742CC8()
    {
        if (ptr != 0) {
            fn_826824B0(ptr);
        }
    }
};

extern "C" void fn_82742CC8(GASFnCall_82742CC8 *fn)
{
    if (!fn_82695468(fn, 0xf)) {
        fn_826954C0(fn, "Matrix", 0, 0);
        return;
    }
    void *self = fn->thisPtr ? (char *)fn->thisPtr - 0x10 : 0;
    if (self != 0 && fn->nArgs > 0) {
        GASObject_82742CC8 *arg = fn_82696958(fn_826957D0(fn, 0), fn->env);
        if (arg != 0 && arg->iface.GetObjectType() == 0x10) {
            Matrix2D_82742CC8 m;
            fn_82741A50(&m, self, fn->env);

            GASValue_82742CC8 pt[2];
            fn_827437A0(arg, &fn->env->psc, pt);

            void *mem = fn_8267B890(fn->env->psc->heap, 0x30, 0);
            PointPtr_82742CC8 res(mem ? fn_82744378(mem, fn->env) : 0);

            GASValue_82742CC8 outPt[2];
            GASValue_82742CC8 v1((double)m.m[0]);
            fn_826A66F8(&v1, fn->env, &pt[0]);
            GASValue_82742CC8 v2((double)m.m[1]);
            fn_826A66F8(&v2, fn->env, &pt[1]);

            outPt[0].Assign(GASValue_82742CC8((double)m.m[2]));
            fn_82697EB8(&outPt[0], fn->env, &v1);
            fn_82697EB8(&outPt[0], fn->env, &v2);

            v1.Assign(GASValue_82742CC8((double)m.m[3]));
            fn_826A66F8(&v1, fn->env, &pt[0]);
            v2.Assign(GASValue_82742CC8((double)m.m[4]));
            fn_826A66F8(&v2, fn->env, &pt[1]);

            outPt[1].Assign(GASValue_82742CC8((double)m.m[5]));
            fn_82697EB8(&outPt[1], fn->env, &v1);
            fn_82697EB8(&outPt[1], fn->env, &v2);

            fn_82743808(res.ptr, &fn->env->psc, outPt);
            fn_82696BC8(fn->result, res.ptr);
        }
    }
}

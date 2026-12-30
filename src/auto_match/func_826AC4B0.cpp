struct GASStringNode_826AC4B0 {
    char pad00[8];
    unsigned int refCount;
};

struct GASString_826AC4B0 {
    GASStringNode_826AC4B0 *pNode;

    __forceinline GASString_826AC4B0(void *mgr, const char *str);
    __forceinline ~GASString_826AC4B0();
};

struct GASValue_826AC4B0 {
    unsigned char type;
    char pad01[0xf];

    __forceinline GASValue_826AC4B0()
    {
        type = 0;
    }

    __forceinline ~GASValue_826AC4B0();
};

struct GFxIMECandidateListStyle_826AC4B0 {
    unsigned int textColor;
    unsigned int backgroundColor;
    unsigned int indexBackgroundColor;
    unsigned int selectedTextColor;
    unsigned int selectedTextBackgroundColor;
    unsigned int selectedIndexBackgroundColor;
    unsigned int readingWindowTextColor;
    unsigned int readingWindowBackgroundColor;
    unsigned int fontSize;
    unsigned int readingWindowFontSize;
    unsigned short setFlags;

    __forceinline GFxIMECandidateListStyle_826AC4B0()
    {
        setFlags = 0;
    }

    __forceinline void SetTextColor(unsigned int c)
    {
        textColor = c;
        setFlags |= 0x001;
    }

    __forceinline void SetBackgroundColor(unsigned int c)
    {
        setFlags |= 0x002;
        backgroundColor = c;
    }

    __forceinline void SetIndexBackgroundColor(unsigned int c)
    {
        setFlags |= 0x004;
        indexBackgroundColor = c;
    }

    __forceinline void SetSelectedTextColor(unsigned int c)
    {
        setFlags |= 0x008;
        selectedTextColor = c;
    }

    __forceinline void SetSelectedTextBackgroundColor(unsigned int c)
    {
        setFlags |= 0x010;
        selectedTextBackgroundColor = c;
    }

    __forceinline void SetSelectedIndexBackgroundColor(unsigned int c)
    {
        setFlags |= 0x020;
        selectedIndexBackgroundColor = c;
    }

    __forceinline void SetFontSize(unsigned int s)
    {
        setFlags |= 0x040;
        fontSize = s;
    }

    __forceinline void SetReadingWindowTextColor(unsigned int c)
    {
        setFlags |= 0x080;
        readingWindowTextColor = c;
    }

    __forceinline void SetReadingWindowBackgroundColor(unsigned int c)
    {
        setFlags |= 0x100;
        readingWindowBackgroundColor = c;
    }

    __forceinline void SetReadingWindowFontSize(unsigned int s)
    {
        setFlags |= 0x200;
        readingWindowFontSize = s;
    }
};

struct GASEnvironment_826AC4B0;

struct GASObjectInterface_826AC4B0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual unsigned char GetMember(GASEnvironment_826AC4B0 *env, const GASString_826AC4B0 &name,
                                    GASValue_826AC4B0 *val);
};

struct GASObject_826AC4B0 {
    char pad00[8];
    unsigned int refCount;
    char pad0c[4];
    GASObjectInterface_826AC4B0 iface;
};

struct StateBag_826AC4B0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void *GetStateAddRef(int state);
};

struct MovieRootBase_826AC4B0 {
    virtual void base0();
    int pad04;
};

struct MovieRoot_826AC4B0 : MovieRootBase_826AC4B0, StateBag_826AC4B0 {};

struct Target_826AC4B0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual MovieRoot_826AC4B0 *GetMovieRoot();
};

struct GlobalContext_826AC4B0 {
    char pad00[0x254];
    char stringMgr[4];
};

struct GASEnvironment_826AC4B0 {
    char pad00[0x74];
    Target_826AC4B0 *target;
    GlobalContext_826AC4B0 *gc;
};

struct GASFnCall_826AC4B0 {
    char pad00[0x18];
    GASEnvironment_826AC4B0 *env;
    int nArgs;
};

extern "C" {
GASValue_826AC4B0 *fn_826957D0(GASFnCall_826AC4B0 *fn, int idx);
GASObject_826AC4B0 *fn_82696958(GASValue_826AC4B0 *val, GASEnvironment_826AC4B0 *env);
void fn_82681728(GASString_826AC4B0 *str, void *mgr, const char *cstr);
void fn_826944C8(GASStringNode_826AC4B0 *node);
double fn_826972E0(GASValue_826AC4B0 *val, GASEnvironment_826AC4B0 *env);
void fn_827120C8(void *imeMgr, const GFxIMECandidateListStyle_826AC4B0 *style);
void fn_82696330(GASValue_826AC4B0 *val);
void fn_826824B0(GASObject_826AC4B0 *obj);
void fn_8267C4F0(void *state);
}

__forceinline GASString_826AC4B0::GASString_826AC4B0(void *mgr, const char *str)
{
    fn_82681728(this, mgr, str);
}

__forceinline GASString_826AC4B0::~GASString_826AC4B0()
{
    GASStringNode_826AC4B0 *node = pNode;
    if (--node->refCount == 0)
        fn_826944C8(node);
}

__forceinline GASValue_826AC4B0::~GASValue_826AC4B0()
{
    fn_82696330(this);
}

static __forceinline bool IsNaN_826AC4B0(double v)
{
    union {
        double d;
        unsigned __int64 u;
    } x;

    x.d = v;
    return (x.u & 0x7ff0000000000000ULL) == 0x7ff0000000000000ULL;
}

extern "C" void fn_826AC4B0(GASFnCall_826AC4B0 *fn)
{
    if (fn->nArgs >= 1) {
        MovieRoot_826AC4B0 *root = fn->env->target->GetMovieRoot();
        StateBag_826AC4B0 *sb = (StateBag_826AC4B0 *)((char *)root + 8);
        void *imeMgr = sb->GetStateAddRef(0x1b);
        if (imeMgr != 0) {
            GASObject_826AC4B0 *obj = fn_82696958(fn_826957D0(fn, 0), fn->env);
            if (obj != 0) {
                obj->refCount = (obj->refCount + 1) & 0x8fffffffu;
                {
                    GFxIMECandidateListStyle_826AC4B0 style;
                    GASValue_826AC4B0 val;
                    GASObjectInterface_826AC4B0 *iface = &obj->iface;

                    if (iface->GetMember(fn->env, GASString_826AC4B0(fn->env->gc->stringMgr, "textColor"),
                                         &val)) {
                        double n = fn_826972E0(&val, fn->env);
                        if (!IsNaN_826AC4B0(n))
                            style.SetTextColor((unsigned int)n);
                    }
                    if (iface->GetMember(
                            fn->env, GASString_826AC4B0(fn->env->gc->stringMgr, "backgroundColor"), &val)) {
                        double n = fn_826972E0(&val, fn->env);
                        if (!IsNaN_826AC4B0(n))
                            style.SetBackgroundColor((unsigned int)n);
                    }
                    if (iface->GetMember(fn->env,
                                         GASString_826AC4B0(fn->env->gc->stringMgr, "indexBackgroundColor"),
                                         &val)) {
                        double n = fn_826972E0(&val, fn->env);
                        if (!IsNaN_826AC4B0(n))
                            style.SetIndexBackgroundColor((unsigned int)n);
                    }
                    if (iface->GetMember(
                            fn->env, GASString_826AC4B0(fn->env->gc->stringMgr, "selectedTextColor"), &val)) {
                        double n = fn_826972E0(&val, fn->env);
                        if (!IsNaN_826AC4B0(n))
                            style.SetSelectedTextColor((unsigned int)n);
                    }
                    if (iface->GetMember(
                            fn->env,
                            GASString_826AC4B0(fn->env->gc->stringMgr, "selectedTextBackgroundColor"),
                            &val)) {
                        double n = fn_826972E0(&val, fn->env);
                        if (!IsNaN_826AC4B0(n))
                            style.SetSelectedTextBackgroundColor((unsigned int)n);
                    }
                    if (iface->GetMember(
                            fn->env,
                            GASString_826AC4B0(fn->env->gc->stringMgr, "selectedIndexBackgroundColor"),
                            &val)) {
                        double n = fn_826972E0(&val, fn->env);
                        if (!IsNaN_826AC4B0(n))
                            style.SetSelectedIndexBackgroundColor((unsigned int)n);
                    }
                    if (iface->GetMember(fn->env, GASString_826AC4B0(fn->env->gc->stringMgr, "fontSize"),
                                         &val)) {
                        double n = fn_826972E0(&val, fn->env);
                        if (!IsNaN_826AC4B0(n))
                            style.SetFontSize((unsigned int)n);
                    }
                    if (iface->GetMember(fn->env,
                                         GASString_826AC4B0(fn->env->gc->stringMgr, "readingWindowTextColor"),
                                         &val)) {
                        double n = fn_826972E0(&val, fn->env);
                        if (!IsNaN_826AC4B0(n))
                            style.SetReadingWindowTextColor((unsigned int)n);
                    }
                    if (iface->GetMember(
                            fn->env,
                            GASString_826AC4B0(fn->env->gc->stringMgr, "readingWindowBackgroundColor"),
                            &val)) {
                        double n = fn_826972E0(&val, fn->env);
                        if (!IsNaN_826AC4B0(n))
                            style.SetReadingWindowBackgroundColor((unsigned int)n);
                    }
                    if (iface->GetMember(fn->env,
                                         GASString_826AC4B0(fn->env->gc->stringMgr, "readingWindowFontSize"),
                                         &val)) {
                        double n = fn_826972E0(&val, fn->env);
                        if (!IsNaN_826AC4B0(n))
                            style.SetReadingWindowFontSize((unsigned int)n);
                    }

                    fn_827120C8(imeMgr, &style);
                }
                fn_826824B0(obj);
            }
            fn_8267C4F0(imeMgr);
        }
    }
}

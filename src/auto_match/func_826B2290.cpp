struct Movie_826B2290;
struct Env_826B2290;

struct StringNode_826B2290 {
    void *pad0;
    void *pad4;
    unsigned int refCount; /* 0x08 */
};

struct Value_826B2290 {
    unsigned char type;
    char pad1[15];
};

struct ObjBase_826B2290 {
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
    virtual void SetMember(Env_826B2290 *env, StringNode_826B2290 **name, Value_826B2290 *val,
                           unsigned char *flags);                                               /* 0x28 */
    virtual void GetMember(Env_826B2290 *env, StringNode_826B2290 **name, Value_826B2290 *out); /* 0x2c */
};

struct GlobalObj_826B2290 {
    void *vt;
    int pad4;
    unsigned int refCount; /* 0x08 */
    int padc;
    ObjBase_826B2290 base; /* 0x10 */
};

struct Movie_826B2290 {
    char pad0[0x254];
    char strMgr[0x24]; /* 0x254 */
    char f278[4];      /* 0x278 */
    char f27c[4];      /* 0x27c */
    char f280[4];      /* 0x280 */
    int f284;          /* 0x284 */
    void *heap;        /* 0x288 */
    char pad28c[0x2a0 - 0x28c];
    GlobalObj_826B2290 *global; /* 0x2a0 */
};

struct Env_826B2290 {
    Movie_826B2290 *movie; /* 0x00 */
    unsigned char flag;    /* 0x04 */
    char pad5[3];
};

extern "C" {
void *fn_8267B890(void *heap, unsigned int size, unsigned int align);
GlobalObj_826B2290 *fn_826A8330(void *mem, Movie_826B2290 *movie);
void fn_82681728(StringNode_826B2290 **out, void *strMgr, const char *str);
void fn_826824B0(GlobalObj_826B2290 *obj);
void fn_82696330(Value_826B2290 *val);
void fn_826944C8(StringNode_826B2290 *node);
void fn_826B1150(void *p);
void fn_826B10D8(void *p);
void fn_826A4BB0(void *p);
}

static __forceinline void ReleaseStr(StringNode_826B2290 *node)
{
    if (--node->refCount == 0)
        fn_826944C8(node);
}

extern "C" void fn_826B2290(Movie_826B2290 *self, unsigned char keepGlobals)
{
    if (keepGlobals) {
        void *mem = fn_8267B890(self->heap, 0x34, 0);
        GlobalObj_826B2290 *newGlobal = mem != 0 ? fn_826A8330(mem, self) : 0;
        Env_826B2290 env;
        StringNode_826B2290 *sPlayer;
        StringNode_826B2290 *sLang;
        StringNode_826B2290 *sArg;
        Value_826B2290 val;
        unsigned char f0;
        unsigned char f1;
        unsigned char f2;

        env.movie = self;
        env.flag = 8;
        fn_82681728(&sPlayer, self->strMgr, "gfxPlayer");
        fn_82681728(&sLang, env.movie->strMgr, "gfxLanguage");
        fn_82681728(&sArg, env.movie->strMgr, "gfxArg");

        val.type = 0;
        self->global->base.GetMember(&env, &sPlayer, &val);
        f0 = 0;
        newGlobal->base.SetMember(&env, &sPlayer, &val, &f0);
        self->global->base.GetMember(&env, &sLang, &val);
        f1 = 0;
        newGlobal->base.SetMember(&env, &sLang, &val, &f1);
        self->global->base.GetMember(&env, &sArg, &val);
        f2 = 0;
        newGlobal->base.SetMember(&env, &sArg, &val, &f2);

        newGlobal->refCount = (newGlobal->refCount + 1) & 0x8fffffff;
        if (self->global != 0)
            fn_826824B0(self->global);
        self->global = newGlobal;

        fn_82696330(&val);
        ReleaseStr(sArg);
        ReleaseStr(sLang);
        ReleaseStr(sPlayer);
        fn_826824B0(newGlobal);
    } else {
        if (self->global != 0)
            fn_826824B0(self->global);
        self->global = 0;
    }

    fn_826B1150(self->f27c);
    fn_826B10D8(self->f280);
    fn_826A4BB0(self->f278);
    self->f284 = 0;
}

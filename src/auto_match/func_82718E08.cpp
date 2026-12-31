struct StringNode_82718E08 {
    char *data;
    unsigned int pad04;
    int refCount;
};

struct String_82718E08 {
    StringNode_82718E08 *node;
};

struct Val_82718E08;

extern "C" {
void fn_82695DA0(Val_82718E08 *dst, const Val_82718E08 *src);
void fn_82696330(Val_82718E08 *val);
}

struct Val_82718E08 {
    unsigned char type;
    unsigned char pad01[15];

    Val_82718E08() : type(0)
    {
    }

    Val_82718E08(const Val_82718E08 &o)
    {
        fn_82695DA0(this, &o);
    }

    ~Val_82718E08()
    {
        fn_82696330(this);
    }
};

struct MovieRoot_82718E08 {
    unsigned int pad00[0x254 / 4];
    unsigned int stringMgr;
    unsigned int pad258[(0x2a4 - 0x258) / 4];
    unsigned char f2a4;
};

struct Env_82718E08 {
    unsigned int pad00[0x78 / 4];
    MovieRoot_82718E08 *root;
    unsigned char version;
};

struct WatchObj_82718E08 {
    unsigned int pad00[10];
    void *watchers;
};

struct TypeVt_82718E08 {
    void *pad00[2];
    int (*getType)(void *self);
};

struct Obj10_82718E08 {
    unsigned int pad00[4];
    TypeVt_82718E08 *vt10;
};

struct CharVt_82718E08 {
    void *pad00[0x5c / 4];
    Env_82718E08 *(*getEnv)(void *self);
};

struct Char_82718E08 {
    CharVt_82718E08 *vt;
    unsigned int pad04[(0x8c - 0x04) / 4];
    unsigned int flags8c;
    unsigned int pad90[(0xbc - 0x90) / 4];
    WatchObj_82718E08 *watchObj;
};

struct StdMember_82718E08 {
    const char *name;
    unsigned int f04;
    unsigned int f08;
};

struct RectF_82718E08 {
    float x;
    float y;
    float w;
    float h;
};

extern "C" {
extern StdMember_82718E08 lbl_83155428[];
void fn_82681728(String_82718E08 *out, void *mgr, const char *str);
unsigned char fn_826C1398(WatchObj_82718E08 *w, Env_82718E08 *env, String_82718E08 *name, Val_82718E08 *val,
                          Val_82718E08 *newVal);
void fn_826944C8(StringNode_82718E08 *node);
void fn_82695FA0(Val_82718E08 *dst, const Val_82718E08 *src);
unsigned char fn_8269BAF8(Char_82718E08 *self, int id, Val_82718E08 *val, int flags);
unsigned char fn_82695608(Val_82718E08 *val, Env_82718E08 *env);
Obj10_82718E08 *fn_82696958(Val_82718E08 *val, Env_82718E08 *env);
void fn_827459D8(Obj10_82718E08 *obj, Env_82718E08 *env, double *rect);
void fn_82715660(Char_82718E08 *self, RectF_82718E08 *rect);
unsigned int fn_82718BD8(Char_82718E08 *self);
}

extern "C" unsigned char fn_82718E08(Char_82718E08 *self, int id, const Val_82718E08 *inVal, int flags)
{
    Val_82718E08 val(*inVal);
    Env_82718E08 *env = self->vt->getEnv(self);
    if (id > 0x15 && env != 0 && fn_82718BD8(self) != 0 && self->watchObj->watchers != 0) {
        Val_82718E08 newVal;
        String_82718E08 name;
        StringNode_82718E08 *node;
        unsigned char changed;

        fn_82681728(&name, &env->root->stringMgr, lbl_83155428[id].name);
        changed = fn_826C1398(self->watchObj, env, &name, &val, &newVal);
        node = name.node;
        if (--node->refCount == 0) {
            fn_826944C8(node);
        }
        if (changed != 0) {
            fn_82695FA0(&val, &newVal);
        }
    }

    if (fn_8269BAF8(self, id, &val, flags) != 0) {
        return 1;
    }

    switch (id) {
    case 0x24:
        if (self->vt->getEnv(self)->version >= 8) {
            Env_82718E08 *e = self->vt->getEnv(self);
            Obj10_82718E08 *obj = fn_82696958(&val, e);
            RectF_82718E08 rectF;
            if (obj != 0 && obj->vt10->getType(&obj->vt10) == 0x11) {
                double d[4];
                d[0] = 0.0;
                d[1] = 0.0;
                d[2] = 0.0;
                d[3] = 0.0;
                fn_827459D8(obj, e, d);
                rectF.x = (float)d[0] * 20.0f;
                rectF.y = (float)d[1] * 20.0f;
                rectF.w = (float)(d[2] - d[0]) * 20.0f;
                rectF.h = (float)(d[3] - d[1]) * 20.0f;
                fn_82715660(self, &rectF);
            } else {
                fn_82715660(self, 0);
            }
            return 1;
        }
        break;
    case 0x45:
        if (self->vt->getEnv(self)->root->f2a4 == 1) {
            if (fn_82695608(&val, self->vt->getEnv(self)) != 0) {
                self->flags8c |= 0x800;
            } else {
                self->flags8c &= ~0x800;
            }
            return 1;
        }
        break;
    default:
        break;
    }

    return 0;
}

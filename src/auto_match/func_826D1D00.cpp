struct StringNode_826D1D00 {
    char *data;
    unsigned int pad04;
    int refCount;
};

struct String_826D1D00 {
    StringNode_826D1D00 *node;
};

struct Val_826D1D00;

extern "C" {
void fn_82695DA0(Val_826D1D00 *dst, const Val_826D1D00 *src);
void fn_82696330(Val_826D1D00 *val);
}

struct Val_826D1D00 {
    unsigned char type;
    unsigned char pad01[15];

    Val_826D1D00() : type(0)
    {
    }

    Val_826D1D00(const Val_826D1D00 &o)
    {
        fn_82695DA0(this, &o);
    }

    ~Val_826D1D00()
    {
        fn_82696330(this);
    }
};

struct MovieRoot_826D1D00 {
    unsigned int pad00[0x254 / 4];
    unsigned int stringMgr;
    unsigned int pad258[(0x2a4 - 0x258) / 4];
    unsigned char f2a4;
};

struct Env_826D1D00 {
    unsigned int pad00[0x78 / 4];
    MovieRoot_826D1D00 *root;
    unsigned char version;
};

struct WatchObj_826D1D00 {
    unsigned int pad00[10];
    void *watchers;
};

struct TypeVt_826D1D00 {
    void *pad00[2];
    int (*getType)(void *self);
};

struct Obj10_826D1D00 {
    unsigned int pad00[4];
    TypeVt_826D1D00 *vt10;
};

struct Obj68_826D1D00 {
    unsigned int pad00[0x68 / 4];
    TypeVt_826D1D00 *vt68;
};

struct CharVt_826D1D00 {
    void *pad00[0x5c / 4];
    Env_826D1D00 *(*getEnv)(void *self);
};

struct Char_826D1D00 {
    CharVt_826D1D00 *vt;
    unsigned int pad04[(0x8c - 0x04) / 4];
    unsigned int flags8c;
    unsigned int pad90[(0x1b0 - 0x90) / 4];
    int watchObj;
    unsigned int pad1b4[(0x1cc - 0x1b4) / 4];
    unsigned char f1cc;
    unsigned char f1cd;
    unsigned char f1ce;
};

struct StdMember_826D1D00 {
    const char *name;
    unsigned int f04;
    unsigned int f08;
};

struct RectF_826D1D00 {
    float x;
    float y;
    float w;
    float h;
};

extern "C" {
extern StdMember_826D1D00 lbl_83155428[];
void fn_82681728(String_826D1D00 *out, void *mgr, const char *str);
unsigned char fn_826C1398(WatchObj_826D1D00 *w, Env_826D1D00 *env, String_826D1D00 *name, Val_826D1D00 *val,
                          Val_826D1D00 *newVal);
void fn_826944C8(StringNode_826D1D00 *node);
void fn_82695FA0(Val_826D1D00 *dst, const Val_826D1D00 *src);
unsigned char fn_8269BAF8(Char_826D1D00 *self, int id, Val_826D1D00 *val, int flags);
unsigned char fn_82695608(Val_826D1D00 *val, Env_826D1D00 *env);
Obj10_826D1D00 *fn_82696958(Val_826D1D00 *val, Env_826D1D00 *env);
void fn_827459D8(Obj10_826D1D00 *obj, Env_826D1D00 *env, double *rect);
void fn_826C79E0(Char_826D1D00 *self, RectF_826D1D00 *rect);
Obj68_826D1D00 *fn_82695370(Val_826D1D00 *val, Env_826D1D00 *env);
void fn_826D1700(Char_826D1D00 *self, Obj68_826D1D00 *target);
}

extern "C" unsigned char fn_826D1D00(Char_826D1D00 *self, int id, const Val_826D1D00 *inVal, int flags)
{
    Val_826D1D00 val(*inVal);
    Env_826D1D00 *env = self->vt->getEnv(self);
    if (id > 0x15 && env != 0 && self->watchObj != 0 &&
        ((WatchObj_826D1D00 *)self->watchObj)->watchers != 0) {
        Val_826D1D00 newVal;
        String_826D1D00 name;
        StringNode_826D1D00 *node;
        unsigned char changed;

        fn_82681728(&name, &env->root->stringMgr, lbl_83155428[id].name);
        changed = fn_826C1398((WatchObj_826D1D00 *)self->watchObj, env, &name, &val, &newVal);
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
    case 4:
    case 5:
    case 0xc:
        return 1;
    case 0x1c:
        self->f1cc =
            fn_82695608(&val, self->vt->getEnv(self)) != 0 ? (self->f1cc | 0x20) : (self->f1cc & ~0x20);
        return 1;
    case 0x21: {
        unsigned char isUndef = (val.type == 0 || val.type == 10);
        if (isUndef == 0) {
            self->f1cd = fn_82695608(&val, self->vt->getEnv(self)) != 0 ? 1 : 2;
        } else {
            self->f1cd = 0;
        }
        return 1;
    }
    case 0x22: {
        unsigned char isUndef = (val.type == 0 || val.type == 10);
        if (isUndef == 0) {
            self->f1ce = fn_82695608(&val, self->vt->getEnv(self)) != 0 ? 1 : 2;
        } else {
            self->f1ce = 0;
        }
        return 1;
    }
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
    case 0x25: {
        Obj68_826D1D00 *obj = fn_82695370(&val, self->vt->getEnv(self));
        if (obj != 0 && obj->vt68->getType(&obj->vt68) == 2) {
            fn_826D1700(self, obj);
            return 1;
        }
        fn_826D1700(self, 0);
        break;
    }
    case 0x24:
        if (self->vt->getEnv(self)->version >= 8) {
            Env_826D1D00 *e = self->vt->getEnv(self);
            Obj10_826D1D00 *obj = fn_82696958(&val, e);
            RectF_826D1D00 rectF;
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
                fn_826C79E0(self, &rectF);
            } else {
                fn_826C79E0(self, 0);
            }
            return 1;
        }
        break;
    default:
        break;
    }

    return 0;
}

typedef struct StringNode_826CEFC8 {
    char *data;
    unsigned int pad04;
    int refCount;
} StringNode_826CEFC8;

typedef struct String_826CEFC8 {
    StringNode_826CEFC8 *node;
} String_826CEFC8;

typedef struct Vtable10_826CEFC8 {
    void *pad00[4];
    unsigned char (*getMember)(void *self, void *env, String_826CEFC8 *name, void *out);
    void *pad14[6];
    unsigned char (*getMemberRaw)(void *self, void *ctx, String_826CEFC8 *name, void *out);
} Vtable10_826CEFC8;

typedef struct AsObj_826CEFC8 {
    void *pad00[4];
    Vtable10_826CEFC8 *vt10;
} AsObj_826CEFC8;

typedef struct MovieRoot_826CEFC8 {
    unsigned int pad00[0x134 / 4];
    StringNode_826CEFC8 *protoName;
    unsigned int pad138[(0x254 - 0x138) / 4];
    unsigned int stringMgr;
    unsigned int pad258[(0x288 - 0x258) / 4];
    void *heap;
} MovieRoot_826CEFC8;

typedef struct Env_826CEFC8 {
    unsigned int pad00[0x78 / 4];
    MovieRoot_826CEFC8 *root;
} Env_826CEFC8;

typedef struct Ctx_826CEFC8 {
    MovieRoot_826CEFC8 *root;
} Ctx_826CEFC8;

typedef struct CharVt_826CEFC8 {
    void *pad00[0x5c / 4];
    Env_826CEFC8 *(*getEnv)(void *self);
    void *pad60[(0x100 - 0x60) / 4];
    unsigned char (*getStdMember)(void *self, int id, void *out, int flag);
} CharVt_826CEFC8;

typedef struct Char_826CEFC8 {
    CharVt_826CEFC8 *vt;
    unsigned int pad04[(0x6c - 0x04) / 4];
    AsObj_826CEFC8 *proto;
    unsigned int pad70[(0xa8 - 0x70) / 4];
    unsigned char membersA8[0xd0 - 0xa8];
    unsigned char membersD0[0x148 - 0xd0];
    unsigned char members148[0x1a8 - 0x148];
    int f1a8;
    unsigned int pad1ac;
    int f1b0;
} Char_826CEFC8;

typedef struct Visitor_826CEFC8 {
    String_826CEFC8 *name;
    void *out;
    unsigned int f08;
    unsigned int f0c;
    unsigned int f10;
    unsigned int f14;
} Visitor_826CEFC8;

extern unsigned char fn_8269AEB8(String_826CEFC8 *name, void *unused);
extern int fn_8269FD90(Char_826CEFC8 *self, String_826CEFC8 *name);
extern void fn_82681728(String_826CEFC8 *out, void *mgr, const char *str);
extern void fn_82681838(void *val, String_826CEFC8 *str);
extern void fn_826944C8(StringNode_826CEFC8 *node);
extern void *fn_8267B890(void *heap, unsigned int size, int flag);

static __forceinline void *AllocObj(void *h, unsigned int sz)
{
    return fn_8267B890(h, sz, 0);
}

extern void *fn_827403B0(void *mem, Env_826CEFC8 *env, Char_826CEFC8 *self);
extern void fn_82696BC8(void *val, void *obj);
extern void fn_826824B0(void *obj);
extern void fn_826CD928(void **out, AsObj_826CEFC8 *obj, void *val);
extern void *fn_82698D50(void *a, void *b, String_826CEFC8 *name);
extern void fn_82696480(void *val, void *prop);
extern unsigned int fn_82693A98(String_826CEFC8 *name);
extern void fn_826A87D8(unsigned char *out, void *table, Visitor_826CEFC8 *vis);

unsigned char fn_826CEFC8(Char_826CEFC8 *self, Env_826CEFC8 *env, Ctx_826CEFC8 *ctx, String_826CEFC8 *name,
                          void *out)
{
    if (fn_8269AEB8(name, 0) != 0) {
        int id = fn_8269FD90(self, name);
        if (self->vt->getStdMember(self, id, out, 0) != 0) {
            return 1;
        }
        if (id != 0x23) {
            if (id == 0x6a && self->f1a8 >= 0) {
                String_826CEFC8 ver;
                StringNode_826CEFC8 *node;
                Env_826CEFC8 *e = self->vt->getEnv(self);
                fn_82681728(&ver, &e->root->stringMgr, "XBOX360 8,0,0,0");
                fn_82681838(out, &ver);
                node = ver.node;
                if (--node->refCount == 0) {
                    fn_826944C8(node);
                }
                return 1;
            }
        } else {
            void *mem = AllocObj(self->vt->getEnv(self)->root->heap, 0x44);
            void *obj = mem ? fn_827403B0(mem, self->vt->getEnv(self), self) : 0;
            fn_82696BC8(out, obj);
            if (obj != 0) {
                fn_826824B0(obj);
            }
            return 1;
        }
    }

    if ((env != 0 && name->node == env->root->protoName) ||
        (ctx != 0 && name->node == ctx->root->protoName)) {
        fn_82696BC8(out, self->proto);
        return 1;
    }

    if (self->f1b0 != 0) {
        void *saved;
        void *prev;
        unsigned char found;

        fn_826CD928(&saved, (AsObj_826CEFC8 *)self->f1b0, 0);
        found = 0;
        if ((env != 0 &&
             ((AsObj_826CEFC8 *)self->f1b0)
                     ->vt10->getMember(&((AsObj_826CEFC8 *)self->f1b0)->vt10, env, name, out) != 0) ||
            (ctx != 0 &&
             ((AsObj_826CEFC8 *)self->f1b0)
                     ->vt10->getMemberRaw(&((AsObj_826CEFC8 *)self->f1b0)->vt10, ctx, name, out) != 0)) {
            found = 1;
        }
        prev = saved;
        fn_826CD928(&saved, (AsObj_826CEFC8 *)self->f1b0, prev);
        if (saved != 0) {
            fn_826824B0(saved);
        }
        if (found != 0) {
            if (prev != 0) {
                fn_826824B0(prev);
            }
            return 1;
        }
        if (prev != 0) {
            fn_826824B0(prev);
        }
    }

    {
        void *prop = fn_82698D50(self->membersA8, self->members148, name);
        if (prop != 0) {
            fn_82696480(out, prop);
            return 1;
        }
    }

    {
        AsObj_826CEFC8 *proto = self->proto;
        if (proto != 0) {
            if ((env != 0 && proto->vt10->getMember(&proto->vt10, env, name, out) != 0) ||
                (ctx != 0 && proto->vt10->getMemberRaw(&proto->vt10, ctx, name, out) != 0)) {
                return 1;
            }
        }
    }

    if (fn_82693A98(name) != 0 && name->node->data[0] == '_') {
        unsigned char res;
        Visitor_826CEFC8 vis;

        vis.name = name;
        vis.out = out;
        vis.f08 = 0;
        vis.f0c = 0;
        vis.f10 = 0;
        vis.f14 = 0;
        fn_826A87D8(&res, self->membersD0, &vis);
        if (res != 0) {
            return res == 1;
        }
    }

    return 0;
}

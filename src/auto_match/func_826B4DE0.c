typedef struct StringNode_826B4DE0 {
    int m0;
    int m4;
    int refCount;
} StringNode_826B4DE0;

typedef struct Object_826B4DE0 {
    char pad0[8];
    unsigned int refCount;
} Object_826B4DE0;

typedef struct Holder_826B4DE0 {
    Object_826B4DE0 *first;
    Object_826B4DE0 *second;
    unsigned char flags;
} Holder_826B4DE0;

typedef struct Val_826B4DE0 {
    unsigned char type;
    char pad[15];
} Val_826B4DE0;

typedef struct Target_826B4DE0 Target_826B4DE0;
typedef struct TargetVt_826B4DE0 {
    void *f00;
    void *f04;
    int (*getType)(Target_826B4DE0 *self);
} TargetVt_826B4DE0;
struct Target_826B4DE0 {
    TargetVt_826B4DE0 *vt;
};

extern StringNode_826B4DE0 *fn_82694700(void *strings, const char *text);
extern void fn_826944C8(StringNode_826B4DE0 *node);
extern unsigned char fn_826B44A0(void *ctx, StringNode_826B4DE0 **name, Val_826B4DE0 *val1, int a,
                                 unsigned int *extra, Val_826B4DE0 *val2, int b);
extern int fn_826BD868(Target_826B4DE0 *t);
extern int fn_8269F500(void);
extern void fn_826ADE60(void *ctx, const char *fmt, ...);
extern void fn_82696330(Val_826B4DE0 *v);
extern void fn_82696B20(Holder_826B4DE0 *h, Val_826B4DE0 *v, void *ctx);
extern void fn_826824B0(Object_826B4DE0 *o);
extern int fn_826AEA50(Val_826B4DE0 *v, void *ret, void *obj, void *ctx, int p5, int p6,
                       const char *name);
extern Target_826B4DE0 *fn_82696AD0(Val_826B4DE0 *v, void *ctx);

static __forceinline unsigned char IsObjType_826B4DE0(int t)
{
    return t >= 2 && t <= 5;
}

int fn_826B4DE0(const char *name, void *ret, Target_826B4DE0 *target, void *ctx, int p5, int p6)
{
    unsigned int extra;
    Val_826B4DE0 val1;
    Val_826B4DE0 val2;
    StringNode_826B4DE0 *strNode;
    StringNode_826B4DE0 *node;
    unsigned char notFound;
    Holder_826B4DE0 h;
    int res;

    if (name == 0 || *name == 0) {
        return 0;
    }

    extra = 0;
    val1.type = 0;
    val2.type = 0;
    strNode = fn_82694700(*(char **)((char *)ctx + 0x78) + 0x254, name);
    strNode->refCount++;
    notFound = !fn_826B44A0(ctx, &strNode, &val1, 0, &extra, &val2, 0);
    node = strNode;
    if (--node->refCount == 0) {
        fn_826944C8(node);
    }

    if (notFound) {
        if (target != 0 && IsObjType_826B4DE0(target->vt->getType(target))) {
            int ti = fn_826BD868(target);
            int info = *(int *)(ti + 0x80);
            if (info == 0) {
                info = fn_8269F500();
                fn_826ADE60(ctx, "Error: Can't find method '%s.%s' to invoke.\n",
                            **(const char ***)(info + 0xc), name);
            } else {
                fn_826ADE60(ctx, "Error: Can't find method '%s.%s' to invoke.\n",
                            **(const char ***)(info + 0xc), name);
            }
        } else {
            fn_826ADE60(ctx, "Error: Can't find method '%s' to invoke.\n", name);
        }
        fn_82696330(&val2);
        fn_82696330(&val1);
        return 0;
    }

    fn_82696B20(&h, &val1, ctx);
    if (h.first == 0) {
        if (target != 0 && IsObjType_826B4DE0(target->vt->getType(target))) {
            int ti = fn_826BD868(target);
            int info = *(int *)(ti + 0x80);
            if (info == 0) {
                info = fn_8269F500();
                fn_826ADE60(ctx, "Error: Invoked method '%s.%s' is not a function\n",
                            **(const char ***)(info + 0xc), name);
            } else {
                fn_826ADE60(ctx, "Error: Invoked method '%s.%s' is not a function\n",
                            **(const char ***)(info + 0xc), name);
            }
        } else {
            fn_826ADE60(ctx, "Error: Invoked method '%s' is not a function\n", name);
        }
        if ((h.flags & 2) == 0 && h.first != 0) {
            fn_826824B0(h.first);
        }
        h.first = 0;
        if ((h.flags & 1) == 0 && h.second != 0) {
            fn_826824B0(h.second);
        }
        h.second = 0;
        fn_82696330(&val2);
        fn_82696330(&val1);
        return 0;
    }

    if (val2.type == 7 || val2.type == 6) {
        target = fn_82696AD0(&val2, ctx);
    } else if (extra != 0) {
        target = (Target_826B4DE0 *)((char *)extra + 0x68);
    }
    res = fn_826AEA50(&val1, ret, target, ctx, p5, p6, name);

    if ((h.flags & 2) == 0 && h.first != 0) {
        fn_826824B0(h.first);
    }
    h.first = 0;
    if ((h.flags & 1) == 0 && h.second != 0) {
        fn_826824B0(h.second);
    }
    h.second = 0;
    fn_82696330(&val2);
    fn_82696330(&val1);
    return res;
}

struct Node_826A87D8 {
    const char *name;           /* 0x00 */
    void *value;                /* 0x04 */
};

struct Handle_826A65E8 {
    Node_826A87D8 *node;
    bool equals(const Handle_826A65E8 &o) const;
};

struct Scope_826A87D8 {
    char pad0[0xfc];
    Handle_826A65E8 parent;     /* 0xfc */
    Handle_826A65E8 self;       /* 0x100 */
    char pad104[0x2a0 - 0x104];
    void *owner;                /* 0x2a0 */
};

struct Object_826A87D8;

struct Container_826A87D8 {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual Object_826A87D8 *getAt(int index); /* 0x50 */
    virtual Object_826A87D8 *getThis(int unused); /* 0x54 */
};

struct Context_826A87D8 {
    char pad0[0x74];
    Container_826A87D8 *container; /* 0x74 */
    Scope_826A87D8 *scope;      /* 0x78 */
    unsigned char version;      /* 0x7c */
};

struct Args_826A87D8 {
    const Handle_826A65E8 *key; /* 0x00 */
    char *value;                /* 0x04 */
};

struct Result_826A87D8 {
    unsigned char code;
    Result_826A87D8(unsigned char c) : code(c) {}
};

extern "C" int fn_826F5C10(const char *text, const char **end, bool strict);
extern "C" void fn_82696480(char *value, Object_826A87D8 *object);
extern "C" void fn_82696BC8(char *value, void *object);

extern "C" Result_826A87D8 fn_826A87D8(Context_826A87D8 *context, Args_826A87D8 *args)
{
    bool caseSensitive = context->version > 6;

    if ((caseSensitive && context->scope->self.node == args->key->node) ||
        (!caseSensitive && context->scope->self.equals(*args->key))) {
        fn_82696480(args->value, context->container->getThis(0));
    } else if ((caseSensitive && context->scope->parent.node == args->key->node) ||
               (!caseSensitive && context->scope->parent.equals(*args->key))) {
        fn_82696BC8(args->value, context->scope->owner);
    } else {
        const char *end = 0;
        int index = fn_826F5C10(args->key->node->name, &end, context->version > 6);
        Object_826A87D8 *object;

        if (index == -1 || *end != 0) {
            return Result_826A87D8(0);
        }
        object = context->container->getAt(index);
        if (object == 0) {
            return Result_826A87D8(2);
        }
        fn_82696480(args->value, object);
    }
    return Result_826A87D8(1);
}

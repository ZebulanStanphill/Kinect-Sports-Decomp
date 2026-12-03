struct Node_82697248 {
    const char *str;   /* 0x0 */
    void *owner;       /* 0x4 */
    unsigned int refs; /* 0x8 */
};

struct Strings_82697248 {
    unsigned char pad0[0x8];
    Node_82697248 *name8; /* 0x8 */
    unsigned char padc[0xc0];
    Node_82697248 *nameCC; /* 0xcc */
};

struct Context_82697248 {
    unsigned char pad0[0x78];
    Strings_82697248 *strings; /* 0x78 */
};

struct Value_82697248 {
    unsigned char type;
};

struct String_82697248 {
    Node_82697248 *node;

    String_82697248(Node_82697248 *n) : node(n)
    {
        n->refs++;
    }
};

extern "C" String_82697248 fn_82696D38(const Value_82697248 *v, Context_82697248 *ctx, int radix, int flags);

extern "C" String_82697248 fn_82697248(const Value_82697248 *v, Context_82697248 *ctx, unsigned int kind)
{
    bool unset = v->type == 0 || v->type == 10;
    if (unset) {
        if (kind != 0 && kind <= 6) {
            return String_82697248(ctx->strings->name8);
        }
        return String_82697248(ctx->strings->nameCC);
    }
    return fn_82696D38(v, ctx, -1, 0);
}

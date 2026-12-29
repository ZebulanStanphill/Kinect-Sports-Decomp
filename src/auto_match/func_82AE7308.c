typedef struct Component_82AE7308 {
    unsigned int flag : 1;
    unsigned int semantic : 4;
    unsigned int hasSemantic : 1;
    unsigned int level : 6;
    unsigned int mode : 2;
    unsigned int value : 14;
    unsigned int mask : 4;
    unsigned int extra;
} Component_82AE7308;

typedef struct Type_82AE7308 {
    char pad00[0x1c];
    unsigned int rows;
    unsigned int cols;
    unsigned int flags;
} Type_82AE7308;

typedef struct Token_82AE7308 {
    int pad00;
    int kind;
    int pad08[2];
    struct Token_82AE7308 *left;
    struct Token_82AE7308 *right;
} Token_82AE7308;

typedef struct Node_82AE7308 {
    int pad00[2];
    Token_82AE7308 *token;
    struct Node_82AE7308 *next;
} Node_82AE7308;

typedef struct Iterator_82AE7308 {
    Type_82AE7308 *type;
    unsigned int remaining;
    void *semantic;
    Node_82AE7308 *annotations;
    unsigned int pad10;
    unsigned int index;
    char pad18[8];
    unsigned char flag;
} Iterator_82AE7308;

typedef struct Info_82AE7308 {
    char pad00[0x38];
    void *fallback;
    void *semantic;
    Node_82AE7308 *annotations;
} Info_82AE7308;

typedef struct Register_82AE7308 {
    unsigned int pad31 : 1;
    unsigned int transposed : 1;
    unsigned int pad29 : 1;
    unsigned int number : 9;
    unsigned int bound : 1;
    unsigned int pad17 : 2;
    unsigned int count : 14;
    unsigned int kind : 3;
    unsigned int pad25 : 7;
    unsigned int size : 9;
    unsigned int pad7 : 9;
    unsigned int regClass : 3;
    unsigned int pad0 : 4;
    int pad08[2];
    Info_82AE7308 *info;
    void *owner;
    int pad18;
    Component_82AE7308 *components;
    int pad20[2];
} Register_82AE7308;

typedef struct Context_82AE7308 {
    char pad00[0xc];
    Register_82AE7308 *regs;
    char pad10[0xc];
    Info_82AE7308 *info;
    char pad20[0x3cc - 0x20];
    Iterator_82AE7308 *freeLists[9];
} Context_82AE7308;

extern __declspec(noreturn) void fn_82AA66A8(Context_82AE7308 *, int, ...);
extern void fn_82AE4D78(Component_82AE7308 *, int, unsigned int, unsigned int, int, unsigned char);
extern void fn_82AE4E18(Context_82AE7308 *, Token_82AE7308 *, int, int *, unsigned int *, unsigned char *);
extern Component_82AE7308 *fn_82AE60E8(Context_82AE7308 *, unsigned int, int);
extern Iterator_82AE7308 *fn_82AE7110(Context_82AE7308 *, void *, void *, Node_82AE7308 *);
extern void fn_82AE7208(Context_82AE7308 *, unsigned int, Token_82AE7308 *);
extern Node_82AE7308 *fn_82B455A8(Context_82AE7308 *, Node_82AE7308 *);
extern Node_82AE7308 *fn_82B455D0(Context_82AE7308 *, Node_82AE7308 *);
extern unsigned char fn_82B455F8(Context_82AE7308 *, Token_82AE7308 *, unsigned int *);
extern unsigned char fn_82B50AA8(Iterator_82AE7308 *);
extern int fn_82B50B00(Iterator_82AE7308 *);

static __forceinline unsigned char Finished(Iterator_82AE7308 *it)
{
    return !it->remaining && !fn_82B50AA8(it);
}

void fn_82AE7308(Context_82AE7308 *ctx, unsigned int index)
{
    Register_82AE7308 *reg = &ctx->regs[index];
    Component_82AE7308 *data = fn_82AE60E8(ctx, reg->count * sizeof(*data), 0);
    Iterator_82AE7308 *it;
    unsigned int pos, size;
    unsigned char bound, unbound;

    reg->components = data;
    it = fn_82AE7110(ctx, reg->owner,
                     reg->info ? reg->info->semantic : (reg->kind == 4 ? ctx->info->fallback : 0),
                     reg->info ? reg->info->annotations : 0);
    pos = 0;
    size = 0;
    bound = 0;
    unbound = 0;
    while (!Finished(it)) {
        unsigned int rows, cols, remaining, first, base, mask, count;
        unsigned char transpose, flag, parsedFlag;
        void *semantic;
        int level;
        Type_82AE7308 *type;

        data[pos].extra = (data[pos].extra & ~1u) | (it->flag & 1);
        level = fn_82B50B00(it);
        parsedFlag = 0;
        if (level <= 0x1e) {
            if (level < 0x1d && (level < 0x18 || (level > 0x19 && level != 0x1b))) {
                goto ordinary;
            }
            if (reg->regClass != 7)
                fn_82AA66A8(ctx, 0x12c1);
            size = 0x100;
        } else if (level == 0x21 || (level > 0x21 && level <= 0x25)) {
            if (reg->regClass != 3)
                fn_82AA66A8(ctx, 0xdcd);
        } else {
        ordinary:
            if (reg->regClass == 3)
                fn_82AA66A8(ctx, 0xdcd);
        }
        flag = parsedFlag;
        if (it->annotations) {
            if (!bound) {
                Node_82AE7308 *node;
                for (node = fn_82B455A8(ctx, it->annotations); node; node = fn_82B455D0(ctx, node->next)) {
                    Token_82AE7308 *token = node->token;
                    unsigned int version;
                    if (token->kind != 0x12)
                        continue;
                    if (token->right->kind != 3)
                        fn_82AA66A8(ctx, 0x12c1);
                    if (fn_82B455F8(ctx, token->left, &version)) {
                        Token_82AE7308 *binding = token->right;
                        unsigned int number;
                        int regClass;
                        fn_82AE4E18(ctx, binding, reg->regClass, &regClass, &number, &parsedFlag);
                        reg->number = number;
                        reg->regClass = regClass;
                        if (reg->number > 255)
                            fn_82AE7208(ctx, index, binding);
                        if (reg->kind != 1)
                            fn_82AA66A8(ctx, 0x12c1);
                        reg->bound = 1;
                        bound = 1;
                        flag = parsedFlag;
                        break;
                    }
                }
            }
        } else {
            unbound = 1;
        }
        type = it->type;
        remaining = it->remaining + 1;
        rows = type->rows;
        cols = type->cols;
        if (rows > 1 && cols > 4)
            fn_82AA66A8(ctx, 0x12c1);
        transpose = 0;
        if (reg->kind != 2 && rows > 1) {
            transpose = (~type->flags >> 10) & 1;
            if (transpose) {
                unsigned int tmp = rows;
                rows = cols;
                cols = tmp;
            }
        }
        if (cols > 4) {
            rows = (cols + 3) >> 2;
            cols = 4;
        }
        if (reg->regClass == 3 && (transpose || rows > 1 || cols > 1))
            fn_82AA66A8(ctx, 0x12c1);
        if (!reg->regClass) {
            rows = remaining;
            cols = 1;
        }
        base = size;
        size += rows;
        semantic = it->semantic;
        first = pos;
        if (!transpose) {
            do {
                count = remaining < cols ? remaining : cols;
                remaining -= count;
                mask = 1;
                do {
                    fn_82AE4D78(data, pos, base, mask, level, flag);
                    if (semantic && it->index < 16) {
                        data[pos].semantic = it->index;
                        data[pos].hasSemantic = 1;
                    }
                    pos++;
                    mask <<= 1;
                } while (--count);
                base++;
                it->index++;
            } while (remaining);
        } else {
            unsigned int start = it->index;
            mask = 1;
            do {
                unsigned int row = base;
                count = remaining < rows ? remaining : rows;
                remaining -= count;
                do {
                    fn_82AE4D78(data, pos, row, mask, level, flag);
                    if (semantic) {
                        if (it->index < 16) {
                            data[pos].semantic = it->index;
                            data[pos].hasSemantic = 1;
                        }
                        it->index++;
                    }
                    row++;
                    pos++;
                } while (--count);
                mask <<= 1;
                it->index = start;
            } while (remaining);
            reg->transposed = 1;
            it->index += rows;
        }
        if (rows > 1) {
            for (; first < pos; first++) {
                if (data[first].mask == 1)
                    data[first].extra |= 1;
            }
        }
        it->remaining = 0;
    }
    if (pos != reg->count || (unbound && bound))
        fn_82AA66A8(ctx, 0x12c1);
    {
        Iterator_82AE7308 **lists = ctx->freeLists;
        *(Iterator_82AE7308 **)it = lists[8];
        lists[8] = it;
    }
    reg->size = size < 256 ? size : 256;
    if (!reg->regClass) {
        for (pos = 0; pos < reg->count; pos++) {
            reg->components[pos].mode = 1;
            reg->components[pos].level = 0;
        }
    }
}

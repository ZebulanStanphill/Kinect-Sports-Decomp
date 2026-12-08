#include <string.h>

/* Looks up an FX function call by name in the function table and checks its parameter count. */
typedef struct Token_829B4AD0 {
    int line;    /* 0x0 */
    int column;  /* 0x4 */
    char *value; /* 0x8 */
} Token_829B4AD0;

typedef struct Node_829B4AD0 {
    int f0;
    int type; /* 0x4 */
    int f8;
    struct Node_829B4AD0 *next; /* 0xc */
    Token_829B4AD0 token;       /* 0x10 */
} Node_829B4AD0;

typedef struct FxFunction_829B4AD0 {
    char *name; /* 0x0 */
    int f4;
    unsigned int minParams; /* 0x8 */
    unsigned int maxParams; /* 0xc */
    unsigned char part;     /* 0x10 */
    char pad11[7];
} FxFunction_829B4AD0;

extern FxFunction_829B4AD0 lbl_8315C260[];
extern void fn_82980C18(void *ctx, Token_829B4AD0 *token, int code, const char *fmt, ...);
extern void fn_82980D00(void *ctx, Token_829B4AD0 *token, int code, const char *fmt, ...);

long fn_829B4AD0(void *ctx, Node_829B4AD0 *node, Node_829B4AD0 *params, unsigned char part,
                 unsigned char optional, FxFunction_829B4AD0 **out)
{
    FxFunction_829B4AD0 *entry = lbl_8315C260;
    unsigned char mismatch = 0;
    unsigned char found;
    unsigned int count;
    Token_829B4AD0 *token;

    *out = 0;
    found = 0;
    count = 0;
    if (node == 0 || node->type != 3) {
        return 0x80004005;
    }
    token = &node->token;
    for (; params != 0; params = params->next) {
        count++;
    }
    for (; entry->name != 0; entry++) {
        if (strcmp(entry->name, token->value) == 0) {
            found = 1;
            if (count >= entry->minParams && count <= entry->maxParams) {
                break;
            }
            mismatch = 1;
        }
    }
    if (found) {
        if (mismatch) {
            fn_82980D00(ctx, token, 3000, "parameter count mismatch (%s)", token->value);
            return 0x80004005;
        }
        if (entry->part != part) {
            fn_82980C18(ctx, token, 3000, "this FX API is not available in this part your program (%s)",
                        token->value);
            return 0x80004005;
        }
        *out = entry;
        return 0;
    } else {
        if (!optional) {
            return 1;
        }
        fn_82980C18(ctx, token, 3000, "Unrecognized FX function call (%s)", token->value);
    }
    return 0x80004005;
}

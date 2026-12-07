typedef struct Token_82B524E8 {
    struct Token_82B524E8 *next;
    unsigned int count;
    unsigned int unused[2];
    void *value;
} Token_82B524E8;

typedef struct FreeList_82B524E8 {
    char padding[0x20];
    Token_82B524E8 *head;
} FreeList_82B524E8;

typedef struct Parser_82B524E8 {
    char padding[0x3cc];
    FreeList_82B524E8 freeList;
} Parser_82B524E8;

extern Token_82B524E8 *fn_82AE7110(Parser_82B524E8 *, void *, int, int);
extern unsigned char fn_82B50AA8(Token_82B524E8 *);
extern int fn_82B50B00(Token_82B524E8 *);

static __forceinline unsigned char Empty_82B524E8(Token_82B524E8 *token)
{
    return token->count == 0 && !fn_82B50AA8(token);
}

static __forceinline void Push_82B524E8(FreeList_82B524E8 *list, Token_82B524E8 *token)
{
    token->next = list->head;
    list->head = token;
}

int fn_82B524E8(Parser_82B524E8 *self, void *input)
{
    Token_82B524E8 *token = fn_82AE7110(self, input, 0, 0);

    while (!Empty_82B524E8(token)) {
        switch (fn_82B50B00(token)) {
        case 0x16:
        case 0x17:
        case 0x18:
        case 0x19:
        case 0x1b:
        case 0x1d:
        case 0x1e:
        case 0x21:
        case 0x22:
        case 0x23:
        case 0x24:
        case 0x25:
        case 0x26:
        case 0x2a:
        case 0x2b:
        case 0x2d:
        case 0x2e:
        case 0x2f:
        case 0x37:
            break;
        default:
            return 1;
        }
        token->count = 0;
    }
    Push_82B524E8(&self->freeList, token);
    return 0;
}

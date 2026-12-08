typedef struct Lexer_828FBB60 {
    const char *current; /* 0x00 */
    const char *end;     /* 0x04 */
    char pad08[0x10];    /* 0x08 */
    int file;            /* 0x18 */
    int line;            /* 0x1c */
    char pad20[8];       /* 0x20 */
    unsigned int flags;  /* 0x28: bit 1 = keywords, bit 2 = '<' strings */
    char pad2C[8];       /* 0x2c */
    int inDirective;     /* 0x34 */
} Lexer_828FBB60;

typedef struct Token_828FBB60 {
    unsigned int type;  /* 0x00 */
    unsigned int pad04; /* 0x04 */
    unsigned int value; /* 0x08 */
    unsigned int pad0C; /* 0x0c */
    int file;           /* 0x10 */
    int line;           /* 0x14 */
    const char *start;  /* 0x18 */
    int length;         /* 0x1c */
} Token_828FBB60;

extern int fn_828FB6C0(Lexer_828FBB60 *lexer);
extern int fn_828F9E30(Lexer_828FBB60 *lexer, const char *p, unsigned int *value);
extern int fn_828FB0B0(Lexer_828FBB60 *lexer, const char *p, unsigned int *value);
extern int fn_828FB1A0(Lexer_828FBB60 *lexer, const char *p, unsigned int *value);
extern int fn_828FB270(Lexer_828FBB60 *lexer, const char *p, unsigned int *value);
extern int fn_828FA3B0(Lexer_828FBB60 *lexer, const char *p, Token_828FBB60 *token);
extern int fn_828FA428(Lexer_828FBB60 *lexer, const char *p, Token_828FBB60 *token);
extern int fn_828FB8D0(Lexer_828FBB60 *lexer, const char *p, unsigned int *value);
extern int fn_828FB948(Lexer_828FBB60 *lexer, const char *p, unsigned int *value);
extern int fn_828FB560(Lexer_828FBB60 *lexer, const char *p, unsigned int *value);
extern int fn_828FA0E0(Lexer_828FBB60 *lexer, const char *p, unsigned int *value);
extern int fn_828FA220(Lexer_828FBB60 *lexer, const char *p, unsigned int *value);
extern int isalpha(int c);

int fn_828FBB60(Lexer_828FBB60 *lexer, unsigned int flags, Token_828FBB60 *token)
{
    int length = 0;
    int n;
    unsigned int type;
    char c;

    lexer->flags = flags;
    token->file = lexer->file;
    token->line = lexer->line;
    if (fn_828FB6C0(lexer)) {
        type = 12;
        goto store;
    }
    token->file = lexer->file;
    token->line = lexer->line;
    if (lexer->current >= lexer->end) {
        type = 13;
        goto store;
    }
    c = *lexer->current;
    if (((c >= '0' && c <= '9') || c == '.') && (lexer->inDirective == 0 || (lexer->flags & 4))) {
        unsigned int *value = &token->value;

        if ((n = fn_828F9E30(lexer, lexer->current, value)) != 0) {
            token->type = 5;
            length = fn_828FA3B0(lexer, lexer->current + n, token) + n;
            goto done;
        }
        if ((n = fn_828FB0B0(lexer, lexer->current, value)) != 0) {
            token->type = 4;
        } else if ((n = fn_828FB1A0(lexer, lexer->current, value)) != 0) {
            unsigned int parsed = *value;

            token->type = 4;
            if (parsed == 0) {
                token->type = 3;
            }
        } else {
            if ((length = fn_828FB270(lexer, lexer->current, value)) == 0) {
                goto other;
            }
            token->type = 3;
            length += fn_828FA428(lexer, lexer->current + length, token);
            goto done;
        }
        length = fn_828FA428(lexer, lexer->current + n, token) + n;
        goto done;
    }
    if (c == '\'') {
        if ((length = fn_828FB8D0(lexer, lexer->current, &token->value)) != 0) {
            type = 4;
            goto store;
        }
    } else if (c == '"') {
        if ((length = fn_828FB948(lexer, lexer->current, &token->value)) != 0) {
            type = 10;
            goto store;
        }
    } else if ((lexer->flags & 4) && c == '<') {
        if ((length = fn_828FB948(lexer, lexer->current, &token->value)) != 0) {
            type = 11;
            goto store;
        }
    } else if (isalpha((unsigned char)c) || *lexer->current == '_' ||
               (lexer->inDirective != 0 && !(lexer->flags & 4) && *lexer->current >= '0' &&
                *lexer->current <= '9')) {
        if ((lexer->flags & 2) && (length = fn_828FB560(lexer, lexer->current, &token->value)) != 0) {
            type = 0;
            goto store;
        }
        if ((length = fn_828FA0E0(lexer, lexer->current, &token->value)) != 0) {
            type = 9;
            goto store;
        }
    }
other:
    length = fn_828FA220(lexer, lexer->current, &token->value);
    type = 1;
store:
    token->type = type;
done:
    token->start = lexer->current;
    token->length = length;
    lexer->current += length;
    return 0;
}

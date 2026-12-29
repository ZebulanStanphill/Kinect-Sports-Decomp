#include <string.h>

typedef struct {
    int type, flags;

    union {
        char text[8];
        char *name;
        double value;
    } token;

    int line, file;
    char *source;
    unsigned length;
} Token_828F70F0;

typedef struct Node_828F70F0 {
    int reserved[3];
    struct Node_828F70F0 *next;
    Token_828F70F0 token;
} Node_828F70F0;

typedef struct {
    const char *name;
    Node_828F70F0 *params, *body;
    int flags, count;
} Macro_828F70F0;

typedef struct {
    const unsigned char *pos, *end;
    int pad[4];
    int line, file;
} Lexer_828F70F0;

typedef struct {
    char pad0[0x18], messages[0x34];
    int done, failed;
    char pad54[0x1c];
    Node_828F70F0 *pending;
    char pad74[0x204];
    Lexer_828F70F0 *lexer;
    int pad27c;
    Token_828F70F0 token;
    int options;
} Preprocessor_828F70F0;

extern char lbl_82196FAC[], lbl_821C24F0[];
extern void *fn_8265C940(unsigned, unsigned);
extern void *fn_82930318(unsigned);
extern Node_828F70F0 *fn_82930940(void *, Token_828F70F0 *);
extern int fn_828FBB60(Lexer_828F70F0 *, int, Token_828F70F0 *);
extern void fn_828FA8D8(void *, Token_828F70F0 *, int, const char *, ...);
extern void fn_828FADC0(void *, int, Token_828F70F0 *);
extern char *fn_829301D0(Preprocessor_828F70F0 *, unsigned, int);
extern int fn_828F6C70(Preprocessor_828F70F0 *, Macro_828F70F0 *);
extern void fn_828F59D0(Macro_828F70F0 *, int);

static __forceinline Macro_828F70F0 *newMacro(const char *name)
{
    Macro_828F70F0 *m = fn_8265C940(sizeof(*m), 0x24810000);
    if (m) {
        m->name = name;
        m->params = 0;
        m->body = 0;
        m->flags = 0;
        m->count = 0;
        return m;
    }
    return 0;
}

static __forceinline Node_828F70F0 *newNode(Token_828F70F0 *token)
{
    void *mem = fn_82930318(sizeof(Node_828F70F0));
    return mem ? fn_82930940(mem, token) : 0;
}

int fn_828F70F0(Preprocessor_828F70F0 *p, const char *name, int allowParams)
{
    Macro_828F70F0 *macro = newMacro(name);
    Node_828F70F0 **tail, *node;
    int hr;
    if (!macro)
        goto noMemory;
    if (allowParams && p->lexer->pos < p->lexer->end && *p->lexer->pos == '(') {
        Token_828F70F0 *token = &p->token;
        tail = &macro->params;
        hr = fn_828FBB60(p->lexer, p->options, token);
        if (hr < 0)
            goto done;
        for (;;) {
            hr = fn_828FBB60(p->lexer, p->options, token);
            if (hr < 0)
                goto done;
            if (token->type != 9)
                goto bad;
            for (node = macro->params; node; node = node->next) {
                if (!strcmp(p->token.token.name, node->token.token.name)) {
                    fn_828FA8D8(p->messages, token, 0x5e7, "duplicate macro parameter '%s'",
                                p->token.token.name);
                    break;
                }
            }
            *tail = newNode(token);
            if (!*tail)
                goto noMemory;
            tail = &(*tail)->next;
            hr = fn_828FBB60(p->lexer, p->options, token);
            if (hr < 0)
                goto done;
            if (token->type != 1)
                goto bad;
            if (!strcmp(lbl_82196FAC, p->token.token.text))
                continue;
            if (!strcmp(lbl_821C24F0, p->token.token.text))
                break;
        bad:
            if (token->type == 12 || token->type == 13)
                p->done = 1;
            fn_828FADC0(p->messages, 0x5dc, token);
            p->failed = 1;
            hr = 0x80004005;
            goto done;
        }
    }
    tail = &macro->body;
    for (;;) {
        char *text;
        node = p->pending;
        if (node) {
            p->token = node->token;
            p->pending = node->next;
            node->next = 0;
            p->token.line = p->lexer->line;
            p->token.file = p->lexer->file;
        } else {
            hr = fn_828FBB60(p->lexer, p->options, &p->token);
            if (hr < 0)
                goto done;
        }
        if (p->token.type == 12 || p->token.type == 13)
            break;
        node = newNode(&p->token);
        if (!node)
            goto noMemory;
        text = fn_829301D0(p, p->token.length, 1);
        if (!text)
            goto noMemory;
        memcpy(text, p->token.source, p->token.length);
        node->token.source = text;
        *tail = node;
        tail = &node->next;
    }
    p->done = 1;
    hr = fn_828F6C70(p, macro);
    if (hr < 0)
        goto done;
    macro = 0;
    hr = 0;
    goto done;
noMemory:
    hr = 0x8007000e;
done:
    if (macro)
        fn_828F59D0(macro, 1);
    return hr;
}

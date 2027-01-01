typedef struct Token_827A75A8 {
    int type;
    const unsigned short *text;
    unsigned int length;
} Token_827A75A8;

typedef struct Lexer_827A75A8 {
    const unsigned short *pos, *end;
    Token_827A75A8 token;
    unsigned int line, column, lines, columns;
} Lexer_827A75A8;

typedef struct Tokens_827A75A8 {
    Token_827A75A8 *data;
    unsigned int size, capacity;
} Tokens_827A75A8;

typedef struct Parser_827A75A8 {
    Token_827A75A8 selector, property;
    Tokens_827A75A8 values;
    unsigned char joining, collecting;
    unsigned int line, column;
} Parser_827A75A8;

typedef struct Handler_827A75A8 {
    struct {
        void *pad;
        void (*selector)(struct Handler_827A75A8 *, Token_827A75A8 *, void *);
        void (*finish)(struct Handler_827A75A8 *, void *);
        void (*property)(struct Handler_827A75A8 *, Token_827A75A8 *, Tokens_827A75A8 *, void *);
    } *vt;
} Handler_827A75A8;

extern Token_827A75A8 *fn_827A5498(Token_827A75A8 *, Lexer_827A75A8 *);
extern void fn_827A6F48(Tokens_827A75A8 *, unsigned int);
extern void fn_827A6FC0(Tokens_827A75A8 *, Token_827A75A8 *);

int fn_827A75A8(Parser_827A75A8 *self, const unsigned short *text, unsigned int length,
                Handler_827A75A8 *handler, void *out)
{
    Lexer_827A75A8 lex;
    Token_827A75A8 token;
    Token_827A75A8 separator, suffix, afterSelector, next, open, afterProperty, value;
    unsigned char done, reuse;
    /* States 0, 1 and 2 read selectors, properties and values. 3 ends input and 4 signals an error. */
    int state;
    lex.pos = text;
    lex.end = text + length;
    lex.token.type = 11;
    lex.token.text = 0;
    lex.token.length = 0;
    lex.line = 1;
    lex.column = 1;
    lex.lines = 0;
    lex.columns = 0;
    token.type = 11;
    token.text = 0;
    token.length = 0;
    done = 0;
    state = 0;
    reuse = 0;
    do {
        if (state == 4)
            break;
        if (!reuse)
            token = *fn_827A5498(&next, &lex);
        else
            reuse = 0;
        if (token.type == 10)
            state = 3;
        switch (state) {
        case 0:
            switch (token.type) {
            case 0:
                if (!self->joining) {
                    self->selector = token;
                    token = *fn_827A5498(&suffix, &lex);
                    if (token.type == 9) {
                        self->joining = 1;
                        self->selector.length += token.length;
                        break;
                    }
                    reuse = 1;
                } else
                    self->selector.length += token.length;
                handler->vt->selector(handler, &self->selector, out);
                if (!reuse)
                    token = *fn_827A5498(&afterSelector, &lex);
                else
                    reuse = 0;
                if (token.type == 2)
                    token = *fn_827A5498(&open, &lex);
                switch (token.type) {
                case 5:
                    self->joining = 0;
                    state = 0;
                    break;
                case 6:
                    self->joining = 0;
                    state = 1;
                    break;
                default:
                error:
                    state = 4;
                }
                break;
            case 2:
                if (!self->joining)
                    break;
                /* Fall through on whitespace inside a joined selector. */
            default:
                state = 4;
                break;
            }
            break;
        case 1:
            switch (token.type) {
            case 0:
                self->property = token;
                token = *fn_827A5498(&afterProperty, &lex);
                if (token.type == 2)
                    token = *fn_827A5498(&separator, &lex);
                if (token.type == 9)
                    state = 2;
                else
                    goto error;
                break;
            case 2:
                break;
            case 7:
                handler->vt->finish(handler, out);
                state = 0;
                break;
            default:
                goto error;
            }
            break;
        case 2:
            switch (token.type) {
            case 7:
                handler->vt->property(handler, &self->property, &self->values, out);
                handler->vt->finish(handler, out);
                self->collecting = 0;
                state = 0;
                break;
            case 8:
                handler->vt->property(handler, &self->property, &self->values, out);
                self->collecting = 0;
                state = 1;
                break;
            default:
                if (!self->collecting) {
                    fn_827A6F48(&self->values, 0);
                    self->collecting = 1;
                    if (token.type == 2)
                        token = *fn_827A5498(&value, &lex);
                    self->line = lex.line;
                    self->column = lex.column;
                }
                fn_827A6FC0(&self->values, &token);
            }
            break;
        default:
            done = 1;
        }
    } while (!done);
    return state == 3;
}

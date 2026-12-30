typedef struct Token_827A5498 {
    int type;
    const unsigned short *text;
    unsigned int length;
} Token_827A5498;

typedef struct Lexer_827A5498 {
    const unsigned short *pos, *end;
    Token_827A5498 token;
    unsigned int line, column, lines, columns;
} Lexer_827A5498;

extern const unsigned short lbl_820094C8[], lbl_82008A68[], lbl_82009108[], lbl_82009748[], lbl_820083C8[];
extern int fn_826BCD88(const unsigned short *, unsigned short);

Token_827A5498 *fn_827A5498(Token_827A5498 *out, Lexer_827A5498 *lexer)
{
    const unsigned short *p, *end;
    unsigned short ch;
    if (lexer->token.type == 10) {
        out->text = 0;
        out->length = 0;
        out->type = 10;
        return out;
    }
    lexer->pos += lexer->token.length;
    lexer->token.text = lexer->pos;
    lexer->token.length = 1;
    lexer->line += lexer->lines;
    lexer->column += lexer->columns;
    lexer->lines = 0;
    lexer->columns = 0;
    p = lexer->pos;
    end = lexer->end;
    if (p == end) {
        lexer->token.text = 0;
        lexer->token.length = 0;
        lexer->token.type = 10;
    } else {
        ch = *p;
        if (fn_826BCD88(lbl_820094C8, ch)) {
            for (;;) {
                if (*p == '\n') {
                    ++lexer->lines;
                    lexer->columns = 0;
                }
                ++lexer->columns;
                ++p;
                if (p == end || !fn_826BCD88(lbl_820094C8, *p))
                    break;
                ++lexer->token.length;
            }
            lexer->token.type = 2;
        } else if (fn_826BCD88(lbl_82008A68, ch) || ch == '_' || ch == '.') {
            lexer->columns = 1;
            while (++p != lexer->end && (fn_826BCD88(lbl_820083C8, ch = *p) || ch == '-' || ch == '_')) {
                ++lexer->token.length;
                ++lexer->columns;
            }
            lexer->token.type = 0;
        } else if (ch == '"') {
            lexer->columns = 1;
            while (++p != lexer->end && *p != '"') {
                ++lexer->token.length;
                ++lexer->columns;
            }
            ++lexer->columns;
            ++lexer->token.length;
            lexer->token.type = 1;
        } else if (fn_826BCD88(lbl_82009108, ch)) {
            lexer->columns = 1;
            while (++p != lexer->end && (fn_826BCD88(lbl_82009108, ch = *p) || ch == '.')) {
                ++lexer->token.length;
                ++lexer->columns;
            }
            lexer->token.type = 3;
            if (*p == '.') {
                ++lexer->token.length;
                lexer->columns += 2;
                ++p;
                while (++p != lexer->end && fn_826BCD88(lbl_82009108, *p)) {
                    ++lexer->token.length;
                    ++lexer->columns;
                }
            }
        } else if (ch == '#') {
            lexer->columns = 1;
            while (++p != lexer->end && fn_826BCD88(lbl_82009748, *p)) {
                ++lexer->token.length;
                ++lexer->columns;
            }
            lexer->token.type = 4;
        } else {
            switch ((unsigned int)ch) {
            case ',':
                lexer->token.type = 5;
                break;
            case '{':
                lexer->token.type = 6;
                break;
            case '}':
                lexer->token.type = 7;
                break;
            case ';':
                lexer->token.type = 8;
                break;
            case ':':
                lexer->token.type = 9;
                break;
            default:
                lexer->token.type = 11;
                break;
            }
            lexer->columns = 1;
        }
    }
    {
        const unsigned short *text = lexer->token.text;
        unsigned int length = lexer->token.length;
        int type = lexer->token.type;
        out->text = text;
        out->length = length;
        out->type = type;
    }
    return out;
}

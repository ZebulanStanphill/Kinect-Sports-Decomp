typedef struct {
    const char *begin, *end;
} Scanner;

int fn_828FA220(const Scanner *s, const char *p, char *out)
{
    *(unsigned *)out = 0;
    out[0] = p[0];
    if (p + 1 >= s->end)
        return 1;
    if (p[0] == '#' && ((unsigned char)p[1] == '#' || (unsigned char)p[1] == '@')) {
        out[1] = p[1];
        return 2;
    }
    if (p[0] == p[1]) {
        switch (p[0]) {
        case ':':
        case '&':
        case '+':
        case '-':
        case '=':
        case '|':
            out[1] = p[1];
            return 2;
        case '.':
            if (p + 2 < s->end && p[2] == '.') {
                out[1] = p[1];
                out[2] = p[2];
                return 3;
            }
            break;
        case '<':
        case '>':
            out[1] = p[1];
            if (p + 2 < s->end && p[2] == '=') {
                out[2] = p[2];
                return 3;
            }
            return 2;
        }
    } else if (p[1] == '=') {
        switch (p[0]) {
        case '/':
        case '!':
        case '%':
        case '&':
        case '*':
        case '+':
        case '-':
        case '<':
        case '>':
        case '^':
        case '|':
            out[1] = p[1];
            return 2;
        }
    } else if (p[0] == '-' && p[1] == '>') {
        out[1] = p[1];
        return 2;
    }
    return 1;
}

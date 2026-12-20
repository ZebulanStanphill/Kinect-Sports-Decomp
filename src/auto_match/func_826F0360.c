typedef struct Str_826F0360 {
    char *p;
    unsigned int n;
} Str_826F0360;

extern int isdigit(int c);
extern int fn_82F65B18(const char *s);

static __forceinline Str_826F0360 get_token(Str_826F0360 *s, char delim)
{
    Str_826F0360 tok;
    unsigned int i = 0;
    char *p = s->p;

    for (; i < s->n; i++) {
        if (p[i] == 0 || p[i] == delim) {
            break;
        }
    }
    tok.p = p;
    tok.n = i;
    return tok;
}

static __forceinline void advance(Str_826F0360 *s, unsigned int k)
{
    unsigned int n = s->n;

    if (n < k) {
        k = n;
    }
    s->n = n - k;
    s->p = s->p + k;
}

int fn_826F0360(Str_826F0360 *s, int def, char delim)
{
    Str_826F0360 tok = get_token(s, delim);

    if (tok.n != 0 && tok.p != 0 && isdigit(tok.p[0]) != 0) {
        unsigned int j;
        for (j = 1; j < tok.n; j++) {
            if (isdigit(tok.p[j]) == 0) {
                break;
            }
        }
        advance(s, j);
        return fn_82F65B18(tok.p);
    }
    return def;
}

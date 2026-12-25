struct Tok_827A5970 {
    int type;
    unsigned int ptr;
    unsigned int len;
};

struct Toks_827A5970 {
    Tok_827A5970 *data;
    unsigned int count;
};

struct Out_827A5970 {
    void **data;
    unsigned int count;
};

struct Str_827A5970;

extern "C" char lbl_82196582[];
extern "C" int *lbl_831E7E64;
extern "C" void fn_8268AFB0(Str_827A5970 *, int *);
extern "C" void fn_8268AFD8(Str_827A5970 *);
extern "C" void fn_8268B120(Str_827A5970 *, int);
extern "C" void fn_8268B190(Str_827A5970 *, unsigned int, unsigned int);
extern "C" void fn_8278D038(void *, const char *, unsigned int);

struct Str_827A5970 {
    char *first;
    unsigned int len;
    int pad[6];

    Str_827A5970()
    {
        fn_8268AFB0(this, lbl_831E7E64);
    }

    ~Str_827A5970()
    {
        fn_8268AFD8(this);
    }

    const char *c_str() const
    {
        return first ? first : lbl_82196582;
    }
};

extern "C" void fn_827A5970(int unused, Out_827A5970 *out, Toks_827A5970 *toks)
{
    unsigned int n = toks->count;
    unsigned int i = 0;
    Str_827A5970 s;
    while (i < n) {
        if (s.len != 0) {
            fn_8268B120(&s, 0x2c);
        }
        if (toks->data[i].type == 2) {
            i++;
            if (n < i + 1) {
                return;
            }
        }
        Tok_827A5970 *tk = &toks->data[i];
        int t = tk->type;
        if (t != 0 && (t != 1 || tk->len <= 2)) {
            return;
        }
        unsigned int a = tk->ptr;
        unsigned int b = tk->len;
        if (t == 1) {
            a += 2;
            b -= 2;
        }
        fn_8268B190(&s, a, b);
        do {
            if (i >= n) {
                goto phase2;
            }
            t = toks->data[i].type;
            i++;
        } while (t != 5);
    }
phase2:
    for (unsigned int k = 0; k < out->count; k++) {
        fn_8278D038(out->data[k], s.c_str(), 0xffffffff);
    }
}

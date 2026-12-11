extern int fn_82790270(char *, const char *, unsigned int);
extern char lbl_821ADAE0[];
extern char lbl_820116C4[];
extern char lbl_821ADAE8[];
extern char lbl_820117A0[];

typedef struct Fl_827A6598 {
    char pad[0x16];
    unsigned short flags;
} Fl_827A6598;

typedef struct Item_827A6598 {
    char pad[0x2c];
    Fl_827A6598 fl;
} Item_827A6598;

typedef struct List_827A6598 {
    Item_827A6598 **items;
    unsigned int count;
} List_827A6598;

typedef struct Tok_827A6598 {
    int kind;
    char *str;
    unsigned int len;
} Tok_827A6598;

typedef struct Toks_827A6598 {
    Tok_827A6598 *t;
    unsigned int n;
} Toks_827A6598;

static __forceinline void Apply(List_827A6598 *l, unsigned int andm, unsigned int orm)
{
    unsigned int i;
    Fl_827A6598 *f;

    for (i = 0; i < l->count; i++) {
        f = &l->items[i]->fl;
        f->flags = f->flags & andm | orm;
    }
}

void fn_827A6598(int unused, List_827A6598 *l, Toks_827A6598 *tk)
{
    int ix = 0;
    Tok_827A6598 *t;
    char *s;
    unsigned int n;

    if (tk->t->kind != 2 || (ix = 1, tk->n >= 2)) {
        t = &tk->t[ix];
        if (t->kind == 0 || (t->kind == 1 && t->len > 2)) {
            s = t->str;
            n = t->len;
            if (t->kind == 1) {
                s = s + 2;
                n = n - 2;
            }
            if (fn_82790270(s, lbl_821ADAE0, n < 4 ? n : 4) == 0) {
                Apply(l, 0xf9fe, 1);
            } else if (fn_82790270(s, lbl_820116C4, n < 6 ? n : 6) == 0) {
                Apply(l, 0xffff, 0x601);
            } else if (fn_82790270(s, lbl_821ADAE8, n < 5 ? n : 5) == 0) {
                Apply(l, 0xf9fe, 0x201);
            } else if (fn_82790270(s, lbl_820117A0, n < 7 ? n : 7) == 0) {
                Apply(l, 0xf9fe, 0x401);
            }
        }
    }
}

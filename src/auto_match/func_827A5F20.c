extern void fn_8278D368(int, int);
extern int fn_82790270(const char *, const char *, unsigned int);
extern char lbl_821AE24C[];
extern char lbl_82011774[];

typedef struct Tok_827A5F20 {
    int type;
    const char *str;
    unsigned int len;
} Tok_827A5F20;

typedef struct TokList_827A5F20 {
    Tok_827A5F20 *toks;
    unsigned int n;
} TokList_827A5F20;

typedef struct ObjList_827A5F20 {
    int *data;
    unsigned int count;
} ObjList_827A5F20;

void fn_827A5F20(void *param_1, ObjList_827A5F20 *list, TokList_827A5F20 *tl)
{
    int idx;
    Tok_827A5F20 *t;
    const char *s;
    unsigned int len, n;
    unsigned int i;
    unsigned int j;

    idx = 0;
    if (tl->toks[0].type != 2 || (idx = 1, tl->n >= 2)) {
        t = tl->toks + idx;
        if (t->type == 0 || (t->type == 1 && t->len > 2)) {
            s = t->str;
            len = t->len;
            if (t->type == 1) {
                s = s + 2;
                len = len - 2;
            }
            n = len < 6 ? len : 6;
            if (fn_82790270(s, lbl_821AE24C, n) == 0) {
                for (j = 0; j < list->count; j++)
                    fn_8278D368(list->data[j], 0);
            } else {
                n = len < 6 ? len : 6;
                if (fn_82790270(s, lbl_82011774, n) == 0) {
                    for (i = 0; i < list->count; i++)
                        fn_8278D368(list->data[i], 1);
                }
            }
        }
    }
}

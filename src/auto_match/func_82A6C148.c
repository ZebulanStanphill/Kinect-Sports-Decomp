extern void fn_82C2B590(void *p);

typedef struct Obj_82A6C148 {
    char pad0[0x22];
    unsigned short n;
    char pad1[0x224 - 0x24];
    void ***tbl;
} Obj_82A6C148;

void fn_82A6C148(Obj_82A6C148 *o)
{
    int n;
    int i;
    int j;

    n = o->n;
    if (o->tbl != 0) {
        i = 1;
        if (n >= 1) {
            do {
                if (i > 6) {
                    for (j = 0; j < i; j++) {
                        if (o->tbl[i][j] != 0) {
                            fn_82C2B590(o->tbl[i][j]);
                            o->tbl[i][j] = 0;
                        }
                    }
                }
                if (o->tbl[i] != 0) {
                    fn_82C2B590(o->tbl[i]);
                    o->tbl[i] = 0;
                }
                i = i + 1;
            } while (i <= n);
        }
        if (o->tbl != 0) {
            fn_82C2B590(o->tbl);
            o->tbl = 0;
        }
    }
}

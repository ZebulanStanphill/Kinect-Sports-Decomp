extern int fn_8299E060(void *self, int a, int b, int c);

typedef struct {
    unsigned int word;
    int pad;
    int *table;
} Entry_8299E4C0;

typedef struct {
    int pad0;
    unsigned int key;
    int pad8;
    int value;
} Obj_8299E4C0;

typedef struct Ctx_8299E4C0 {
    char pad0[0x14];
    Obj_8299E4C0 **objs;
    char pad18[0x4c - 0x18];
    unsigned int count;
    char pad50[0x88 - 0x50];
    unsigned int key;
    char pad8c[0x224 - 0x8c];
    int f224;
    char pad228[0x230 - 0x228];
    int f230;
    Entry_8299E4C0 **entries;
} Ctx_8299E4C0;

int fn_8299E4C0(Ctx_8299E4C0 *p)
{
    unsigned int i = 0;
    if (p->count > 0) {
        do {
            Entry_8299E4C0 **arr = p->entries;
            unsigned int **warr = (unsigned int **)p->entries;
            unsigned int **w2arr = (unsigned int **)p->entries;
            int ***tarr = (int ***)p->entries;
            if (arr[i] != 0) {
                unsigned int w = *warr[i];
                unsigned int idx = w & 0xfffff;
                if (((w & 0xfff00000) == 0x60500000 || (*w2arr[i] & 0xfff00000) == 0x60000000)) {
                    Obj_8299E4C0 *o = p->objs[tarr[i][2][idx]];
                    if (o->key == p->key) {
                        int r = fn_8299E060(p, p->f230, p->f224, o->value);
                        if (r < 0)
                            return r;
                    }
                }
            }
            i++;
        } while (i < p->count);
    }
    return 0;
}

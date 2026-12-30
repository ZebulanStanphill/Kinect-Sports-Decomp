typedef struct Item24_8284DFA0 {
    unsigned int *ptr; /* 0x00 */
    unsigned int size; /* 0x04 */
    unsigned int id;   /* 0x08 */
} Item24_8284DFA0;

typedef struct Item30_8284DFA0 {
    unsigned int a;  /* 0x00 */
    unsigned int b;  /* 0x04 */
    unsigned int id; /* 0x08 */
    unsigned int c;  /* 0x0c */
} Item30_8284DFA0;

typedef struct Pair_8284DFA0 {
    unsigned int a; /* 0x00 */
    unsigned int b; /* 0x04 */
} Pair_8284DFA0;

typedef struct Group40_8284DFA0 {
    char pad00[0x20];
    int kind;        /* 0x20 */
    unsigned int id; /* 0x24 */
    char pad28[4];
    int count;             /* 0x2c */
    Pair_8284DFA0 *pairs;  /* 0x30 */
    unsigned int curIndex; /* 0x34 */
    int nextIndex;         /* 0x38 */
} Group40_8284DFA0;

typedef struct State_8284DFA0 {
    char pad00[0xc];
    unsigned int **arr0c;   /* 0x0c */
    unsigned int *arr10;    /* 0x10 */
    int count14;            /* 0x14 */
    unsigned int **arr18;   /* 0x18 */
    unsigned int *arr1c;    /* 0x1c */
    int count20;            /* 0x20 */
    Item24_8284DFA0 *arr24; /* 0x24 */
    unsigned char *flags28; /* 0x28 */
    int count2c;            /* 0x2c */
    Item30_8284DFA0 *arr30; /* 0x30 */
    int count34;            /* 0x34 */
    char pad38[4];
    int count3c;             /* 0x3c */
    Group40_8284DFA0 *arr40; /* 0x40 */
} State_8284DFA0;

extern unsigned int fn_82631BF8(unsigned int arg);
extern void fn_82631738(unsigned int a, unsigned int b);
extern void fn_82A938E8(unsigned int id, unsigned int flags, int a, unsigned int b, unsigned int c);
extern void fn_82A93980(unsigned int id, int a, unsigned int b, int c, unsigned int d, unsigned int e);

void fn_8284DFA0(State_8284DFA0 *selfArg)
{
    State_8284DFA0 *self = selfArg;
    int i;
    int j;

    for (i = 0; i < self->count20; i++) {
        unsigned int arg = self->arr1c[i];
        unsigned int *dst = self->arr18[i];
        *dst = fn_82631BF8(arg);
    }
    for (i = 0; i < self->count14; i++) {
        fn_82631738(*self->arr0c[i], self->arr10[i]);
    }
    {
        int k;
        for (k = 0; k < self->count2c; k++) {
            fn_82A938E8(self->arr24[k].id, self->flags28[k] == 1 ? 4 : 0, 0, self->arr24[k].size,
                        *self->arr24[k].ptr);
        }
    }
    for (i = 0; i < self->count34; i++) {
        fn_82A93980(self->arr30[i].id, 0, self->arr30[i].c, 0, self->arr30[i].b, self->arr30[i].a);
    }
    for (i = 0; i < self->count3c; i++) {
        for (j = 0; j < self->arr40[i].count; j++) {
            switch (self->arr40[i].kind) {
            case 0:
                fn_82A93980(self->arr40[i].id, 0, 6, 0, self->arr40[i].pairs[j].b, self->arr40[i].pairs[j].a);
                break;
            case 1:
                fn_82A938E8(self->arr40[i].id, 0, 0, self->arr40[i].pairs[j].b, self->arr40[i].pairs[j].a);
                break;
            }
        }
        self->arr40[i].curIndex = 0;
        self->arr40[i].nextIndex = 1 % self->arr40[i].count;
    }
}

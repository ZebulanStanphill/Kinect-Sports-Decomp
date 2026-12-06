typedef struct BigTable_82FFDD28 {
    int head;        /* 0x00 */
    int slots[0xc1]; /* 0x04 */
    int count;       /* 0x308 */
} BigTable_82FFDD28;

typedef struct SmallTable_82FFDD28 {
    int head;        /* 0x00 */
    int slots[0x1f]; /* 0x04 */
    int count;       /* 0x80 */
} SmallTable_82FFDD28;

typedef struct Obj_82FFDD28 {
    int pad0;
    char sub4[0x68];           /* 0x04 */
    char sub6c[0x24];          /* 0x6c */
    BigTable_82FFDD28 big;     /* 0x90 */
    char sub39c[0x80];         /* 0x39c */
    SmallTable_82FFDD28 small; /* 0x41c */
} Obj_82FFDD28;

extern int fn_82FF8530(void *self);
extern void fn_82FFDC78(Obj_82FFDD28 *self);
extern int fn_82FFDE60(void *self, int a, int b, int c);
extern void fn_8302B558(void *self);
extern int lbl_8326430C[];
extern int lbl_831BC768;
extern int lbl_832645A4;

static __forceinline void ResetBig(BigTable_82FFDD28 *table)
{
    int i;
    int *q = &table->head;
    int g = lbl_831BC768;

    table->count = 0;
    table->head = g;
    for (i = 0; i < 0xc1; i++) {
        q[i + 1] = 0;
    }
}

static __forceinline void ResetSmall(SmallTable_82FFDD28 *table)
{
    int i;
    int *q = &table->head;
    int g = lbl_831BC768;

    table->head = g;
    table->count = 0;
    for (i = 0; i < 0x1f; i++) {
        q[i + 1] = 0;
    }
}

void fn_82FFDD28(Obj_82FFDD28 *self)
{
    int value;

    value = lbl_8326430C[6];
    lbl_832645A4 = value == -1 ? lbl_831BC768 : value;
    fn_8302B558(self->sub39c);
    if (fn_82FF8530(self->sub4) == 1) {
        ResetBig(&self->big);
        ResetSmall(&self->small);
        if (fn_82FFDE60(self->sub6c, 10, -1, lbl_831BC768) == 1) {
            fn_82FFDC78(self);
        }
    }
}

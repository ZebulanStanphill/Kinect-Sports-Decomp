typedef struct Sub_82483AD8 {
    char pad0[0x4c];
    int unk4C;
    int unk50;
    int unk54;
    char pad58[0x1c];
    int unk74;
    char pad78[0x74];
    void *child;
    char padF0[0x878];
} Sub_82483AD8;

typedef struct Holder_82483AD8 {
    char pad0[0x844];
    int unk844;
    char pad848[0x80];
    int unk8C8;
} Holder_82483AD8;

typedef struct Obj_82483AD8 {
    char pad0[8];
    int state;
    int padc;
    Sub_82483AD8 sub;
    Holder_82483AD8 *holder;
    void *unk97C;
    int unk980;
} Obj_82483AD8;

extern unsigned char lbl_832766F1[];

extern int fn_82292BC0(int a, int b, int c);
extern int fn_82292C30(int a);
extern int fn_82292D50(int a);
extern int fn_8254B438(int a);
extern int fn_8247F240(Sub_82483AD8 *s, int a);
extern int fn_822746B8(void *p, int a);
extern int fn_8255B1E0(int a, void **b, int c, int d, int e, int f, int g, float h, int i);

void fn_82483AD8(Obj_82483AD8 *self)
{
    Sub_82483AD8 *sub;
    int state;

    if (lbl_832766F1[1] == 0) {
        fn_82292BC0(0, 0, 0);
        fn_82292C30(0);
        fn_82292D50(1);
        fn_8254B438(self->holder->unk8C8);
        state = self->state;
        sub = &self->sub;
        sub->unk4C = 0;
        sub->unk50 = 0;
        sub->unk74 = 0;
        sub->unk54 = 1;
        if (state == 6) {
            fn_8247F240(sub, 0);
        }
        if (sub->child != 0) {
            fn_822746B8(sub->child, 0);
            sub->child = 0;
        }
        state = self->state;
        self->unk980 = 1;
        lbl_832766F1[0] = 1;
        if ((state == 5 || state == 6) && self->unk97C != 0) {
            fn_8255B1E0(self->holder->unk844, &self->unk97C, 1, 0, 0, 0, 1, 0.0f, 1);
        }
    }
}

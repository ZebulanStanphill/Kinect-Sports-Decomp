typedef struct Sub_82483AD8 {
    char pad[0xec];
    void *child;            /* 0xec (0xfc in parent) */
} Sub_82483AD8;

typedef struct Obj_82483AD8 {
    char pad0[8];
    int state;              /* 0x8 */
    int padc;               /* 0xc */
    Sub_82483AD8 sub;       /* 0x10 */
} Obj_82483AD8;

extern unsigned char lbl_832766F1[];
extern float lbl_821CC160;

extern int fn_82292BC0(int a, int b, int c);
extern int fn_82292C30(int a);
extern int fn_82292D50(int a);
extern int fn_8254B438(int a);
extern int fn_8247F240(Sub_82483AD8 *s, int a);
extern int fn_822746B8(void *p, int a);
extern int fn_8255B1E0(int a, void **b, int c, int d, int e, int f, int g,
                       float h, int i);

void fn_82483AD8(Obj_82483AD8 *o)
{
    char *p = (char *)o;
    Sub_82483AD8 *s;
    int st;

    if (lbl_832766F1[1] == 0) {
        fn_82292BC0(0, 0, 0);
        fn_82292C30(0);
        fn_82292D50(1);
        fn_8254B438(*(int *)(*(char **)(p + 0x978) + 0x8c8));
        s = &o->sub;
        *(int *)(p + 0x5c) = 0;
        *(int *)(p + 0x60) = 0;
        *(int *)(p + 0x84) = 0;
        *(int *)(p + 0x64) = 1;
        if (o->state == 6) {
            fn_8247F240(s, 0);
        }
        if (s->child != 0) {
            fn_822746B8(s->child, 0);
            s->child = 0;
        }
        st = o->state;
        *(int *)(p + 0x980) = 1;
        lbl_832766F1[0] = 1;
        if ((st == 5 || st == 6) && *(void **)(p + 0x97c) != 0) {
            fn_8255B1E0(*(int *)(*(char **)(p + 0x978) + 0x844),
                        (void **)(p + 0x97c), 1, 0, 0, 0, 1,
                        lbl_821CC160, 1);
        }
    }
}

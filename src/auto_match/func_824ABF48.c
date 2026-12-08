typedef struct Triple_824ABF48 {
    int a, b, c;
} Triple_824ABF48;

typedef struct Src_824ABF48 {
    int pad[0x12];
    Triple_824ABF48 t48;
} Src_824ABF48;

typedef struct Obj_824ABF48 {
    char *vt;
    int pad[0xe];
    int f3c;
} Obj_824ABF48;

extern void *fn_8265C9E0(int size);
extern void fn_82F53A20(void *p, Src_824ABF48 *src);
extern char lbl_821BFCCC[];
extern Triple_824ABF48 lbl_832657EC;

Obj_824ABF48 *fn_824ABF48(Src_824ABF48 *src)
{
    Obj_824ABF48 *p = (Obj_824ABF48 *)fn_8265C9E0(0x40);
    if (p != 0) {
        fn_82F53A20(p, src);
        p->f3c = 0;
        {
            int b;
            int c = src->t48.c;
            int a;
            lbl_832657EC.c = c;
            b = src->t48.b;
            a = src->t48.a;
            lbl_832657EC.b = b;
            lbl_832657EC.a = a;
        }
        p->vt = lbl_821BFCCC;
        return p;
    }
    return 0;
}

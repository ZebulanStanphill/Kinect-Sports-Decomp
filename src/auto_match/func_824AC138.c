typedef struct Triple_824AC138 {
    int a, b, c;
} Triple_824AC138;

typedef struct Src_824AC138 {
    int pad[0x12];
    Triple_824AC138 t48;
} Src_824AC138;

typedef struct Obj_824AC138 {
    char *vt;
    int pad[0xe];
    int f3c;
} Obj_824AC138;

extern void *fn_8265C9E0(int size);
extern void fn_82F53A20(void *p, Src_824AC138 *src);
extern char lbl_821BFD10[];
extern Triple_824AC138 lbl_831C4EA8;

Obj_824AC138 *fn_824AC138(Src_824AC138 *src)
{
    Obj_824AC138 *p = (Obj_824AC138 *)fn_8265C9E0(0x40);
    if (p != 0) {
        fn_82F53A20(p, src);
        p->f3c = 0;
        {
            int b;
            int c = src->t48.c;
            int a;
            lbl_831C4EA8.c = c;
            b = src->t48.b;
            a = src->t48.a;
            lbl_831C4EA8.b = b;
            lbl_831C4EA8.a = a;
        }
        p->vt = lbl_821BFD10;
        return p;
    }
    return 0;
}

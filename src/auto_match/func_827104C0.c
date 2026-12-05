typedef struct Rc_827104C0 {
    int a;
    int b;
    int refs;
} Rc_827104C0;

typedef struct Sb_827104C0 {
    const char *str;
    int len;
    char pad[0x18];
} Sb_827104C0;

typedef struct Obj_827104C0 {
    int pad0;
    int f4;
    unsigned int f8;
    int padc[3];
    int f18;
    int f1c;
} Obj_827104C0;

extern void fn_82681838(int, Rc_827104C0 **);
extern void fn_8268AFB0(Sb_827104C0 *, int);
extern void fn_8268AFD8(Sb_827104C0 *);
extern void fn_8268B120(Sb_827104C0 *, unsigned int);
extern void fn_826944C8(Rc_827104C0 *);
extern Rc_827104C0 *fn_82694610(int, const char *, int);
extern int fn_826957D0(Obj_827104C0 *, int);
extern double fn_826972E0(int, int);
extern int lbl_831E7E64;
extern char lbl_82196582[];

void fn_827104C0(Obj_827104C0 *p)
{
    Rc_827104C0 *r;
    Sb_827104C0 sb;
    int i;
    int h;
    int hd;
    const char *s;

    fn_8268AFB0(&sb, lbl_831E7E64);
    i = 0;
    if (p->f1c > 0) {
        do {
            h = p->f18;
            hd = fn_826957D0(p, i);
            fn_8268B120(&sb, (unsigned int)fn_826972E0(hd, h));
            i++;
        } while (i < p->f1c);
    }
    s = sb.str;
    if (s == 0) {
        s = lbl_82196582;
    }
    r = fn_82694610(*(int *)(p->f18 + 0x78) + 0x254, s, sb.len);
    {
        Rc_827104C0 *tmp;
        int c = r->refs;
        tmp = r;
        r->refs = c + 1;
        fn_82681838(p->f4, &tmp);
    }
    if (--r->refs == 0) {
        fn_826944C8(r);
    }
    fn_8268AFD8(&sb);
}

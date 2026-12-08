typedef struct Entry_822886B0 {
    int type;
    int extra;
    union {
        double d;
        unsigned char b;
        void *ptr;
    } v;
} Entry_822886B0;

typedef struct Res_822886B0 {
    int a;
    void *b;
} Res_822886B0;

typedef struct Out_822886B0 {
    int a;
    int b;
} Out_822886B0;

extern void fn_822315A0(void *p);
extern void fn_82273C88(Entry_822886B0 *e);
extern void fn_82273CD8(Entry_822886B0 *e, int type);
extern void fn_822869F0(char *p);
extern void fn_82288558(char *p, Out_822886B0 *o);
extern void fn_822888F0(Res_822886B0 *r, char *p);
extern int fn_82486958(void *p);
extern void fn_82517978(Out_822886B0 *o, int a, void *b, int c);
extern void fn_82672C20(int a, void *name, Entry_822886B0 *e, int n);
extern void *lbl_831CEE88[];

static __forceinline void SetNum_822886B0(Entry_822886B0 *e, int v)
{
    fn_82273CD8(e, 3);
    e->v.d = (double)v;
}

static __forceinline void SetBool_822886B0(Entry_822886B0 *e, unsigned char v)
{
    fn_82273CD8(e, 2);
    e->v.b = v;
}

static __forceinline void SetPtr_822886B0(Entry_822886B0 *e, void *v)
{
    fn_82273CD8(e, 5);
    e->v.ptr = v;
}

void fn_822886B0(char *p)
{
    Res_822886B0 s;
    Entry_822886B0 e[7];
    Entry_822886B0 *q;
    int n;
    int cnt;
    int i;
    int ret;
    int x;
    int b;
    int sa;
    void *sb;

    n = 1;
    fn_822888F0(&s, p);
    if (*(int *)(p + 0x604) != 1) {
        switch (*(unsigned int *)(*(char **)(p + 0x11f0) + 0x18b8)) {
        case 0:
        case 2:
            n = *(int *)(p + 0x6a0) + 1;
            break;
        case 1:
            n = (*(int *)(p + 0x6a0) == 2) + 1;
            break;
        }
    }
    fn_822869F0(p);
    cnt = 0;
    for (i = 0; i < 4; i++) {
        if (*(int *)(p + 0x6a8 + i * 0x40) != 4) {
            cnt++;
        }
    }
    ret = fn_82486958(*(void **)(p + 0x11f0));
    x = *(int *)(p + 0x608);
    b = (x == 9 || x == 2 || x == 3);
    for (i = 0; i < 7; i++) {
        e[i].type = 0;
        e[i].extra = 0;
    }
    SetNum_822886B0(&e[0], n);
    SetBool_822886B0(&e[1], *(int *)(p + 0x604) == 1);
    SetPtr_822886B0(&e[2], p + 0x7d0);
    SetPtr_822886B0(&e[3], p + 0x9d0);
    SetNum_822886B0(&e[4], cnt);
    SetNum_822886B0(&e[5], ret + 1);
    SetNum_822886B0(&e[6], b != 0);
    sa = s.a;
    fn_82672C20(sa, lbl_831CEE88[*(int *)(*(char **)(p + 0x11f0) + 0x18b8)], e, 7);
    {
        Out_822886B0 out;
        out.a = 0;
        out.b = 0;
        sb = s.b;
        fn_82517978(&out, sa, sb, 0);
        fn_82288558(p, &out);
    }
    q = e + 7;
    i = 6;
    do {
        q--;
        fn_82273C88(q);
        i--;
    } while (i >= 0);
    if (sb != 0) {
        fn_822315A0(sb);
    }
}

typedef struct Rc_8274C758 {
    int pad0;
    int refs;
    int pad8;
} Rc_8274C758;

typedef struct A_8274C758 {
    int *obj;
    int pad;
} A_8274C758;

typedef struct B_8274C758 {
    unsigned a;
    unsigned b;
    unsigned char flags;
} B_8274C758;

typedef struct Obj_8274C758 {
    int pad0;
    char *st;
    int pad8[4];
    int m18;
    int m1c;
} Obj_8274C758;

extern void fn_8267BE38(void *);
extern void fn_8267C498(void *);
extern void fn_826824B0(unsigned);
extern void fn_826944C8(void *);
extern int *fn_82695370(char *, int);
extern void fn_826959C8(char *);
extern char *fn_826957D0(Obj_8274C758 *, int);
extern int *fn_82696958(char *, int);
extern void fn_82696B20(B_8274C758 *, char *, int);
extern void fn_82696D38(A_8274C758 *, char *, int, int, int);
extern void fn_8269A608(void *);
extern int *fn_8269F500(int *);
extern int fn_826A7398(int);
extern void fn_82709BF8(int, A_8274C758 *, int *, int *, B_8274C758 *);

void fn_8274C758(Obj_8274C758 *self)
{
    char *st = self->st;
    fn_826959C8(st);
    *st = 0;
    if (self->m1c >= 3) {
        int v;
        int m;
        A_8274C758 a;
        B_8274C758 b;
        int *q;
        int *r;
        int *t;
        int *ao;
        v = fn_826A7398(self->m18);
        {
            int m18 = self->m18;
            char *nm = fn_826957D0(self, 0);

            fn_82696D38(&a, nm, m18, -1, 0);
        }
        m = self->m18;
        fn_82696B20(&b, fn_826957D0(self, 2), m);
        q = 0;
        r = 0;
        if (*fn_826957D0(self, 1) == 7) {
            int *p;
            int x;
            m = self->m18;
            p = fn_82695370(fn_826957D0(self, 1), m);
            if (p != 0) {
                {
                    int *cnt = &p[1];
                    *cnt = *cnt + 1;
                }
                x = p[0x20];
                if (x == 0)
                    t = fn_8269F500(p);
                else
                    t = (int *)x;
                if (t != 0)
                    *t = *t + 1;
                q = t;
                fn_8267C498(p);
            }
        } else {
            m = self->m18;
            t = fn_82696958(fn_826957D0(self, 1), m);
            if (t != 0)
                t[2] = (t[2] + 1) & 0x8fffffff;
            r = t;
        }
        fn_82709BF8(v, &a, q, r, &b);
        st = self->st;
        fn_826959C8(st);
        *st = 2;
        st[4] = 1;
        if (r != 0)
            fn_826824B0((unsigned)r);
        if (q != 0) {
            *q = *q - 1;
            if (*q <= 0) {
                fn_8269A608(q);
                fn_8267BE38(q);
            }
        }
        if ((b.flags & 2) == 0 && b.a != 0)
            fn_826824B0(b.a);
        b.a = 0;
        if ((b.flags & 1) == 0 && b.b != 0)
            fn_826824B0(b.b);
        b.b = 0;
        ao = a.obj;
        if (--ao[2] == 0)
            fn_826944C8(ao);
    }
}

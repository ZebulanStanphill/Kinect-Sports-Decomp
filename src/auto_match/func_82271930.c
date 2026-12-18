typedef struct SharedPtr_82271930 {
    void *px;
    int *rep;
} SharedPtr_82271930;

typedef struct Rep_82271930 {
    void *vt;
    int uses;
    int weak;
    int pad;
    void *objvt;
} Rep_82271930;

typedef struct Owner_82271930 {
    char pad0[4];
    unsigned m4;
    char pad8[0x108];
    void *m110;
    char pad114[4];
    void *m118;
} Owner_82271930;

extern char lbl_821A89BC[];
extern char lbl_821A8D8C[];
extern char lbl_820E975C[];
extern void fn_822315A0(int *);
extern void fn_822794D0(void *, int, int, int, int);
extern SharedPtr_82271930 *fn_82279C58(SharedPtr_82271930 *, void *);
extern void fn_8228C2C8(void *, void *);
extern void *fn_8265C9E0(int);
extern void fn_8266F678(void *, int);
extern void fn_8266F6A8(void *, int);
extern void fn_82671E20(void *, int);
extern void fn_82671F28(void *, int);
extern void fn_823F2E20(void **, SharedPtr_82271930 *);

static __forceinline Rep_82271930 *NewRep(int id)
{
    Rep_82271930 *p = (Rep_82271930 *)fn_8265C9E0(0x140);
    if (p != 0) {
        void **sub = &p->objvt;
        p->vt = lbl_821A8D8C;
        p->uses = 1;
        p->weak = 1;
        if (sub != 0) {
            fn_822794D0(sub, id, 1, 1, 0);
            *sub = lbl_821A89BC;
        }
        return p;
    }
    return 0;
}

void fn_82271930(Owner_82271930 *self, int a, int b)
{
    SharedPtr_82271930 t;
    SharedPtr_82271930 s0;
    SharedPtr_82271930 s1;
    SharedPtr_82271930 s2;
    SharedPtr_82271930 s3;
    SharedPtr_82271930 s4;
    SharedPtr_82271930 s5;
    Rep_82271930 *p;
    void **d1;
    void **d2;
    SharedPtr_82271930 *pp;
    unsigned k;
    p = NewRep(a);
    t.rep = (int *)p;
    t.px = &p->objvt;
    d1 = &self->m110;
    fn_823F2E20(d1, &t);
    if (t.rep != 0)
        fn_822315A0(t.rep);
    p = NewRep(b);
    t.rep = (int *)p;
    t.px = &p->objvt;
    d2 = &self->m118;
    fn_823F2E20(d2, &t);
    if (t.rep != 0)
        fn_822315A0(t.rep);
    fn_8266F6A8(fn_82279C58(&s0, *d1)->px, 0x20);
    if (s0.rep != 0)
        fn_822315A0(s0.rep);
    fn_8266F678(fn_82279C58(&s1, *d1)->px, 1);
    if (s1.rep != 0)
        fn_822315A0(s1.rep);
    fn_8266F6A8(fn_82279C58(&s2, *d2)->px, 0x20);
    if (s2.rep != 0)
        fn_822315A0(s2.rep);
    fn_8266F678(fn_82279C58(&s3, *d2)->px, 1);
    if (s3.rep != 0)
        fn_822315A0(s3.rep);
    if (self->m4 != 0) {
        k = self->m4 + 0x198;
        pp = fn_82279C58(&s4, *d1);
        fn_82671E20(pp->px, k);
        if (s4.rep != 0)
            fn_822315A0(s4.rep);
        k = self->m4 + 0x198;
        pp = fn_82279C58(&s5, *d2);
        fn_82671F28(pp->px, k);
        if (s5.rep != 0)
            fn_822315A0(s5.rep);
    }
    fn_8228C2C8(*d1, lbl_820E975C);
    fn_8228C2C8(*d2, lbl_820E975C);
}

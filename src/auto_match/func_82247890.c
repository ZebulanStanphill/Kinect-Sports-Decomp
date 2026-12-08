typedef struct Pair_82247890 {
    unsigned int a;
    unsigned int b;
} Pair_82247890;

typedef struct Triple_82247890 {
    unsigned int a;
    unsigned int b;
    unsigned int c;
} Triple_82247890;

typedef struct Info_82247890 {
    int unk0;
    int unk4;
    int unk8;
    int unkC;
} Info_82247890;

extern void *lbl_83297810;
extern int lbl_831D1298[];

extern void *fn_82511928(void);
extern void fn_82513A80(Pair_82247890 *out, void *a, unsigned int b);
extern void fn_82522588(Pair_82247890 *out, Pair_82247890 *in);
extern Info_82247890 *fn_8225F160(void);
extern unsigned char fn_82248AE8(Triple_82247890 *t, int n);
extern void fn_82365BD8(unsigned int p, Pair_82247890 *s);
extern void fn_8251CF80(unsigned int p, int n, Triple_82247890 *t);
extern void fn_822315A0(unsigned int p);

static void *GetMgr_82247890(void)
{
    if (lbl_83297810 == 0) return fn_82511928();
    return lbl_83297810;
}

void fn_82247890(int param_1)
{
    Pair_82247890 s50;
    Pair_82247890 s58;
    Triple_82247890 s60;
    unsigned int key;
    unsigned int target;
    void *mgr;
    unsigned int v;

    key = *(unsigned int *)(param_1 + 0x10);
    fn_82513A80(&s50, GetMgr_82247890(), key);
    fn_82522588(&s58, &s50);
    target = s58.a + 0x4c;
    lbl_831D1298[0x21] = (fn_8225F160()->unk8 == 0) + 5;
    v = fn_8225F160()->unkC;
    s60.a = 0;
    s60.b = 0;
    s60.c = 0;
    lbl_831D1298[0x23] = v;
    if (fn_82248AE8(&s60, 1) != 0) {
        v = s60.a;
        if (v != 0) {
            fn_82365BD8(v, &s50);
        }
        s60.b = v + 8;
    }
    fn_8251CF80(target, 1, &s60);
    if (s58.b != 0) {
        fn_822315A0(s58.b);
    }
    if (s50.b != 0) {
        fn_822315A0(s50.b);
    }
}

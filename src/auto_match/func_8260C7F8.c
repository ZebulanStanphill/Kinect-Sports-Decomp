typedef struct {
    unsigned first;
    unsigned second;
} Pair_8260C7F8;

typedef struct {
    int pad[1];
    unsigned a;
    unsigned b;
    char pad2[0x34];
    unsigned f40;
} Src_8260C7F8;
struct Alloc_8260C7F8;

typedef struct {
    void *pad[3];
    unsigned *(*alloc)(struct Alloc_8260C7F8 *, int, int);
} AllocVt_8260C7F8;

struct Alloc_8260C7F8 {
    AllocVt_8260C7F8 *vt;
};

extern int fn_822315A0(unsigned);
extern int fn_82517978(Pair_8260C7F8 *, unsigned, unsigned, int);
extern unsigned fn_827D9EA8(unsigned);
extern int fn_827DE858(void *, Pair_8260C7F8 *, unsigned);
extern int fn_82811400(void *, int);
extern int lbl_821CB838;
extern struct Alloc_8260C7F8 *lbl_83156AA0;

unsigned *fn_8260C7F8(Src_8260C7F8 *src, unsigned param_2)
{
    unsigned *o;
    Pair_8260C7F8 p1, p2;
    int buf[4];
    unsigned s2;
    unsigned kind;
    unsigned f40;
    o = lbl_83156AA0->vt->alloc(lbl_83156AA0, 0x3c, fn_82811400(buf, 4));
    if (o != 0) {
        p1.first = 0;
        p1.second = 0;
        fn_82517978(&p1, src->a, src->b, 1);
        kind = fn_827D9EA8(param_2);
        p2.first = 0;
        p2.second = 0;
        s2 = p1.second;
        f40 = src->f40;
        fn_82517978(&p2, p1.first, s2, 0);
        fn_827DE858(o, &p2, param_2);
        o[5] = f40;
        o[6] = kind;
        o[7] = 0;
        o[0] = (unsigned)&lbl_821CB838;
        o[9] = 0;
        o[0xa] = 0;
        o[0xb] = 0;
        o[0xc] = 0;
        o[0xd] = 0;
        o[0xe] = 0;
        if (s2 != 0)
            fn_822315A0(s2);
        return o;
    }
    return 0;
}

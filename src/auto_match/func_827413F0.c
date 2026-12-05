typedef struct Ref_827413F0 {
    int unk0;
    int unk4;
    int count;
} Ref_827413F0;

typedef struct Variant_827413F0 {
    unsigned char type;
    unsigned char pad1[7];
    int value;
    int padC;
} Variant_827413F0;

extern char lbl_82012464[];
extern char lbl_82012410[];
extern char lbl_820124CC[];
extern char lbl_82012330[];
extern char lbl_820123E0[];
extern char lbl_820123B0[];
extern char lbl_820123E8[];
extern char lbl_820123C4[];
extern char lbl_820123F8[];

extern void fn_82740EA8(void);
extern void fn_826BF638(void *a, void *b, int *c, void *d, unsigned char *e);
extern void fn_82681728(Ref_827413F0 **out, int base, void *name);
extern void fn_826C1FF8(void *a, int *b, Ref_827413F0 **r, Variant_827413F0 *v, unsigned char *f);
extern void fn_826944C8(Ref_827413F0 *r);
extern void fn_82696330(Variant_827413F0 *v);

void **fn_827413F0(void **param_1, int *param_2)
{
    void **sub;
    Ref_827413F0 *o;
    unsigned char f0;
    unsigned char f1;
    unsigned char f2;
    unsigned char f3;
    unsigned char f4;
    unsigned char f5;
    Ref_827413F0 *r1;
    Ref_827413F0 *r2;
    Ref_827413F0 *r3;
    Ref_827413F0 *r4;
    Ref_827413F0 *r5;
    Variant_827413F0 v;

    fn_82740EA8();
    param_1[0] = lbl_82012464;
    param_1[4] = lbl_82012410;
    param_1[0x11] = lbl_820124CC;
    f0 = 6;
    fn_826BF638(param_1 + 0x11, param_1, param_2, lbl_82012330, &f0);
    sub = param_1 + 4;

    v.type = 0;
    f1 = 2;
    fn_82681728(&r1, *param_2 + 0x254, lbl_820123E0);
    fn_826C1FF8(sub, param_2, &r1, &v, &f1);
    o = r1;
    if (--o->count == 0) {
        fn_826944C8(o);
    }

    f2 = 6;
    fn_82681728(&r2, *param_2 + 0x254, lbl_820123B0);
    fn_826C1FF8(sub, param_2, &r2, &v, &f2);
    o = r2;
    if (--o->count == 0) {
        fn_826944C8(o);
    }

    f3 = 2;
    fn_82681728(&r3, *param_2 + 0x254, lbl_820123E8);
    fn_826C1FF8(sub, param_2, &r3, &v, &f3);
    o = r3;
    if (--o->count == 0) {
        fn_826944C8(o);
    }

    f4 = 6;
    fn_82681728(&r4, *param_2 + 0x254, lbl_820123C4);
    fn_826C1FF8(sub, param_2, &r4, &v, &f4);
    o = r4;
    if (--o->count == 0) {
        fn_826944C8(o);
    }

    f5 = 2;
    fn_82681728(&r5, *param_2 + 0x254, lbl_820123F8);
    fn_826C1FF8(sub, param_2, &r5, &v, &f5);
    o = r5;
    if (--o->count == 0) {
        fn_826944C8(o);
    }

    fn_82696330(&v);
    return param_1;
}

typedef struct Hdr_8294E128 {
    unsigned int op : 12;
    unsigned int count : 20;
} Hdr_8294E128;

typedef struct Rec_8294E128 {
    Hdr_8294E128 hdr;
    int pad04;
    unsigned int *data;
} Rec_8294E128;

typedef struct Obj_8294E128 {
    char pad00[0x78];
    int f78;
    char pad7c[0x104 - 0x7c];
    Rec_8294E128 *rec;
} Obj_8294E128;

typedef struct Scratch_8294E128 {
    unsigned int mask[4];
    unsigned int order[4];
    unsigned int regs[16];
    unsigned int swizzle[10][4];
} Scratch_8294E128;

extern int fn_8294AC48(Obj_8294E128 *o, Rec_8294E128 *rec, const unsigned int *table, unsigned int *regs,
                       unsigned int *mask, unsigned int (*swizzle)[4], unsigned int *order,
                       unsigned int count, int flag);
extern int fn_82964628(Obj_8294E128 *o, int a, int b, int c, double f);
extern const unsigned int lbl_82036690[];
extern double lbl_82005710;

int fn_8294E128(Obj_8294E128 *o)
{
    unsigned int count;
    unsigned int i;
    Rec_8294E128 *rec;
    int second;
    int hr;
    int v;

    count = o->rec->hdr.count;
    {
        Scratch_8294E128 s;
        s.mask[0] = 0;
        s.order[0] = 0;
        s.order[1] = 1;
        s.order[2] = 2;
        second = 0;
        s.order[3] = 3;
        hr = fn_8294AC48(o, o->rec, lbl_82036690 - 0x20, s.regs, s.mask, s.swizzle, s.order, count, 1);
        if (hr == 1) {
            second = 1;
            hr = fn_8294AC48(o, o->rec, lbl_82036690, s.regs, s.mask, s.swizzle, s.order, count, 1);
        }
        if (hr != 0) {
            return hr;
        }
        for (i = 0; i < count; i++) {
            if (s.swizzle[0][i] != s.swizzle[1][i] || s.swizzle[1][i] != s.swizzle[2][i] ||
                s.swizzle[0][i] != s.swizzle[3][i]) {
                return 1;
            }
        }
        rec = o->rec;
        if (second) {
            rec->hdr.count = count;
            rec->hdr.op = 0x737;
        } else {
            rec->hdr.count = count;
            rec->hdr.op = 0x738;
        }
        v = fn_82964628(o, o->f78, 0, 0, lbl_82005710);
        if (v == -1) {
            return 0x8007000e;
        }
        for (i = 0; i < count; i++) {
            o->rec->data[i] = s.swizzle[0][i];
            o->rec->data[count + i] = v;
        }
        return 0;
    }
}

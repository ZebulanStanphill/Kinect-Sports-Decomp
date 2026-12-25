typedef struct HdrBits_8294DBD8 {
    unsigned int op : 12;
    unsigned int count : 20;
} HdrBits_8294DBD8;

typedef struct Hdr_8294DBD8 {
    HdrBits_8294DBD8 hdr;
    int f4;
    int *idx;
    int fc;
    int *ref;
} Hdr_8294DBD8;

typedef struct Info_8294DBD8 {
    int f0;
    unsigned int flags;
} Info_8294DBD8;

typedef struct Node_8294DBD8 {
    int f0;
    int info;
    int f8;
    char padc[0x14];
    double value;
} Node_8294DBD8;

typedef struct Obj_8294DBD8 {
    char pad0[0x10];
    Info_8294DBD8 **infos;
    Node_8294DBD8 **nodes;
    char pad18[0x60];
    int f78;
    char pad7c[0x88];
    Hdr_8294DBD8 *hdr;
} Obj_8294DBD8;

typedef struct Out_8294DBD8 {
    int f0;
    int f4;
    int *idx;
    int fc;
    int *ref;
} Out_8294DBD8;

typedef struct Scratch_8294DBD8 {
    unsigned int mode[4];
    unsigned int order[4];
    unsigned int idx[10][4];
    unsigned int ref[16];
} Scratch_8294DBD8;

extern int fn_8294AC48(Obj_8294DBD8 *o, Hdr_8294DBD8 *hdr, const unsigned int *desc, unsigned int *a,
                       unsigned int *b, unsigned int (*c)[4], unsigned int *d, unsigned int count, int e);
extern void *fn_82963998(unsigned int size);
extern Out_8294DBD8 *fn_829632A0(void *mem);
extern int fn_82963A30(Out_8294DBD8 *out, unsigned int flags, unsigned int a, unsigned int b, int c);
extern int fn_829632F0(Out_8294DBD8 *out, Hdr_8294DBD8 *hdr);
extern int fn_82964628(Obj_8294DBD8 *o, int a, int b, int c, double d);
extern int fn_82963D50(Hdr_8294DBD8 *hdr, Out_8294DBD8 *out);
extern void fn_82BA02A8(Out_8294DBD8 *out);
extern void fn_829639F0(Out_8294DBD8 *out);
extern void *memcpy(void *dst, const void *src, unsigned int n);
extern const unsigned int lbl_82036370[];
extern double lbl_82005710;

int fn_8294DBD8(Obj_8294DBD8 *o)
{
    unsigned int count;
    unsigned int flags;
    unsigned int i;
    unsigned int j;
    int fwd;
    int rev;
    int hr;
    int node;
    double value;
    void *mem;
    Out_8294DBD8 *out;
    Node_8294DBD8 *a;
    Node_8294DBD8 *b;

    count = o->hdr->hdr.count;
    {
        Scratch_8294DBD8 s;
        s.mode[0] = 0;
        s.order[0] = 0;
        s.order[1] = 1;
        s.order[2] = 2;
        s.order[3] = 3;
        hr = fn_8294AC48(o, o->hdr, lbl_82036370, s.ref, s.mode, s.idx, s.order, count, 1);
        if (hr != 0)
            return hr;
        fwd = 0;
        rev = 0;
        flags = 0;
        i = 0;
        value = lbl_82005710;
        if (count != 0) {
            do {
                a = o->nodes[s.idx[1][0]];
                b = o->nodes[s.idx[2][0]];
                if ((o->infos[a->info]->flags & 0x100) == 0)
                    return 1;
                if ((o->infos[b->info]->flags & 0x100) == 0)
                    return 1;
                if (a->f8 != -1)
                    return 1;
                if (b->f8 != -1)
                    return 1;
                if (a->value == 1.0 && b->value == value) {
                    fwd = 1;
                } else {
                    if (b->value != 1.0 || a->value != value)
                        return 1;
                    rev = 1;
                }
                i++;
            } while (i < count);
            if (fwd) {
                if (rev)
                    return 1;
                flags = (count & 0xfffff) | 0x73500000;
            }
            if (rev)
                flags = (count & 0xfffff) | 0x73600000;
        }
        mem = fn_82963998(0x74);
        out = mem != 0 ? fn_829632A0(mem) : 0;
        if (out == 0)
            return 0x8007000e;
        hr = fn_82963A30(out, flags, count * 2, count, 0);
        if (hr < 0) {
            fn_82BA02A8(out);
            fn_829639F0(out);
            return hr;
        }
        hr = fn_829632F0(out, o->hdr);
        if (hr < 0) {
            fn_82BA02A8(out);
            fn_829639F0(out);
            return hr;
        }
        memcpy(out->ref, o->hdr->ref, count * 4);
        memcpy(out->idx, s.idx, count * 4);
        node = fn_82964628(o, o->f78, 0, 0, value);
        if (node == -1) {
            fn_82BA02A8(out);
            fn_829639F0(out);
            return 0x8007000e;
        }
        for (j = 0; j < count; j++)
            out->idx[count + j] = node;
        hr = fn_82963D50(o->hdr, out);
        fn_82BA02A8(out);
        fn_829639F0(out);
        return hr;
    }
}

typedef struct Range_827936D0 {
    unsigned int words[12];
} Range_827936D0;

typedef struct Set_827936D0 {
    void **vtbl;        /* 0x00 */
    unsigned int one;   /* 0x04 */
    unsigned int count; /* 0x08 */
    unsigned short a;   /* 0x0c */
    unsigned short b;   /* 0x0e */
    unsigned short c;   /* 0x10 */
    unsigned short d;   /* 0x12 */
    unsigned short e;   /* 0x14 */
    unsigned short f;   /* 0x16 */
} Set_827936D0;

typedef struct Run_827936D0 {
    char pad00[0x4];
    unsigned int length; /* 0x04 */
    char pad08[0x4];
    void *style; /* 0x0c */
} Run_827936D0;

typedef struct RunArray_827936D0 {
    Run_827936D0 **data; /* 0x00 */
    int count;           /* 0x04 */
} RunArray_827936D0;

struct RunIter_827936D0 {
    RunArray_827936D0 *runs;
    int index;

    RunIter_827936D0()
    {
    }
};

extern "C" {
extern void *lbl_82010C6C[];

extern RunIter_827936D0 fn_82791070(void *text, unsigned int start, unsigned int *offset);
extern void *fn_8267BF50(void *text);
extern void fn_826FDED0(Range_827936D0 *range, void *init);
extern unsigned char fn_8278FD18(Run_827936D0 *run);
extern Range_827936D0 *fn_82793530(Range_827936D0 *out, Run_827936D0 *run, unsigned int from,
                                   unsigned int to);
extern void fn_82726AB8(Range_827936D0 *dst, Range_827936D0 *src);
extern Range_827936D0 *fn_8278D688(Range_827936D0 *out, Range_827936D0 *a, Range_827936D0 *b);
extern void fn_826FDF58(Range_827936D0 *range);
extern void fn_8278BD68(Set_827936D0 *dst, void *src);
extern Set_827936D0 *fn_8278C6C0(Set_827936D0 *out, void *a, Set_827936D0 *b);
extern void fn_8278B290(Set_827936D0 *set);
extern void fn_8267C488(Set_827936D0 *set);
}

static __forceinline unsigned char atEnd_827936D0(RunArray_827936D0 *runs, int index)
{
    if (runs == 0 || index < 0 || index >= runs->count) {
        return 1;
    }
    return 0;
}

extern "C" void fn_827936D0(void *text, Range_827936D0 *outRange, Set_827936D0 *outSet, unsigned int start,
                            unsigned int end)
{
    unsigned int left = end - start;
    unsigned int startOffset;
    RunIter_827936D0 first = fn_82791070(text, start, &startOffset);
    Range_827936D0 range;
    Set_827936D0 set;
    Set_827936D0 tmp;
    Range_827936D0 piece;
    Range_827936D0 merged;
    int ranges;
    int styles;

    fn_826FDED0(&range, fn_8267BF50(text));
    set.count = 0;
    set.a = 0;
    ranges = 0;
    set.b = 0;
    set.c = 0;
    styles = 0;
    set.d = 0;
    set.e = 0;
    set.f = 0;
    set.one = 1;
    set.vtbl = lbl_82010C6C;
    if (left != 0) {
        int index = first.index;
        unsigned int offset = startOffset;
        RunArray_827936D0 *runs = first.runs;
        do {
            Run_827936D0 *run;
            unsigned int length;
            unsigned int take;

            if (atEnd_827936D0(runs, index)) {
                break;
            }
            run = runs->data[index];
            length = run->length;
            if (length != 0 && fn_8278FD18(run)) {
                length--;
            }
            take = left < length ? left : length;
            if (take == 0) {
                break;
            }
            if (ranges++ == 0) {
                fn_82726AB8(&range, fn_82793530(&piece, run, offset, take + offset));
                fn_826FDF58(&piece);
            } else {
                fn_82726AB8(&range,
                            fn_8278D688(&piece, fn_82793530(&merged, run, offset, take + offset), &range));
                fn_826FDF58(&piece);
                fn_826FDF58(&merged);
            }
            if (offset == 0 && run->style != 0) {
                if (styles++ == 0) {
                    fn_8278BD68(&set, run->style);
                } else {
                    fn_8278BD68(&set, fn_8278C6C0(&tmp, run->style, &set));
                    tmp.vtbl = lbl_82010C6C;
                    fn_8278B290(&tmp);
                    fn_8267C488(&tmp);
                }
            }
            left -= take;
            if (index < runs->count) {
                index++;
            }
        } while (left != 0);
    }
    if (outRange != 0) {
        fn_82726AB8(outRange, &range);
    }
    if (outSet != 0) {
        fn_8278BD68(outSet, &set);
    }
    set.vtbl = lbl_82010C6C;
    fn_8278B290(&set);
    fn_8267C488(&set);
    fn_826FDF58(&range);
}

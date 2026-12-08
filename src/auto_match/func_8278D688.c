typedef union Format_8278D688 {
    unsigned int word;

    struct {
        unsigned char first;
        unsigned char rest[3];
    } bytes;
} Format_8278D688;

typedef struct Style_8278D688 {
    char pad0[8];
    unsigned int font;     /* 0x08 */
    unsigned int kind;     /* 0x0c */
    unsigned int fontName; /* 0x10 */
    char pad14[0xc];
    Format_8278D688 format; /* 0x20 */
    short scale;            /* 0x24 */
    unsigned short spacing; /* 0x26 */
    unsigned char value;    /* 0x28 */
    char pad29;
    unsigned short mask; /* 0x2a */
} Style_8278D688;

extern void fn_826FDED0(Style_8278D688 *obj, unsigned int kind);
extern void fn_826FDF58(Style_8278D688 *obj);
extern void fn_8278D2E0(Style_8278D688 *obj, unsigned char bit);
extern void fn_8278D368(Style_8278D688 *obj, unsigned char bit);
extern int fn_8268AE50(const char *a, const char *b);
extern unsigned int fn_8278C028(const Style_8278D688 *obj);
extern unsigned int fn_8278CE30(const Style_8278D688 *obj);
extern unsigned int fn_8278B458(const Style_8278D688 *obj);
extern void fn_8278CF70(Style_8278D688 *obj, unsigned int value);
extern void fn_8278D270(Style_8278D688 *obj, unsigned int value);
extern void fn_8278B3F0(Style_8278D688 *obj, unsigned int value);
extern unsigned int fn_8268ACE8(const unsigned int *name);
extern void fn_8268BA10(unsigned int *dst, const unsigned int *src);
extern Style_8278D688 *fn_8278CD58(Style_8278D688 *out, Style_8278D688 *obj, unsigned int flags);

static __forceinline unsigned char Bit0(short value)
{
    return value & 1;
}

Style_8278D688 *fn_8278D688(Style_8278D688 *out, const Style_8278D688 *left, const Style_8278D688 *right)
{
    Style_8278D688 merged;
    unsigned short leftMask;
    unsigned int spacing;
    unsigned int value;
    unsigned int bit;
    unsigned char hasName;
    unsigned char field;
    int comparison;
    unsigned int leftValue;

    fn_826FDED0(&merged, right->kind);
    if ((Bit0(left->mask >> 4) && Bit0(right->mask >> 4)) && ((left->value & 1) == (right->value & 1))) {
        fn_8278D2E0(&merged, right->value & 1);
    }
    if ((Bit0(left->mask >> 5) && Bit0(right->mask >> 5)) &&
        (bit = right->value & 2, (left->value & 2) == bit)) {
        fn_8278D368(&merged, bit >> 1);
    }
    leftMask = left->mask;
    if ((Bit0(leftMask >> 6) && Bit0(right->mask >> 6)) && (((left->value ^ right->value) & 4) == 0)) {
        field = merged.value | 4;
        if ((right->value & 4) == 0) {
            field = merged.value & 0xfb;
        }
        merged.mask = merged.mask | 0x40;
        merged.value = field;
    }
    if ((Bit0(leftMask >> 7) && Bit0(right->mask >> 7)) && (((left->value ^ right->value) & 8) == 0)) {
        field = merged.value | 8;
        if ((right->value & 8) == 0) {
            field = merged.value & 0xf7;
        }
        merged.mask = merged.mask | 0x80;
        merged.value = field;
    }
    if ((((leftMask & 1) != 0) && ((right->mask & 1) != 0)) && (left->format.word == right->format.word)) {
        merged.mask = merged.mask | 1;
        merged.format.word = right->format.word;
    }
    if ((Bit0(leftMask >> 10) && Bit0(right->mask >> 10)) &&
        (left->format.bytes.first == right->format.bytes.first)) {
        merged.format.bytes.first = right->format.bytes.first;
        merged.mask = merged.mask | 0x400;
    }
    if ((Bit0(leftMask >> 1) && Bit0(right->mask >> 1)) &&
        ((float)left->scale * 0.05f == (float)right->scale * 0.05f)) {
        merged.mask = merged.mask | 2;
        merged.scale = right->scale;
    }
    if (Bit0(leftMask >> 3) && Bit0(right->mask >> 3)) {
        spacing = right->spacing;
        if (left->spacing == spacing) {
            if (0x10000 < spacing) {
                spacing = 0xffff;
            }
            merged.mask = merged.mask | 8;
            merged.spacing = spacing;
        }
    }
    if ((Bit0(leftMask >> 2) && Bit0(right->mask >> 2)) &&
        (comparison =
             fn_8268AE50((const char *)((left->font & ~3u) + 8), (const char *)((right->font & ~3u) + 8)),
         comparison == 0)) {
        value = fn_8278C028(right);
        fn_8278CF70(&merged, value);
    }
    if (Bit0(left->mask >> 0xb) && Bit0(right->mask >> 0xb)) {
        comparison = fn_8278CE30(right);
        leftValue = fn_8278CE30(left);
        if (leftValue == comparison) {
            value = fn_8278CE30(right);
            fn_8278D270(&merged, value);
        }
    }
    if ((left->mask & 0x100) == 0) {
    LAB_8278d9e0:
        hasName = 0;
    } else {
        comparison = fn_8268ACE8(&left->fontName);
        hasName = 1;
        if (comparison == 0)
            goto LAB_8278d9e0;
    }
    if (!hasName)
        goto LAB_8278da58;
    if ((right->mask & 0x100) == 0) {
    LAB_8278da0c:
        hasName = 0;
    } else {
        comparison = fn_8268ACE8(&right->fontName);
        hasName = 1;
        if (comparison == 0)
            goto LAB_8278da0c;
    }
    if (hasName) {
        comparison = fn_8268AE50((const char *)((left->fontName & ~3u) + 8),
                                 (const char *)((right->fontName & ~3u) + 8));
        if (comparison == 0) {
            fn_8268BA10(&merged.fontName, &right->fontName);
            merged.mask = merged.mask | 0x100;
        }
    }
LAB_8278da58:
    if (Bit0(left->mask >> 9) && Bit0(right->mask >> 9)) {
        comparison = fn_8278B458(right);
        leftValue = fn_8278B458(left);
        if (leftValue == comparison) {
            value = fn_8278B458(right);
            fn_8278B3F0(&merged, value);
        }
    }
    fn_8278CD58(out, &merged, 0);
    fn_826FDF58(&merged);
    return out;
}

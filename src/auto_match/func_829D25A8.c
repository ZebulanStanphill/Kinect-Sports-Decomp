typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Entry_829D25A8 {
    int type;                 /* 0x0 */
    unsigned int address;     /* 0x4 */
    char pad008[0x8];
    __vector4 constant;       /* 0x10 */
    unsigned char data[0x140]; /* 0x20 */
    unsigned char extra[0x50]; /* 0x160 */
    unsigned int flags;       /* 0x1b0 */
    char pad1b4[0xc];
} Entry_829D25A8;

typedef struct Source_829D25A8 {
    unsigned char data[0x140]; /* 0x0 */
    char pad140[0x4];
    unsigned int flags;        /* 0x144 */
    unsigned char extra[0x50]; /* 0x148 */
    char pad198[0x8];
} Source_829D25A8;

typedef struct Desc_829D25A8 {
    char pad000[0x10];
    __vector4 constants[6];      /* 0x10 */
    int kinds[6];                /* 0x70 */
    unsigned int offsets[6];     /* 0x88 */
    char pad0a0[0x18];
    int sourceKinds[2];          /* 0xb8 */
    char pad0c0[0x10];
    int targets[2];              /* 0xd0 */
} Desc_829D25A8;

extern int lbl_83215000[];
extern void XMemSet(void *dst, int value, unsigned int size);
extern void fn_82A1DDC0(void *dst, const void *src, unsigned int size);

void fn_829D25A8(Entry_829D25A8 *entries, Source_829D25A8 *sources, Desc_829D25A8 *desc)
{
    int i;
    int k;
    int t;
    Entry_829D25A8 *entry;
    unsigned int offset;

    XMemSet(entries, 0, 0xa80);
    for (i = 0; i < 6; i++) {
        if (desc->kinds[i] == 1) {
            entries[i].type = 1;
            entries[i].constant = desc->constants[i];
            offset = desc->offsets[i];
            entries[i].address = offset != 0 ? lbl_83215000[0x27ac / 4] + offset : 0;
            if (lbl_83215000[0x27b0 / 4] <= offset) {
                lbl_83215000[0x27b0 / 4] = offset;
            }
        }
    }
    for (i = 0; i < 2; i++) {
        if (desc->sourceKinds[i] == 1) {
            t = desc->targets[i] - 1;
            entries[t].type = 2;
            for (k = 0; k < 2; k++) {
                fn_82A1DDC0(entries[t].data, sources->data, 0x140);
                fn_82A1DDC0(entries[t].extra, sources->extra, 0x50);
                entries[t].flags = sources->flags;
            }
        }
        sources++;
    }
}

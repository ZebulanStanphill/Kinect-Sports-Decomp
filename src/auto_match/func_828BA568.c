typedef struct BitReader_828BA568 BitReader_828BA568;

typedef struct Variant_828BA568 {
    const void *vtable;   /* 0x00 */
    int pad04;            /* 0x04 */
    unsigned __int64 aux; /* 0x08 */

    union {
        unsigned int u32;
        unsigned __int64 u64;
        double f64;
        float f32;

        struct {
            unsigned int length; /* 0x10 */
            void *data;          /* 0x14 */
        } text;
    } value; /* 0x10 */

    unsigned int type; /* 0x18 */
} Variant_828BA568;

extern void *memset(void *dst, int value, unsigned int size);
extern const char lbl_82025404[];
extern int lbl_8321404C;
extern int fn_828E9D90(BitReader_828BA568 *reader);
extern int fn_828E9DA8(BitReader_828BA568 *reader);
extern unsigned int fn_828E9FF8(BitReader_828BA568 *reader, int bits);
extern unsigned __int64 fn_828EA0D0(BitReader_828BA568 *reader, int bits);
extern void fn_828EA180(BitReader_828BA568 *reader, void *dst, unsigned int bytes);
extern void *fn_8265CA60(unsigned int size);

static __forceinline unsigned int Rd(BitReader_828BA568 *reader, int bits)
{
    int avail = fn_828E9DA8(reader);
    int pos = fn_828E9D90(reader);
    unsigned int v;

    if (bits <= avail - pos) {
        v = fn_828E9FF8(reader, bits);
    } else {
        v = 0;
    }
    return v;
}

static __forceinline unsigned __int64 Rd64(BitReader_828BA568 *reader, int bits)
{
    int avail = fn_828E9DA8(reader);
    int pos = fn_828E9D90(reader);
    unsigned __int64 v;

    if (avail - pos >= bits) {
        v = fn_828EA0D0(reader, bits);
    } else {
        v = 0;
    }
    return v;
}

static __forceinline int Fits(BitReader_828BA568 *reader, int bits)
{
    int avail = fn_828E9DA8(reader);
    int pos = fn_828E9D90(reader);

    return bits <= avail - pos;
}

Variant_828BA568 *fn_828BA568(Variant_828BA568 *self, BitReader_828BA568 *reader)
{
    unsigned int length;
    unsigned short *wide;
    char *text;

    self->vtable = lbl_82025404;
    self->type = Rd(reader, lbl_8321404C);
    memset(&self->aux, 0, 16);
    switch (self->type) {
    case 1:
        self->value.u32 = Rd(reader, 32);
        break;
    case 2:
        self->value.u64 = Rd64(reader, 64);
        break;
    case 3:
        self->value.f64 = (double)Rd64(reader, 64);
        break;
    case 5:
        self->value.f32 = (float)Rd(reader, 32);
        break;
    case 7:
        if (Fits(reader, 64)) {
            fn_828EA180(reader, &self->value, 8);
        }
        break;
    case 4:
        length = Rd(reader, Rd(reader, 5) + 1);
        self->value.text.length = length;
        if (length != 0) {
            wide = fn_8265CA60(length <= 0x7fffffff ? length * 2 : 0xffffffff);
            self->value.text.data = wide;
            length = self->value.text.length * 2;
            if (Fits(reader, length * 8)) {
                fn_828EA180(reader, wide, length);
            }
            ((unsigned short *)self->value.text.data)[self->value.text.length - 1] = 0;
        } else {
            self->value.text.data = 0;
        }
        break;
    case 6:
        length = Rd(reader, Rd(reader, 5) + 1);
        self->value.text.length = length;
        if (length != 0) {
            text = fn_8265CA60(length);
            self->value.text.data = text;
            length = self->value.text.length;
            if (Fits(reader, length * 8)) {
                fn_828EA180(reader, text, length);
            }
        } else {
            self->value.text.data = 0;
        }
        break;
    }
    return self;
}

typedef struct Packed_82AF8E30 {
    unsigned __int64 data;

    union {
        unsigned int word;

        struct {
            unsigned int high : 24;
            unsigned int category : 3;
            unsigned int count : 5;
        } bits;
    } flags;
} Packed_82AF8E30;

extern unsigned char fn_82ACA5E0(const Packed_82AF8E30 *value);
extern int fn_82AF8968(void *self, const Packed_82AF8E30 *a, const Packed_82AF8E30 *b, Packed_82AF8E30 *out);

int fn_82AF8E30(void *self, const Packed_82AF8E30 *a, const Packed_82AF8E30 *b, Packed_82AF8E30 *out)
{
    unsigned int category = 0;
    unsigned int left, right;

    out->flags.bits.count = 0;
    if (fn_82ACA5E0(a)) {
        unsigned int count;

        left = (a->flags.word >> 14) & 7;
        right = (b->flags.word >> 14) & 7;
        fn_82AF8968(self, a, b, out);
        count = out->flags.word & 31;
        if (count != 0) {
            unsigned __int64 data = out->data;
            unsigned int seen = 0;
            unsigned int i = 0;
            unsigned int offset = 0;
            do {
                unsigned __int64 highMask = (2ULL << ((offset + 3) & 63)) - 1;
                unsigned __int64 lowMask = ~0ULL << (offset & 63);
                unsigned __int64 entry = data & highMask & lowMask;
                unsigned int item = (unsigned int)(entry >> (offset & 63)) & 3;
                ++i;
                seen |= 1u << item;
                offset += 4;
            } while (i < (out->flags.word & 31));
            category = (unsigned int)(((0x8da691691448ULL >> seen) >> seen) >> seen) & 7;
        }
    } else {
        unsigned int x = (a->flags.word >> 1) & 15;
        unsigned int y = (b->flags.word >> 1) & 15;

        left = 0;
        right = 0;
        if (x & 3) {
            left = 2;
        }
        if (x & 12) {
            left += 2;
        }
        if (y & 3) {
            right = 2;
        }
        if (y & 12) {
            right += 2;
        }
    }
    out->flags.bits.category = category;
    return right - category + left;
}

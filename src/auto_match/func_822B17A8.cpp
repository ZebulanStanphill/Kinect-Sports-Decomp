struct BitSet_822B17A8 {
    int pad0;
    unsigned int size;   /* 0x4 */
    unsigned char *bits; /* 0x8 */

    __forceinline bool IsSet(unsigned int bit) const
    {
        unsigned char mask = (unsigned char)(1 << (bit & 7));
        return (bits[bit >> 3] & mask) != 0;
    }

    __forceinline void Set(unsigned int bit)
    {
        unsigned char mask = (unsigned char)(1 << (bit & 7));
        bits[bit >> 3] = mask | bits[bit >> 3];
    }
};

struct Obj_822B17A8 {
    char pad[0xf4];
    BitSet_822B17A8 *flags; /* 0xf4 */
};

extern "C" {
int *fn_8225F160(void);
void fn_8255B620(Obj_822B17A8 *obj, unsigned int idx);
unsigned char fn_828EA5F8(Obj_822B17A8 *obj);
extern unsigned int lbl_832765BC;
}

extern "C" void fn_822B17A8(Obj_822B17A8 *obj, unsigned int idx, int flag)
{
    unsigned int bit = idx;
    int ok = (lbl_832765BC != 0) || (*fn_8225F160() == 1);

    if (flag != 0 || !ok) {
        if (fn_828EA5F8(obj) != 0) {
            if (!obj->flags->IsSet(bit)) {
                fn_8255B620(obj, bit - 4);
                obj->flags->Set(bit);
            }
        }
    }
}

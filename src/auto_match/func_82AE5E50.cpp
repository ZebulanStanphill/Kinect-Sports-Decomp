/* Marks the register range [first, first + count - 1] as used, reporting error 0xDC6 when any of
   them is already in use. */
struct RegisterBits_82AE5E50 {
    unsigned __int64 words[16];
};

struct Regs_82AE5E50 {
    int context;
    int pad4;
    RegisterBits_82AE5E50 bits;
};

extern "C" bool fn_82AE5600(RegisterBits_82AE5E50 *bits, unsigned int first, unsigned int last);
extern "C" void fn_82AE5778(RegisterBits_82AE5E50 *bits, unsigned int first, unsigned int last);
extern "C" void fn_82AA66A8(int context, int code, unsigned int index);

extern "C" void fn_82AE5E50(Regs_82AE5E50 *self, unsigned int first, unsigned int count)
{
    unsigned int last = first + count - 1;
    if (!fn_82AE5600(&self->bits, first, last)) {
        fn_82AE5778(&self->bits, first, last);
        return;
    }
    fn_82AA66A8(self->context, 0xdc6, first);
    fn_82AE5778(&self->bits, first, last);
}

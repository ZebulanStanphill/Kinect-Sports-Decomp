/* Marks the register range [first, first + count - 1] as used, reporting error 0xDC6 when any of
   them is already in use. */
struct RegisterBits_82AE5F40 {
    unsigned int words[8];
};

struct Regs_82AE5F40 {
    int context;
    RegisterBits_82AE5F40 bits;
};

extern "C" bool fn_82AE54C0(RegisterBits_82AE5F40 *bits, unsigned int first, unsigned int last);
extern "C" void fn_82AE5550(RegisterBits_82AE5F40 *bits, unsigned int first, unsigned int last);
extern "C" void fn_82AA66A8(int context, int code, unsigned int index);

extern "C" void fn_82AE5F40(Regs_82AE5F40 *self, unsigned int first, unsigned int count)
{
    unsigned int last = first + count - 1;
    if (!fn_82AE54C0(&self->bits, first, last)) {
        fn_82AE5550(&self->bits, first, last);
        return;
    }
    fn_82AA66A8(self->context, 0xdc6, first);
    fn_82AE5550(&self->bits, first, last);
}

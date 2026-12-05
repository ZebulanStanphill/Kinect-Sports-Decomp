extern int fn_82AA66A8(int, int);
extern unsigned int fn_82ACA4F0(unsigned int, int);
extern unsigned int fn_82AE5400(void *, int, int, int);

unsigned int fn_82AE5BC0(int *self, int count)
{
    unsigned int slot = fn_82AE5400(self, 0xff, count, -4);
    unsigned int value;
    unsigned int shift;
    unsigned int index;
    unsigned __int64 *words = (unsigned __int64 *)self;

    if (slot == ~0u) {
        fn_82AA66A8(*self, 0xdee);
    }
    shift = (slot >> 4) * 4;
    value = fn_82ACA4F0(slot & 0xf, count);
    index = (shift >> 6) + 1;
    words[index] = ((unsigned __int64)value << (shift & 63)) | words[index];
    return (slot & ~0xfu) | (value & 0xf);
}

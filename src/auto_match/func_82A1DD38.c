extern void *memcpy(void *, const void *, unsigned int);
extern unsigned int MmQueryAddressProtect(void *address);
extern void fn_82A1DBD8(void *destination, const void *source, unsigned int size);
extern void fn_82A1DC88(void *destination, const void *source, unsigned int size);

void XMemCpy(void *destination, const void *source, unsigned int size)
{
    int writeCombined;

    if (size < 0x100) {
        memcpy(destination, source, size);
        return;
    }
    writeCombined = 0;
    if ((unsigned int)destination >= 0xa0000000 && (unsigned int)destination < 0xffffffff) {
        writeCombined = (MmQueryAddressProtect(destination) & 0x400) != 0;
    }
    if (writeCombined) {
        fn_82A1DBD8(destination, source, size);
    } else {
        fn_82A1DC88(destination, source, size);
    }
}

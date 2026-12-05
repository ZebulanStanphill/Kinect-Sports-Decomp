extern void fn_82F70050(unsigned int value, unsigned short *buffer, unsigned int radix, int negative);

unsigned short *fn_82F700E0(unsigned int value, unsigned short *buffer, unsigned int radix)
{
    fn_82F70050(value, buffer, radix, 0);
    return buffer;
}

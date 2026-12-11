extern void fn_8281C448(const char *format, ...);

void fn_82818B80(void *address, void *base)
{
    fn_8281C448("free: (%p %p %d)", address, base);
    fn_8281C448("\n");
}

extern void fn_8281C448(const char *format, ...);

void fn_828187D8(void *heap, void *block, int size)
{
    const char *message = "free: (%p %p %d)";
    const char *newline = "\n";
    fn_8281C448(message, heap, block, size);
    fn_8281C448(newline);
}

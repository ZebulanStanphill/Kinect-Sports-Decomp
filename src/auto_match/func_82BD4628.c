// Narrows the flag to a byte and forwards it, passing an explicit 0 when it is clear.

extern int fn_82BD4548(void *a, void *b, unsigned char flag);

int fn_82BD4628(void *a, void *b, int flag)
{
    unsigned char c = (unsigned char)flag;
    if (c == 0) {
        return fn_82BD4548(a, b, 0);
    }
    return fn_82BD4548(a, b, c);
}

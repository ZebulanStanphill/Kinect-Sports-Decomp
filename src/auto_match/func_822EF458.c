typedef struct S_822EF458 {
    void *ptr;
    unsigned char valid;
} S_822EF458;

extern void fn_822EF060(S_822EF458 *s);

unsigned char fn_822EF458(S_822EF458 *a, S_822EF458 *b)
{
    int r;

    if (a->valid == 0) {
        fn_822EF060(a);
    }
    if (b->valid == 0) {
        fn_822EF060(b);
    }
    r = 0;
    if (a->ptr == 0) {
        if (b->ptr == 0) {
            r = 1;
        }
    } else if (b->ptr != 0) {
        r = 1;
    }
    return (unsigned char)r;
}

typedef struct Str_8286B448 {
    union {
        char buf[16];
        char *ptr;
    } u;

    unsigned int size;
    unsigned int res;
    int pad;
} Str_8286B448;

extern Str_8286B448 *fn_822402F8(Str_8286B448 *dst, const Str_8286B448 *src);
extern int fn_8260D428(const Str_8286B448 *self, unsigned int pos, unsigned int count, const char *s,
                       unsigned int n);
extern void fn_8286B190(Str_8286B448 *first, int hole, int top, Str_8286B448 *val);

static __forceinline int Compare(const Str_8286B448 *a, const Str_8286B448 *b)
{
    unsigned int n = b->size;
    const char *s = (b->res >= 16) ? b->u.ptr : b->u.buf;
    return fn_8260D428(a, 0, a->size, s, n);
}

void fn_8286B448(Str_8286B448 *first, int hole, int len, Str_8286B448 *val)
{
    int top = hole;
    int child;

    for (child = 2 * hole + 2; child < len; child = 2 * child + 2) {
        if (Compare(&first[child], &first[child - 1]) < 0)
            --child;
        fn_822402F8(&first[hole], &first[child]);
        hole = child;
    }
    if (child == len) {
        fn_822402F8(&first[hole], &first[len - 1]);
        hole = len - 1;
    }
    fn_8286B190(first, hole, top, val);
}

typedef struct {
    int v[8];
} Elem_82663038;

extern void fn_826631B8(void *al, Elem_82663038 *p, const Elem_82663038 *val);
extern void fn_826630F0(void *al, Elem_82663038 *p);

/* _Uninit_copy with allocator: the catch-all destroy loop is dead without EH
   (_TRY_BEGIN/_CATCH_ALL expand to `{` / `} if (0) {`). */
Elem_82663038 *fn_82663038(Elem_82663038 *first, Elem_82663038 *last, Elem_82663038 *dest, void *al,
                           void *valty, unsigned char tag)
{
    Elem_82663038 *next = dest;
    {
        for (; first != last; ++dest, ++first) {
            fn_826631B8(al, dest, first);
        }
    }
    if (0) {
        for (; next != dest; ++next) {
            fn_826630F0(al, next);
        }
    }
    return dest;
}

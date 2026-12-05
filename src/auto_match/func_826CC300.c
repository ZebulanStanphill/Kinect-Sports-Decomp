typedef struct Counted_826CC300 {
    int tag;
    int refs;
} Counted_826CC300;

typedef struct Ref_826CC300 {
    Counted_826CC300 *pointer;
} Ref_826CC300;

extern void fn_8269CEE0(Ref_826CC300 *out, void *source);
extern void fn_8267C498(Counted_826CC300 *object);

Counted_826CC300 *fn_826CC300(char *self)
{
    Ref_826CC300 temporary;
    Counted_826CC300 *object;

    fn_8269CEE0(&temporary, self + 0x30);
    object = temporary.pointer;
    if (object) {
        ++object->refs;
        fn_8267C498(object);
        fn_8267C498(object);
    }
    return object;
}

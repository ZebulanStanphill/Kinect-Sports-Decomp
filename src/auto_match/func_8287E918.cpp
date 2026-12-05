typedef struct Vector_8287E918 {
    void *first;
    void *last;
    void *end;
} Vector_8287E918;

extern "C" void fn_8265CA20(void *p);
extern "C" void fn_8287D8B8(void *p);

static void ReleaseVector(Vector_8287E918 *v)
{
    if (v->first != 0) {
        fn_8265CA20(v->first);
    }
    v->first = 0;
    v->last = 0;
    v->end = 0;
}

extern "C" void fn_8287E918(char *p)
{
    ReleaseVector((Vector_8287E918 *)(p + 0xcc));
    fn_8287D8B8(p + 0x28);
    ReleaseVector((Vector_8287E918 *)(p + 0x10));
}

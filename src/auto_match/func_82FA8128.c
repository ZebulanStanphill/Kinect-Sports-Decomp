typedef struct {
    __int64 v[5];
} Elem_82FA8128;

typedef struct {
    Elem_82FA8128 *begin;
    Elem_82FA8128 *end;
    unsigned int capacity;
} Array_82FA8128;

extern void *lbl_831BC768;
extern void *fn_82FA5060(void *heap, unsigned int size);
extern void fn_82FA5190(void *heap, void *p);

int fn_82FA8128(Array_82FA8128 *a, unsigned int extra)
{
    unsigned int capacity;
    Elem_82FA8128 *data;
    unsigned int count;
    unsigned int i;

    capacity = extra + a->capacity;
    data = (Elem_82FA8128 *)fn_82FA5060(lbl_831BC768, capacity * sizeof(Elem_82FA8128));
    if (data == 0) {
        return 0;
    }
    count = a->end - a->begin;
    if (a->begin != 0) {
        for (i = 0; i < count; i++) {
            Elem_82FA8128 *destination = data + i;
            Elem_82FA8128 *source = a->begin;
            *destination = *(source + i);
        }
        fn_82FA5190(lbl_831BC768, a->begin);
    }
    a->begin = data;
    a->capacity = capacity;
    a->end = data + count;
    return 1;
}

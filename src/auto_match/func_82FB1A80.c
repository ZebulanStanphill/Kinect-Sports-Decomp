typedef struct {
    int v[6];
} Elem_82FB1A80;

typedef struct {
    Elem_82FB1A80 *begin;
    Elem_82FB1A80 *end;
    unsigned int capacity;
} Array_82FB1A80;

extern void *lbl_831BC768;
extern void *fn_82FA5060(void *heap, unsigned int size);
extern void fn_82FA5190(void *heap, void *p);

int fn_82FB1A80(Array_82FB1A80 *a, unsigned int extra)
{
    unsigned int capacity;
    Elem_82FB1A80 *data;
    unsigned int count;
    unsigned int i;

    capacity = extra + a->capacity;
    data = (Elem_82FB1A80 *)fn_82FA5060(lbl_831BC768, capacity * sizeof(Elem_82FB1A80));
    if (data == 0) {
        return 0;
    }
    count = a->end - a->begin;
    if (a->begin != 0) {
        for (i = 0; i < count; i++) {
            Elem_82FB1A80 *destination = data + i;
            Elem_82FB1A80 *source = a->begin;
            *destination = *(source + i);
        }
        fn_82FA5190(lbl_831BC768, a->begin);
    }
    a->begin = data;
    a->capacity = capacity;
    a->end = data + count;
    return 1;
}

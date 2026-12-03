typedef struct Arr_8270A5C8 {
    void *data;
    int count;
    unsigned int capacity;
} Arr_8270A5C8;

extern void fn_8267BE38(void *p);
extern void *fn_8267B890(int heap, unsigned int size, unsigned int *flags);
extern int lbl_831E7E64;

void fn_8270A5C8(Arr_8270A5C8 *a, unsigned int n, int grow)
{
    unsigned int tag;
    unsigned int bytes;
    void *p;
    if (n > a->capacity) {
        fn_8267BE38(a->data);
        a->capacity = n + grow;
        if (a->capacity != 0) {
            bytes = a->capacity * 4;
            tag = 2;
            p = fn_8267B890(lbl_831E7E64, bytes, &tag);
        } else {
            p = 0;
        }
        a->data = p;
    }
    a->count = 0;
}

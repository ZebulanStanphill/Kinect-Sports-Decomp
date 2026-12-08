typedef struct Buffer_826A8FA0 {
    void *data;
    int field_4;
    unsigned int capacity;
} Buffer_826A8FA0;

extern void *fn_8267B890(unsigned int heap, unsigned int size, int *flags);
extern void *fn_8267BDA8(void *ptr, unsigned int size);
extern void fn_8267BE38(void *ptr);
extern unsigned int lbl_831E7E64;

void fn_826A8FA0(Buffer_826A8FA0 *p, int unused, unsigned int n)
{
    unsigned int cap;
    void *data;
    int flags;

    if (n < 0x20) {
        n = 0x20;
    }
    data = p->data;
    if (n == 0) {
        cap = 0;
        if (data != 0) {
            fn_8267BE38(data);
            p->data = 0;
        }
    } else {
        cap = (n + 0xf) & ~0xfu;
        if (data != 0) {
            p->data = fn_8267BDA8(data, cap * 4);
        } else {
            flags = 2;
            p->data = fn_8267B890(lbl_831E7E64, cap * 4, &flags);
        }
    }
    p->capacity = cap;
}

typedef struct Array_82A3FB78 {
    void *data;
    int capacity;
    int count;
} Array_82A3FB78;

extern void *fn_8265C940(unsigned int size, unsigned int tag);

int fn_82A3FB78(Array_82A3FB78 *a)
{
    int hr;

    a->data = fn_8265C940(0x80, 0x24970000);
    if (a->data != 0) {
        a->capacity = 0x10;
        hr = 0;
    } else {
        hr = 0x8007000e;
        a->capacity = 0;
    }
    a->count = 0;
    return hr;
}

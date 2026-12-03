typedef struct Array_8282B828 {
    char pad0[0x10];
    unsigned int present;
    char pad14[4];
    char *data;
    unsigned int count;
    unsigned int elementSize;
    unsigned int stride;
} Array_8282B828;

extern void fn_82820EF8(void *data, unsigned int size);

void fn_8282B828(void *owner, Array_8282B828 *array)
{
    unsigned int i;

    if (array->present != 0) {
        for (i = 0; i < array->count; i++) {
            fn_82820EF8(array->data + array->stride * i, array->elementSize);
        }
    }
}

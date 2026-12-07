typedef struct Bound_82F33E60 {
    unsigned int count;
    long lowerBound;
} Bound_82F33E60;

typedef struct Array_82F33E60 {
    unsigned short dims;
    unsigned short features;
    unsigned int elemSize;
    unsigned int locks;
    void *data;
    Bound_82F33E60 bounds[1];
} Array_82F33E60;

extern unsigned int fn_82F33B70(unsigned short count, unsigned int initial, Bound_82F33E60 *bounds);
extern void fn_82F339C0(Array_82F33E60 *array, void *data, unsigned int size, unsigned short features,
                        unsigned int elemSize);
extern void fn_82E4FE40(void *data);
extern void *memset(void *dst, int value, unsigned int size);

long fn_82F33E60(Array_82F33E60 *array, int release)
{
    void *data;
    unsigned int size;

    if (array == 0) {
        return 0;
    }
    if (array->locks > 0) {
        return (long)0x8002000d;
    }
    data = array->data;
    if (data == 0) {
        return 0;
    }
    size = fn_82F33B70(array->dims, array->elemSize, array->bounds);
    if (release != 0) {
        fn_82F339C0(array, data, size, array->features, array->elemSize);
        if (array->features & 2) {
            memset(array->data, 0, size);
        }
    }
    if ((array->features & 7) == 0 || (array->features & 0x1000) != 0) {
        fn_82E4FE40(array->data);
        array->data = 0;
    }
    return 0;
}

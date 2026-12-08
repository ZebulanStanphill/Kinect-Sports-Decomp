typedef struct Object_82EEF208 Object_82EEF208;

typedef struct VTable_82EEF208 {
    void *padding[9];
    int (*set)(Object_82EEF208 *, unsigned int, void *); // 0x24
} VTable_82EEF208;

struct Object_82EEF208 {
    VTable_82EEF208 *vtable; // 0x00
    char padding[0x6c];
    unsigned int count; // 0x70
};

extern int fn_82EEDD60(Object_82EEF208 *, unsigned int, unsigned int, void **, unsigned int *, int, int);
extern void fn_82F41920(void *);
extern int fn_82EEDA80(void *, unsigned int);
extern int fn_82EEE258(Object_82EEF208 *, void *);

typedef struct Array_82EEF208 {
    char padding[0x68];
    unsigned int count;
} Array_82EEF208;

static __forceinline void RemoveOne(Array_82EEF208 *array, unsigned int index)
{
    unsigned int i;
    unsigned int copiedIndex = index;
    if (copiedIndex + 1 <= array->count) {
        for (i = 0; i < 1; i++) {
            if (fn_82EEDA80(array, copiedIndex) < 0) {
                break;
            }
            array->count--;
        }
    }
}

int fn_82EEF208(Object_82EEF208 *self, unsigned int first, unsigned int second, void **out, int remove,
                int mode)
{
    unsigned int index;
    int result;
    index = 0;
    result = fn_82EEDD60(self, first, second, out, &index, 0, mode);
    if (result >= 0) {
        fn_82F41920(*out);
        result = self->vtable->set(self, (mode ? 0x20000 : 0) | 0x800, *out);
        if (result >= 0) {
            if (result != 0) {
                result = 0x80004005;
            } else {
                if (remove) {
                    RemoveOne((Array_82EEF208 *)((char *)self + 8), index);
                }
                result = fn_82EEE258(self, *out);
                if (result >= 0) {
                    fn_82F41920(*out);
                }
            }
        }
    }
    return result;
}

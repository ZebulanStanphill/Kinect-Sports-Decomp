typedef struct PtrArray_8276CAF8 {
    void **data;
    int count;
    int capacity;
} PtrArray_8276CAF8;

/* Holds one pointer directly, or an array of them once a second one is added. */
typedef struct Obj_8276CAF8 {
    char pad[0x20];
    unsigned char isArray;
    void *items;
} Obj_8276CAF8;

extern void *fn_8267B890(void *heap, unsigned int size, unsigned int flags);
extern void fn_8273D588(PtrArray_8276CAF8 *array, void **item);
extern void *lbl_831E7E64;

void fn_8276CAF8(Obj_8276CAF8 *o, void *item)
{
    PtrArray_8276CAF8 *array;
    void *first;

    if (o->items != 0) {
        if (!o->isArray) {
            first = o->items;
            array = (PtrArray_8276CAF8 *)fn_8267B890(lbl_831E7E64, sizeof(PtrArray_8276CAF8), 0);
            if (array != 0) {
                array->data = 0;
                array->count = 0;
                array->capacity = 0;
            } else {
                array = 0;
            }
            o->items = array;
            if (array == 0) {
                return;
            }
            fn_8273D588(array, &first);
            o->isArray = 1;
        }
        fn_8273D588((PtrArray_8276CAF8 *)o->items, &item);
    } else {
        o->items = item;
    }
}

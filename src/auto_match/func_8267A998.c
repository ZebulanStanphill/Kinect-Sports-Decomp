typedef struct PtrArray_8267A998 {
    void **data;
    int count;
    int capacity;
} PtrArray_8267A998;

/* Holds one pointer directly, or an array of them once a second one is added. */
typedef struct Obj_8267A998 {
    unsigned char isArray;
    void *items;
} Obj_8267A998;

extern void *fn_8267B890(void *heap, unsigned int size, unsigned int flags);
extern void fn_8267A820(PtrArray_8267A998 *array, void **item);
extern void *lbl_831E7E64;

int fn_8267A998(Obj_8267A998 *o, void *item)
{
    PtrArray_8267A998 *array;
    void *first;

    if (o->items != 0) {
        if (!o->isArray) {
            first = o->items;
            array = (PtrArray_8267A998 *)fn_8267B890(lbl_831E7E64, sizeof(PtrArray_8267A998), 0);
            if (array != 0) {
                array->data = 0;
                array->count = 0;
                array->capacity = 0;
            } else {
                array = 0;
            }
            o->items = array;
            if (array != 0) {
                fn_8267A820(array, &first);
                o->isArray = 1;
            } else {
                return 0;
            }
        }
        fn_8267A820((PtrArray_8267A998 *)o->items, &item);
    } else {
        o->items = item;
    }
    return 1;
}

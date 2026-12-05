typedef struct PtrArray_8267A8E8 {
    void **data;
    int count;
    int capacity;
} PtrArray_8267A8E8;

/* Holds one pointer directly, or an array of them once a second one is added. */
typedef struct Obj_8267A8E8 {
    char pad[0x14];
    unsigned char isArray;
    void *items;
} Obj_8267A8E8;

extern void *fn_8267B890(void *heap, unsigned int size, unsigned int flags);
extern void fn_8267A820(PtrArray_8267A8E8 *array, void **item);
extern void *lbl_831E7E64;

void fn_8267A8E8(Obj_8267A8E8 *o, void *item)
{
    PtrArray_8267A8E8 *array;
    void *first;

    if (o->items != 0) {
        if (!o->isArray) {
            first = o->items;
            array = (PtrArray_8267A8E8 *)fn_8267B890(lbl_831E7E64, sizeof(PtrArray_8267A8E8), 0);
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
            fn_8267A820(array, &first);
            o->isArray = 1;
        }
        fn_8267A820((PtrArray_8267A8E8 *)o->items, &item);
    } else {
        o->items = item;
    }
}

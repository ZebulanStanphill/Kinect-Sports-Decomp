typedef struct Pair_82CF2428 {
    int key;
    int value;
} Pair_82CF2428;

typedef struct Array_82CF2428 {
    Pair_82CF2428 *data;
    int size;
    int capacityAndFlags;
} Array_82CF2428;

typedef struct Obj_82CF2428 {
    char pad[8];
    Array_82CF2428 items;
} Obj_82CF2428;

typedef struct Router_82CF2428 {
    char pad[0x10];
    void *heap;
} Router_82CF2428;

extern void fn_82CED488(Pair_82CF2428 *p);
extern Router_82CF2428 *fn_82CE5410(void);
extern void fn_82CE63B0(void *heap, Array_82CF2428 *array, int elemSize);
extern void fn_82CED540(Pair_82CF2428 *dst, Pair_82CF2428 *src);
extern void fn_82CED5B8(Pair_82CF2428 *p);

void fn_82CF2428(Obj_82CF2428 *self, int unused, int value)
{
    Pair_82CF2428 tmp;
    Array_82CF2428 *arr;
    Router_82CF2428 *router;
    Pair_82CF2428 *slot;

    fn_82CED488(&tmp);
    tmp.value = value;
    arr = &self->items;
    router = fn_82CE5410();
    if (arr->size == (arr->capacityAndFlags & 0x3FFFFFFF)) {
        fn_82CE63B0(router->heap, arr, 8);
    }
    slot = &arr->data[arr->size];
    if (slot != 0) {
        fn_82CED540(slot, &tmp);
        slot->value = tmp.value;
    }
    arr->size++;
    fn_82CED5B8(&tmp);
}

/* Creates an object (0x68 bytes), copies the owner's state and wraps each of the owner's items in a
   new child under the owner's lock, then returns the requested interface through out (HRESULT). */
typedef struct Quad_82E55768 {
    int v[4];
} Quad_82E55768;

typedef struct Array_82E55768 {
    void **data;
    unsigned int count;
} Array_82E55768;

typedef struct Object_82E55768 Object_82E55768;

typedef struct ObjectVtbl_82E55768 {
    int (*QueryInterface)(Object_82E55768 *self, const void *iid, void **out);
    void *slots1[11];
    void (*Delete)(Object_82E55768 *self, int flags); /* 0x30 */
} ObjectVtbl_82E55768;

struct Object_82E55768 {
    ObjectVtbl_82E55768 *vtable;
    char pad4[0x44 - 0x4];
    Quad_82E55768 state;  /* 0x44 */
    Array_82E55768 items; /* 0x54 */
};

typedef struct Owner_82E55768 {
    char pad0[0x8];
    char lock[0x44 - 0x8]; /* 0x08 */
    Quad_82E55768 state;   /* 0x44 */
    Array_82E55768 items;  /* 0x54 */
} Owner_82E55768;

extern char lbl_8215467C[];
extern void fn_82E50CB8(void *lock);
extern void fn_82E50F10(void *lock);
extern void *fn_82E50BE8(int size, int a, int b, int c, int d);
extern Object_82E55768 *fn_82E55600(void *mem, int *hr);
extern void *fn_82E54898(void *mem, void *item, int *hr);
extern int fn_82EE2D50(Array_82E55768 *items, unsigned int count, int limit);

int fn_82E55768(Owner_82E55768 *owner, void **out)
{
    int hr = 0;
    Object_82E55768 *object;
    Array_82E55768 *list;
    void *mem;
    unsigned int i;

    if (out == 0)
        return 0x80070057;
    *out = 0;
    fn_82E50CB8(owner->lock);
    mem = fn_82E50BE8(0x68, 0, 0, 0, 0);
    if (mem != 0)
        object = fn_82E55600(mem, &hr);
    else
        object = 0;
    if (object == 0) {
        hr = 0x8007000e;
        goto done;
    }
    if (hr < 0)
        goto fail;
    object->state = owner->state;
    list = &object->items;
    if (!fn_82EE2D50(list, owner->items.count, -1)) {
        hr = 0x8007000e;
        goto fail;
    }
    for (i = 0; i < owner->items.count; i++) {
        Array_82E55768 *src = &owner->items;
        void *item;
        void *child;

        if (i >= src->count) {
            hr = 0x8000ffff;
            goto fail;
        }
        item = src->data[i];
        mem = fn_82E50BE8(0xc, 0, 0, 0, 0);
        if (mem != 0)
            child = fn_82E54898(mem, item, &hr);
        else
            child = 0;
        if (child == 0) {
            hr = 0x8007000e;
            goto fail;
        }
        if (hr < 0)
            goto fail;
        if (i >= list->count) {
            hr = 0x8000ffff;
            break;
        }
        list->data[i] = child;
    }
    if (hr >= 0 && (hr = object->vtable->QueryInterface(object, lbl_8215467C, out)) >= 0)
        goto done;
fail:
    object->vtable->Delete(object, 1);
done:
    fn_82E50F10(owner->lock);
    return hr;
}

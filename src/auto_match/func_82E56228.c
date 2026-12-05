/* Creates an object (0x68 bytes) copying the owner's state and its buffer of 16-bit units under the
   owner's lock, then returns the requested interface through out (HRESULT). */
typedef struct Quad_82E56228 {
    int v[4];
} Quad_82E56228;

typedef struct State_82E56228 {
    Quad_82E56228 head; /* 0x00 */
    int unk10;          /* 0x10 */
    int unk14;          /* 0x14 */
    unsigned int count; /* 0x18 */
} State_82E56228;

typedef struct Object_82E56228 Object_82E56228;

typedef struct ObjectVtbl_82E56228 {
    int (*QueryInterface)(Object_82E56228 *self, const void *iid, void **out);
    void *slots1[10];
    void (*Delete)(Object_82E56228 *self, int flags); /* 0x2c */
} ObjectVtbl_82E56228;

struct Object_82E56228 {
    ObjectVtbl_82E56228 *vtable;
    char pad4[0x44 - 0x4];
    State_82E56228 state;  /* 0x44 */
    unsigned int capacity; /* 0x60 */
    unsigned short *data;  /* 0x64 */
};

typedef struct Owner_82E56228 {
    char pad0[0x8];
    char lock[0x44 - 0x8]; /* 0x08 */
    State_82E56228 state;  /* 0x44 */
    unsigned int capacity; /* 0x60 */
    unsigned short *data;  /* 0x64 */
} Owner_82E56228;

extern char lbl_8215ED78[];
extern void fn_82E50CB8(void *lock);
extern void fn_82E50F10(void *lock);
extern void *fn_82E50BE8(unsigned int size, int a, int b, int c, int d);
extern Object_82E56228 *fn_82E561A8(void *mem, int *hr);
extern void *memcpy(void *dst, const void *src, unsigned int size);

int fn_82E56228(Owner_82E56228 *owner, void **out)
{
    int hr = 0;
    Object_82E56228 *object;
    void *mem;
    unsigned int count;
    unsigned int size;

    if (out == 0)
        return 0x80070057;
    *out = 0;
    fn_82E50CB8(owner->lock);
    mem = fn_82E50BE8(0x68, 0, 0, 0, 0);
    if (mem != 0)
        object = fn_82E561A8(mem, &hr);
    else
        object = 0;
    if (object == 0) {
        hr = 0x8007000e;
        goto done;
    }
    if (hr < 0)
        goto fail;
    object->state.head = owner->state.head;
    object->state.unk10 = owner->state.unk10;
    object->state.unk14 = owner->state.unk14;
    object->state.count = owner->state.count;
    object->capacity = owner->state.count;
    count = owner->state.count;
    size = count <= 0x7fffffff ? count * 2 : 0xffffffff;
    object->data = fn_82E50BE8(size, 0, 0, 0, 0);
    if (object->data == 0) {
        hr = 0x8007000e;
        goto fail;
    }
    memcpy(object->data, owner->data, owner->state.count * 2);
    if ((hr = object->vtable->QueryInterface(object, lbl_8215ED78, out)) >= 0)
        goto done;
fail:
    object->vtable->Delete(object, 1);
done:
    fn_82E50F10(owner->lock);
    return hr;
}

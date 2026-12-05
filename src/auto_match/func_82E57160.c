/* Creates an object (0xb0 bytes), fills its list from the owner's items under the owner's lock and
   returns the requested interface through out (HRESULT). */
typedef struct Object_82E57160 Object_82E57160;

typedef struct ObjectVtbl_82E57160 {
    int (*QueryInterface)(Object_82E57160 *self, const void *iid, void **out);
    void *slots1[7];
    void (*Delete)(Object_82E57160 *self, int flags); /* 0x20 */
} ObjectVtbl_82E57160;

struct Object_82E57160 {
    ObjectVtbl_82E57160 *vtable;
    char pad4[0x44 - 0x4];
    char list[1]; /* 0x44 */
};

typedef struct Owner_82E57160 {
    char pad0[0x8];
    char lock[0x44 - 0x8];   /* 0x08 */
    char items[0xac - 0x44]; /* 0x44 */
    unsigned int count;      /* 0xac */
} Owner_82E57160;

extern char lbl_8215468C[];
extern void fn_82E50CB8(void *lock);
extern void fn_82E50F10(void *lock);
extern Object_82E57160 *fn_82E50BE8(int size, int a, int b, int c, int d);
extern Object_82E57160 *fn_82E56F28(Object_82E57160 *mem, int *hr);
extern int fn_82E56AF0(void *list, unsigned int count, int limit);
extern int fn_82E56EC0(void *items, unsigned int index, int *item);
extern int fn_82E56A88(void *list, int item, int flags);

int fn_82E57160(Owner_82E57160 *owner, void **out)
{
    int hr = 0;
    Object_82E57160 *object;
    Object_82E57160 *mem;

    if (out == 0)
        return 0x80070057;
    *out = 0;
    fn_82E50CB8(owner->lock);
    mem = fn_82E50BE8(0xb0, 0, 0, 0, 0);
    if (mem != 0)
        object = fn_82E56F28(mem, &hr);
    else
        object = 0;
    if (object == 0) {
        hr = 0x8007000e;
    } else {
        if (hr >= 0) {
            if (!fn_82E56AF0(object->list, owner->count, -1)) {
                hr = 0x8007000e;
            } else {
                unsigned int i;

                for (i = 0; i < owner->count; i++) {
                    int item;

                    if (!fn_82E56EC0(owner->items, i, &item)) {
                        hr = 0x8000ffff;
                        break;
                    }
                    if (!fn_82E56A88(object->list, item, 0)) {
                        hr = 0x8000ffff;
                        break;
                    }
                }
                if (hr >= 0 && (hr = object->vtable->QueryInterface(object, lbl_8215468C, out)) >= 0)
                    goto done;
            }
        }
        object->vtable->Delete(object, 1);
    }
done:
    fn_82E50F10(owner->lock);
    return hr;
}

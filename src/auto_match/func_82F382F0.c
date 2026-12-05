typedef struct Object_82F382F0 Object_82F382F0;

typedef struct Vtable_82F382F0 {
    void *reserved[3];
    long (*GetId)(Object_82F382F0 *self, unsigned char *id); /* 0x0c */
} Vtable_82F382F0;

struct Object_82F382F0 {
    Vtable_82F382F0 *vtable;
};

typedef struct List_82F382F0 {
    char elements[0x68];
    unsigned int count; /* 0x68 */
} List_82F382F0;

typedef struct Owner_82F382F0 {
    void *vtable;
    int reserved;
    List_82F382F0 list; /* 0x8 */
} Owner_82F382F0;

extern const char lbl_8202E618[16];
extern int memcmp(const void *, const void *, unsigned int);
extern void fn_82F377E8(List_82F382F0 *list, unsigned int index, Object_82F382F0 ***slot);

long fn_82F382F0(Owner_82F382F0 *self, const unsigned char *id, unsigned int which, unsigned int *out)
{
    unsigned int count;
    unsigned int matches;
    unsigned int index;
    long hr;

    count = self->list.count;
    if (memcmp(lbl_8202E618, id, 16) == 0) {
        if (which < count) {
            *out = which;
            return 0;
        }
        return 0xC00D36D5;
    }
    hr = 0xC00D36D5;
    matches = 0;
    for (index = 0; index < count; index++) {
        Object_82F382F0 **slot;
        Object_82F382F0 *object;
        unsigned char objectId[16];

        fn_82F377E8(&self->list, index, &slot);
        object = *slot;
        if (object == 0) {
            hr = 0x8000FFFF;
            break;
        }
        if (object->vtable->GetId(object, objectId) < 0)
            break;
        if (memcmp(objectId, id, 16) == 0) {
            if (matches == which) {
                *out = index;
                hr = 0;
                break;
            }
            matches++;
        }
    }
    return hr;
}

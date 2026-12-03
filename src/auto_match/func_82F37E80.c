typedef struct Object_82F37E80 Object_82F37E80;

typedef struct Vtable_82F37E80 {
    void *reserved[3];
    long (*GetId)(Object_82F37E80 *self, unsigned char *id); /* 0x0c */
} Vtable_82F37E80;

struct Object_82F37E80 {
    Vtable_82F37E80 *vtable;
};

typedef struct List_82F37E80 {
    char elements[0x68];
    unsigned int count; /* 0x68 */
} List_82F37E80;

typedef struct Owner_82F37E80 {
    void *vtable;
    int reserved;
    List_82F37E80 list; /* 0x8 */
} Owner_82F37E80;

extern const char lbl_8202E618[16];
extern int memcmp(const void *, const void *, unsigned int);
extern void fn_82F377E8(List_82F37E80 *list, unsigned int index, Object_82F37E80 ***slot);

long fn_82F37E80(Owner_82F37E80 *self, const unsigned char *id, unsigned int *out)
{
    unsigned int count;
    unsigned int matches;
    unsigned int index;
    long hr;

    if (out == 0)
        return 0x80070057;
    count = self->list.count;
    if (memcmp(lbl_8202E618, id, 16) == 0) {
        *out = count;
        return 0;
    }
    hr = 0;
    matches = 0;
    for (index = 0; index < count; index++) {
        Object_82F37E80 **slot;
        Object_82F37E80 *object;
        unsigned char objectId[16];

        fn_82F377E8(&self->list, index, &slot);
        object = *slot;
        if (object == 0) {
            hr = 0x8000FFFF;
            break;
        }
        hr = object->vtable->GetId(object, objectId);
        if (hr < 0)
            break;
        if (memcmp(objectId, id, 16) == 0)
            matches++;
    }
    *out = matches;
    return hr;
}

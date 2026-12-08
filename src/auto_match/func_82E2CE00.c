typedef struct Owner_82E2CE00 Owner_82E2CE00;

typedef struct Vtable_82E2CE00 {
    void *unused[28];
    void (*lock)(Owner_82E2CE00 *self);
    void (*unlock)(Owner_82E2CE00 *self);
} Vtable_82E2CE00;

struct Owner_82E2CE00 {
    Vtable_82E2CE00 *vtable;
};

extern void *fn_82E4FE08(unsigned int size);
extern void fn_82E4FE40(void *data);
extern int fn_82E28AA8(Owner_82E2CE00 *self, void **data, unsigned int *size);
extern void *memset(void *data, int value, unsigned int size);
extern void *memcpy(void *out, const void *data, unsigned int size);

void *fn_82E2CE00(char *self)
{
    Owner_82E2CE00 *owner = (Owner_82E2CE00 *)(self - 4);
    void *result = 0;
    void *data;
    unsigned int size;
    owner->vtable->lock(owner);
    if (*(void **)(self + 0x30) == 0) {
        *(void **)(self + 0x30) = fn_82E4FE08(0x8b0);
        if (*(void **)(self + 0x30) == 0) {
            goto done;
        }
        memset(*(void **)(self + 0x30), 0, 0x8b0);
    }
    data = 0;
    size = 0;
    if (fn_82E28AA8(owner, &data, &size) >= 0) {
        if (size > 0x8b0) {
            fn_82E4FE40(data);
        } else {
            void *saved = data;
            memcpy(*(void **)(self + 0x30), saved, size);
            fn_82E4FE40(saved);
            result = *(void **)(self + 0x30);
        }
    }
done:
    owner->vtable->unlock(owner);
    return result;
}

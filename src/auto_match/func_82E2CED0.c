typedef struct Object_82E2CED0 Object_82E2CED0;

struct Object_82E2CED0 {
    struct {
        void *unused[28];
        void (*lock)(Object_82E2CED0 *);
        void (*unlock)(Object_82E2CED0 *);
    } *vtable;

    char reserved[0x34];
    void *buffer; /* 0x38 */
};

extern void *fn_82E4FE08(unsigned int);
extern void fn_82E4FE40(void *);
extern int fn_82E28538(Object_82E2CED0 *, void **, unsigned int *, int);
extern void *memset(void *, int, unsigned int);
extern void *memcpy(void *, const void *, unsigned int);

void *fn_82E2CED0(Object_82E2CED0 *self)
{
    void *result = 0;
    void *source;
    unsigned int size;
    self->vtable->lock(self);
    if (self->buffer == 0) {
        self->buffer = fn_82E4FE08(0x1028);
        if (self->buffer == 0) {
            goto done;
        }
        memset(self->buffer, 0, 0x1028);
    }
    size = 0;
    source = 0;
    if (fn_82E28538(self, &source, &size, 0) >= 0) {
        if (size > 0x1028) {
            fn_82E4FE40(source);
        } else {
            void *data = source;
            memcpy(self->buffer, data, size);
            fn_82E4FE40(data);
            result = self->buffer;
        }
    }
done:
    self->vtable->unlock(self);
    return result;
}

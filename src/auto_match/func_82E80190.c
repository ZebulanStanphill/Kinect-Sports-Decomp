typedef struct Variant_82E80190 Variant_82E80190;

struct Variant_82E80190 {
    unsigned short type; /* 0x00 */
    unsigned short reserved[3];
    unsigned int count; /* 0x08 */
    void *elements;     /* 0x0c */
};

extern void *memset(void *p, int c, unsigned int n);
extern void *fn_82E4FE08(unsigned int size);
extern int fn_82E7E7E0(Variant_82E80190 *self);
extern int fn_82E7E900(Variant_82E80190 *dst, Variant_82E80190 *src);
extern int fn_82E7ECB8(Variant_82E80190 *self, unsigned int *size);
extern int fn_82E7ED68(Variant_82E80190 *self, int flags, void **value);
extern int fn_82E7F868(Variant_82E80190 *self, unsigned int index, void *value);

/* Turns a single value into a one-element array of the same type. */
int fn_82E80190(Variant_82E80190 *self)
{
    unsigned int size = 0;
    unsigned int bytes;
    void *value = 0;
    Variant_82E80190 item;
    int hr;

    memset(&item, 0, sizeof(item));
    if (self->type & 0x1000) {
        hr = 0xc00d36eb;
        goto done;
    }
    if (self->type == 0) {
        hr = 0xc00d36e9;
        goto done;
    }
    hr = fn_82E7E900(&item, self);
    if (hr < 0) {
        goto done;
    }
    hr = fn_82E7E7E0(self);
    if (hr < 0) {
        goto done;
    }
    self->type = (item.type & 0xfff) | 0x1000;
    self->count = 1;
    hr = fn_82E7ECB8(self, &size);
    if (hr < 0) {
        goto done;
    }
    bytes = size;
    self->elements = fn_82E4FE08(bytes);
    if (self->elements == 0) {
        hr = 0x8007000e;
        goto done;
    }
    memset(self->elements, 0, bytes);
    hr = fn_82E7ED68(&item, 0, &value);
    if (hr < 0) {
        goto done;
    }
    hr = fn_82E7F868(self, 0, value);
    if (hr < 0) {
        goto done;
    }
    memset(&item, 0, sizeof(item));
done:
    fn_82E7E7E0(&item);
    return hr;
}

typedef struct Variant_82E802B0 Variant_82E802B0;

struct Variant_82E802B0 {
    unsigned short type; /* 0x00 */
    unsigned short reserved[3];
    unsigned int count; /* 0x08 */
    char *elements;     /* 0x0c */
};

extern void *memset(void *p, int c, unsigned int n);
extern void *memcpy(void *dst, const void *src, unsigned int n);
extern void *fn_82E4FE08(unsigned int size);
extern void fn_82E4FE40(void *p);
extern int fn_82E7E7E0(Variant_82E802B0 *self);
extern int fn_82E7E900(Variant_82E802B0 *dst, Variant_82E802B0 *src);
extern int fn_82E7EC68(Variant_82E802B0 *self, unsigned int *count);
extern int fn_82E7ECB8(const Variant_82E802B0 *self, unsigned int *size);
extern int fn_82E7ED68(Variant_82E802B0 *self, int flags, void **value);
extern int fn_82E7F868(Variant_82E802B0 *self, unsigned int index, void *value);

/* Inserts a copy of value into the array at index. */
int fn_82E802B0(Variant_82E802B0 *self, unsigned int index, Variant_82E802B0 *value)
{
    unsigned int count = 0;
    unsigned int size = 0;
    void *converted = 0;
    Variant_82E802B0 item;
    unsigned short valueType;
    char *buffer = 0;
    unsigned int total;
    void *element;
    int invalid;
    int hr;

    memset(&item, 0, sizeof(item));
    if ((self->type & 0x1000) == 0 && self->type != 0) {
        hr = 0xc00d36ec;
        goto done;
    }
    hr = fn_82E7EC68(self, &count);
    if (hr < 0) {
        goto done;
    }
    if (value == 0) {
        hr = 0x80004003;
        goto done;
    }
    if (self == value) {
        hr = 0x80004003;
        goto done;
    }
    valueType = value->type;
    invalid =
        valueType == 0 ||
        (self->type != 0 && (self->type & 0xfff) != 0xc && (valueType & 0xfff) != (self->type & 0xfff)) ||
        count < index;
    if (invalid) {
        hr = 0x80070057;
        goto done;
    }
    if (self->type == 0) {
        self->count = 0;
        self->elements = 0;
        self->type = (valueType & 0xfff) | 0x1000;
    }
    hr = fn_82E7ECB8(self, &size);
    if (hr < 0) {
        goto done;
    }
    total = (count + 1) * size;
    buffer = (char *)fn_82E4FE08(total);
    if (buffer == 0) {
        hr = 0x8007000e;
        goto done;
    }
    memset(buffer, 0, total);
    if (index != 0) {
        memcpy(buffer, self->elements, size * index);
    }
    if (count > index) {
        char *dst = buffer + (index + 1) * size;
        char *src = self->elements + size * index;
        memcpy(dst, src, (count - index) * size);
    }
    fn_82E4FE40(self->elements);
    self->elements = buffer;
    self->count++;
    buffer = 0;
    hr = fn_82E7E900(&item, value);
    if (hr < 0) {
        goto done;
    }
    if ((self->type & 0xfff) == 0xc) {
        element = &item;
    } else {
        hr = fn_82E7ED68(&item, 0, &converted);
        if (hr < 0) {
            goto done;
        }
        element = converted;
    }
    hr = fn_82E7F868(self, index, element);
    if (hr < 0) {
        goto done;
    }
    memset(&item, 0, sizeof(item));
done:
    fn_82E4FE40(buffer);
    fn_82E7E7E0(&item);
    return hr;
}

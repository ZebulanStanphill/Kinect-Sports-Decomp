typedef struct Value_8288BB90 {
    const void *vtable;
    int type;
    void *data;
    unsigned int size;
} Value_8288BB90;

extern const char lbl_82197140[];
extern void *fn_8265C9E0(unsigned int size);
extern void fn_82897ED8(void **dst, void **src);
extern void *memcpy(void *dst, const void *src, unsigned int size);

Value_8288BB90 *fn_8288BB90(Value_8288BB90 *self, const Value_8288BB90 *src)
{
    int type;

    self->vtable = lbl_82197140;
    self->type = src->type;
    self->data = 0;
    type = src->type;
    self->size = src->size;
    if (type == 7) {
        if (self->size > 4) {
            self->data = fn_8265C9E0(self->size);
            memcpy(self->data, src->data, self->size);
            return self;
        }
    } else if (type == 8) {
        fn_82897ED8(&self->data, (void **)&src->data);
        return self;
    }
    self->data = src->data;
    return self;
}

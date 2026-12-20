typedef struct Owner_82C7BE90 {
    char pad[0x55f8];
    int size;
    unsigned char *data;
    char pad5600[0x6070 - 0x5600];

    struct {
        char pad[8];
        char allocator;
    } *manager;
} Owner_82C7BE90;

extern const char lbl_82196582[];
extern unsigned char *fn_82C562F0(void *, unsigned int, const char *);
extern void fn_82C563B0(void *, void *);
extern void fn_82C494E8(Owner_82C7BE90 *, int, const void *, unsigned int, int);
extern void *memcpy(void *, const void *, unsigned int);

int fn_82C7BE90(Owner_82C7BE90 *self, int type, const void *data, unsigned int length, int more)
{
    if (length || !more) {
        void *allocator = &self->manager->allocator;
        unsigned char *buffer = fn_82C562F0(allocator, self->size + length, lbl_82196582);
        if (!buffer)
            return -9;
        if (self->size > 0) {
            memcpy(buffer, self->data, self->size);
            fn_82C563B0(allocator, self->data);
        }
        if (self->size == 0) {
            if (!more)
                fn_82C494E8(self, type, data, length, 3);
            else
                fn_82C494E8(self, type, data, length, 1);
        } else {
            if (!more)
                fn_82C494E8(self, type, data, length, 2);
            else
                fn_82C494E8(self, type, data, length, 0);
        }
        memcpy(buffer + self->size, data, length);
        self->data = buffer;
        self->size += length;
        if (!more) {
            fn_82C563B0(allocator, buffer);
            self->size = 0;
            self->data = 0;
        }
    }
    return 0;
}

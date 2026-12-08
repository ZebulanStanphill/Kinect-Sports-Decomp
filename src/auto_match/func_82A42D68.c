typedef struct Device_82A42D68 Device_82A42D68;

typedef struct Vtable_82A42D68 {
    void *unused[2];
    void (*release)(Device_82A42D68 *self);
} Vtable_82A42D68;

struct Device_82A42D68 {
    Vtable_82A42D68 *vtable;
};

extern void fn_82A42BB0(void *self, void *item);
extern void *fn_82A40BA8(void *list);
extern void fn_82A412D8(void *item);
extern void fn_82A4F4E0(void *item);

void fn_82A42D68(char *self)
{
    unsigned __int64 row;
    unsigned __int64 column;
    char *item;
    if (*(Device_82A42D68 **)self != 0) {
        for (row = 8; row <= 0x40; row += 8) {
            for (column = 0; column < 8; column++) {
                fn_82A42BB0(self, (void *)((unsigned int)self + (unsigned int)(row + column) * 0xf0 - 0x758));
            }
        }
        while ((item = (char *)fn_82A40BA8(self + 0x3c28)) != 0) {
            char *entry = item + 0xc;
            fn_82A42BB0(self, entry);
            if (item != 0) {
                fn_82A412D8(entry + 0x14);
                fn_82A4F4E0(item);
            }
        }
        {
            Device_82A42D68 *device = *(Device_82A42D68 **)self;
            device->vtable->release(device);
        }
        *(Device_82A42D68 **)self = 0;
    }
}

extern void *fn_8265C940(unsigned int size, unsigned int flags);
extern void fn_8265C990(void *memory, unsigned int flags);
extern void fn_82AA0D90(void *self, void *a, void *b, int flags, int mode, int enabled);
extern void fn_82AA0130(void);
extern void fn_82AA0958(void *a, void *b, void (*callback)(void), void *context, unsigned char option,
                        int mode);
extern int fn_82AA0FC0(void *self, void **data, unsigned int *size);
extern void fn_82635C30(void *self, unsigned int index, void *value);

int fn_82AA14F8(void *a, void *b, void *c, void *d, int flags, void *target, int mode, int enabled)
{
    void *data = 0;
    unsigned int size = 0;
    void *object = fn_8265C940(0x124c, 0x24870000);
    int result;
    void *buffer;

    if (object == 0) {
        result = 0x8007000e;
    } else {
        fn_82AA0D90(object, a, b, flags, mode, enabled != 0);
        fn_82AA0958(c, d, fn_82AA0130, object, 0, 1);
        result = fn_82AA0FC0(object, &data, &size);
        buffer = data;
        if (result >= 0) {
            unsigned int count = size / 20;
            if (count != 0) {
                unsigned short *entry = (unsigned short *)((char *)buffer + 2);
                do {
                    fn_82635C30(target, *entry, entry + 1);
                    --count;
                    entry += 10;
                } while (count != 0);
            }
        }
        fn_8265C990(object, 0x24870000);
        if (buffer != 0) {
            fn_8265C990(buffer, 0x24870000);
        }
    }
    return result;
}

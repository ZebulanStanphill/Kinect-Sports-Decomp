typedef struct Obj_83033110 {
    char pad0[0x24];
    void *buffer;
    unsigned char bit7 : 1;
    unsigned char owned : 1;
    unsigned char rest : 6;
    char pad29[0x94 - 0x29];
    unsigned int context;
} Obj_83033110;

extern void fn_82FF5750(unsigned int heap, void *buffer, unsigned int context);
extern int fn_82FF5B50(unsigned int heap, void *buffer, unsigned int context);
extern unsigned int lbl_832642F4;

int fn_83033110(Obj_83033110 *self, void *buffer, unsigned char owned, unsigned int context)
{
    self->context = context;
    if (self->buffer != 0 && context != 0)
        fn_82FF5750(lbl_832642F4, self->buffer, context + 4);
    self->buffer = 0;
    self->owned = 0;
    if (buffer != 0) {
        int r = fn_82FF5B50(lbl_832642F4, buffer, self->context ? self->context + 4 : 0);
        if (r != 1)
            return r;
    }
    self->buffer = buffer;
    self->owned = owned;
    return 1;
}

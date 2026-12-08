#include <string.h>

typedef struct Context_82647308 {
    char pad0[0x3c];
    unsigned int refCount;
    char pad40[0x2a40];
    unsigned __int64 initialState;
    unsigned int threadState;
    unsigned int systemProcess;
    char pad2a90[0x2c];
    unsigned char flags;
    char pad2abd[0x106f];
    int slot;
    char pad3b30[0x700];
    void *storage;
    char pad4234[0x12dc];
    int activeSlot;
    int pendingSlot;
    char pad5518[0x970];
    unsigned int options;
    char pad5e8c[0x74];
} Context_82647308;

extern const unsigned __int64 lbl_831E79E8;
extern void *fn_8265C940(unsigned int size, unsigned int tag);
extern void fn_8265C990(void *ptr, unsigned int tag);
extern unsigned int fn_82A1BB18(void);
extern int KeGetCurrentProcessType(void);
extern void fn_82643CE0(Context_82647308 *self);
extern void fn_82658070(Context_82647308 *self);
extern void fn_82652E80(Context_82647308 *self);
extern int fn_82653640(Context_82647308 *self, void *settings);
extern int fn_82647460(Context_82647308 *self);

int fn_82647308(void *reserved1, int mode, void *reserved2, unsigned int flags, void *settings,
                Context_82647308 **out)
{
    void *memory;
    Context_82647308 *self;

    *out = 0;
    memory = fn_8265C940(0x5f80, 0x24800000);
    if (memory != 0) {
        self = (Context_82647308 *)(((unsigned int)memory + 0x83) & ~0x7f);
        ((void **)self)[-1] = memory;
        memset(self, 0, sizeof(*self));
        self->refCount = 1;
        self->initialState = lbl_831E79E8;
        self->threadState = fn_82A1BB18();
        self->systemProcess = KeGetCurrentProcessType() == 2;
        self->storage = fn_8265C940(0x12c0, 0xb5800000);

        if (self->storage == 0) {
            fn_8265C990(((void **)self)[-1], 0x24800000);
        } else {
            if (mode == 2) {
                self->flags |= 0x80;
                fn_82643CE0(self);
                fn_82643CE0(self);
                self->activeSlot = -1;
                self->pendingSlot = -1;
                self->slot = -1;
                fn_82658070(self);
                fn_82652E80(self);
            } else {
                if ((flags & 0x100) == 0 && (flags & 0x3f000000) == 0)
                    flags |= 0x0c000000;
                self->options = flags;
                if (fn_82653640(self, settings) == 0) {
                    fn_82647460(self);
                    goto failed;
                }
            }
            *out = self;
            return 0;
        }
    }
failed:
    return 0x8007000e;
}

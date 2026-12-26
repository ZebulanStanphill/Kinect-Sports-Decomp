/* XDK ppcintrinsics.h: __eieio() is __emit(0x7C0006AC). */
void __emit(unsigned int);
#define __eieio() __emit(0x7C0006AC)

typedef struct Owner_826230E8 Owner_826230E8;

typedef struct Device_826230E8 {
    int type;
    int one;
    int pad8[3];
    unsigned int mask;
    char pad18[0x8c];
    Owner_826230E8 *owner;
    int size;
    void (*onFirst)(void);
    void (*onSecond)(void);
    void (*onThird)(void);
} Device_826230E8;

struct Owner_826230E8 {
    char *regs;
    Device_826230E8 *dev;
    int f8;
    int value;
    int f10;
    int f14;
    int f18;
};

extern void fn_82623490(void);
extern void fn_82623518(void);
extern void fn_82BA02A8(void);
extern int fn_82647308(int a, int b, int c, int d, int e, Owner_826230E8 *o);
extern Device_826230E8 *fn_8265C940(unsigned int size, unsigned int flags);

Owner_826230E8 *fn_826230E8(Owner_826230E8 *self, int value)
{
    Device_826230E8 *mem;
    Device_826230E8 *dev;
    char *regs;
    Device_826230E8 **devSlot = &self->dev;

    self->value = value;
    self->regs = 0;
    self->f8 = 0;
    *devSlot = 0;
    self->f10 = 0;
    self->f14 = 0;
    self->f18 = 0;
    fn_82647308(0, 2, 0, 0, 0, self);
    mem = fn_8265C940(0xb8, 0x64800000);
    if (mem == 0) {
        dev = 0;
    } else {
        mem->owner = self;
        mem->one = 1;
        mem->mask = 0xffff0000;
        mem->type = 0x500009;
        mem->onFirst = fn_82623490;
        mem->onSecond = fn_82623518;
        mem->onThird = fn_82BA02A8;
        mem->size = 0x2000;
        dev = mem;
    }
    *devSlot = dev;
    regs = self->regs;
    __eieio();
    *(int *)(regs + 0x2a88) = 0;
    return self;
}

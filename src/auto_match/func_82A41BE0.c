typedef struct Lock_82A41BE0 Lock_82A41BE0;

typedef struct LockVt_82A41BE0 {
    void *pad0[2];
    void (*lock)(Lock_82A41BE0 *self);
    void *padC[2];
    void (*unlock)(Lock_82A41BE0 *self);
} LockVt_82A41BE0;

struct Lock_82A41BE0 {
    LockVt_82A41BE0 *vt;
};

typedef struct Dev_82A41BE0 Dev_82A41BE0;

typedef struct DevVt_82A41BE0 {
    void *pad0[3];
    int (*init)(Dev_82A41BE0 *self, int a, int b, void *c);
} DevVt_82A41BE0;

struct Dev_82A41BE0 {
    DevVt_82A41BE0 *vt;
};

typedef struct Obj_82A41BE0 {
    unsigned char pad0[4];
    unsigned char cfg[0x28];
    Lock_82A41BE0 lock;
    unsigned char pad30[0x70];
    int flagA0;
    int flagA4;
    unsigned char padA8[8];
    Dev_82A41BE0 *dev;
    int fB4;
    int fB8;
    unsigned char padBC[0x158];
    int arg214;
    unsigned char pad218[0x38];
    unsigned char sub250[0x3c50];
    unsigned char sub3EA0[4];
} Obj_82A41BE0;

extern void fn_82A40238(int *hr);
extern void fn_82A40368(Obj_82A41BE0 *self);
extern int fn_82A40750(Obj_82A41BE0 *self, int flags, int *out);
extern int fn_82A42808(Dev_82A41BE0 **out);
extern int fn_82A428C8(void *sub, Dev_82A41BE0 *dev);
extern int fn_82A48BD8(void *sub, int count);

int fn_82A41BE0(Obj_82A41BE0 *self, int unused, int arg)
{
    Lock_82A41BE0 *lock = &self->lock;
    Dev_82A41BE0 **devPtr;
    unsigned int dev;
    int hr;
    int initHr;

    lock->vt->lock(lock);
    dev = (unsigned int)self->dev;
    devPtr = &self->dev;
    self->arg214 = arg;
    initHr = 0;
    if (dev == 0u) {
        initHr = fn_82A42808(devPtr);
    }
    hr = initHr;
    if (hr >= 0) {
        hr = (*devPtr)->vt->init(*devPtr, 2, 0x177, self->cfg);
        if (hr >= 0) {
            hr = fn_82A428C8(self->sub250, *devPtr);
            if (hr >= 0) {
                hr = fn_82A40750(self, 0, &self->fB8);
                if (hr >= 0) {
                    hr = fn_82A40750(self, 0, &self->fB4);
                    if (hr >= 0) {
                        hr = fn_82A48BD8(self->sub3EA0, 8);
                        if (hr >= 0) {
                            self->flagA0 = 1;
                            self->flagA4 = 1;
                            goto done;
                        }
                    }
                }
            }
        }
    }
    fn_82A40368(self);
done:
    lock->vt->unlock(lock);
    fn_82A40238(&hr);
    return hr;
}

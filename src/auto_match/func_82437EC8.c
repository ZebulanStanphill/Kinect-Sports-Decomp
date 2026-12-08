typedef unsigned char bool;

typedef unsigned char (*VFn_82437EC8)(int self);

typedef struct Inner_82437EC8 {
    int pad0;
    int pad4;
    int obj;
} Inner_82437EC8;

typedef struct Outer_82437EC8 {
    char pad0[0x18];
    unsigned int value;
    char pad1c[0x3c - 0x1c];
    Inner_82437EC8 *inner;
} Outer_82437EC8;

bool fn_82437EC8(Outer_82437EC8 *self, unsigned int value)
{
    int obj;
    unsigned char ok;

    obj = self->inner->obj;
    if (obj != 0) {
        ok = ((VFn_82437EC8)(*(int **)obj)[2])(obj);
    } else {
        ok = 1;
    }
    if (ok != 0) {
        self->value = value;
        return 1;
    }
    return 0;
}

typedef unsigned char bool_t;

extern int fn_823598B0(int a, int b);
extern int fn_82359928(int a, int b);
extern int fn_82406BE0(int a, int b);

typedef struct Inner_82406810 {
    char pad[0x1c];
    unsigned int value;
} Inner_82406810;

typedef struct Mid_82406810 {
    char pad[0x70];
    Inner_82406810 *inner;
} Mid_82406810;

typedef struct Obj_82406810 {
    char pad0[0x8];
    int handle;
    char pad1[0x60 - 0xc];
    Mid_82406810 *mid;
} Obj_82406810;

static __forceinline bool_t isSet_82406810(Inner_82406810 *p)
{
    return p->value != 0;
}

void fn_82406810(Obj_82406810 *self)
{
    Inner_82406810 *inner;
    int mode;

    inner = self->mid->inner;
    if (inner != 0 && isSet_82406810(inner)) {
        mode = 2;
    } else {
        mode = 1;
    }
    fn_82406BE0((int)self, mode);
    fn_823598B0(self->handle, 0);
    fn_82359928(self->handle, 0);
}

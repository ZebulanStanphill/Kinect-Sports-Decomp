typedef struct Allocator_82FB96F0 Allocator_82FB96F0;

typedef struct AllocatorVtbl_82FB96F0 {
    void *slot0;
    void *(*Alloc)(Allocator_82FB96F0 *self, unsigned int size);
} AllocatorVtbl_82FB96F0;

struct Allocator_82FB96F0 {
    AllocatorVtbl_82FB96F0 *vt;
};

typedef struct Target_82FB96F0 {
    unsigned char pad0[0x40];
    float f40;
    unsigned char b44;
    unsigned char pad45[3];
    unsigned char b48;
    unsigned char b49;
    unsigned char b4a;
} Target_82FB96F0;

typedef struct Desc_82FB96F0 {
    unsigned int value;
    unsigned int flags;
} Desc_82FB96F0;

typedef struct Obj_82FB96F0 {
    int f0;
    unsigned char block[0x3c];
    Target_82FB96F0 *target;
    unsigned int count;
    unsigned int value;
    void *items;
    float f50;
} Obj_82FB96F0;

void *memset(void *dst, int c, unsigned int n);
extern double fn_82F655D8(double a, double b);
extern double lbl_82015618;

int fn_82FB96F0(Obj_82FB96F0 *o, Allocator_82FB96F0 *alloc, int unused,
                Target_82FB96F0 *target, Desc_82FB96F0 *desc)
{
    unsigned int n;
    unsigned int v;
    void *p;

    n = 0;
    for (v = desc->flags >> 14; v != 0; v = (v - 1) & v) {
        n++;
    }
    o->count = n;
    o->value = desc->value;
    o->target = target;
    if ((desc->flags & 0x20000) != 0 && target->b44 == 0) {
        o->count = n - 1;
    }
    if (o->count != 0) {
        p = alloc->vt->Alloc(alloc, o->count * 48);
        o->items = p;
        if (p == 0) {
            return 0x34;
        }
    }
    memset(o->block, 0, 0x3c);
    o->target->b48 = 1;
    o->target->b49 = 1;
    o->target->b4a = 1;
    o->f50 = (float)fn_82F655D8(lbl_82015618, o->target->f40 * 0.05f);
    return 1;
}

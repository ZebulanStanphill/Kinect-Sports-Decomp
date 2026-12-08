// In modes 0, 3 and 4: advance the target's ring index ((index + 1) % entry count, flagging a change), put
// it in state 5, query the current node's position and direction into the shared camera block (direction
// normalised), apply mode 11 and clear the two blend values.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltisw(int value);
__vector4 __vcfsx(__vector4 v, int shift);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vnmsubfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmsum4fp(__vector4 a, __vector4 b);
__vector4 __vrsqrtefp(__vector4 v);
__vector4 __vcmpeqfp(__vector4 a, __vector4 b);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);

typedef struct Entry_82334FD0 {
    char pad[0x1ac];
} Entry_82334FD0;

typedef struct Mode_82334FD0 {
    char pad0[0x2cac];
    int mode;                           // 0x2cac
} Mode_82334FD0;

typedef struct Target_82334FD0 {
    Mode_82334FD0 *owner;               // 0x00
    char pad4[0x4];
    Entry_82334FD0 *begin;              // 0x08
    Entry_82334FD0 *end;                // 0x0c
    char pad10[0x8];
    unsigned int index;                 // 0x18
    char pad1c[0x68];
    int state;                          // 0x84
    char pad88[0x214];
    int changed;                        // 0x29c
    unsigned int next;                  // 0x2a0
} Target_82334FD0;

typedef struct Node_82334FD0 {
    char pad0[0x48];
    void *object;                       // 0x48
} Node_82334FD0;

typedef struct NodeList_82334FD0 {
    Node_82334FD0 **nodes;              // 0x00
    char pad4[0xc];
    int current;                        // 0x10
} NodeList_82334FD0;

typedef struct Camera_82334FD0 {
    char pad0[0x1c];
    NodeList_82334FD0 *list;            // 0x1c
    char pad20[0x8];
    void *context;                      // 0x28
    char pad2c[0x54];
    __vector4 position;                 // 0x80
    __vector4 direction;                // 0x90
    char padA0[0x198];
    Target_82334FD0 *target;            // 0x238
} Camera_82334FD0;

typedef struct Self_82334FD0 {
    char pad0[0x224];
    int mode;                           // 0x224
    float blendA;                       // 0x228
    float blendB;                       // 0x22c
    Camera_82334FD0 *camera;            // 0x230
    char pad234[0x28];
    int id;                             // 0x25c
} Self_82334FD0;

extern __vector4 lbl_821962C0;
extern void *fn_82417F58(Target_82334FD0 *target);
extern void fn_8241EE50(Target_82334FD0 *target, void *item);
extern void fn_822AC918(void *object, void *context, __vector4 *position, __vector4 *direction);
extern void fn_823352D8(Self_82334FD0 *self, int id, int flag);

static __forceinline __vector4 Normalize4(__vector4 v)
{
    __vector4 d, h, rsq, rt, mask, rcp, zero, result;

    d = __vmsum4fp(v, v);
    h = __vspltisw(1);
    zero = __vspltisw(0);
    h = __vcfsx(h, 1);
    rsq = __vrsqrtefp(d);
    rt = __vmulfp(d, h);
    mask = __vcmpeqfp(d, zero);
    rcp = __vmulfp(rsq, rsq);
    h = __vnmsubfp(rt, rcp, h);
    rsq = __vmaddfp(rsq, h, rsq);
    result = __vmulfp(v, rsq);
    return __vsel(result, d, mask);
}

void fn_82334FD0(Self_82334FD0 *self)
{
    Target_82334FD0 *target = self->camera->target;
    int mode = target->owner->mode;

    if (mode == 3 || mode == 4 || mode == 0) {
        NodeList_82334FD0 *list;
        __vector4 position;
        __vector4 direction;

        if (fn_82417F58(target) != 0) {
            fn_8241EE50(target, fn_82417F58(target));
        }
        target->next = (target->index + 1) % (unsigned int)(target->end - target->begin);
        if (target->next != target->index) {
            target->changed = 1;
        }
        target->state = 5;
        position = lbl_821962C0;
        list = self->camera->list;
        fn_822AC918(list->nodes[list->current]->object, self->camera->context, &position, &direction);
        {
            __vector4 d = direction;
            self->camera->position = position;
            self->camera->direction = Normalize4(d);
        }
        fn_823352D8(self, self->id, 1);
        self->blendA = 0.0f;
        self->blendB = 0.0f;
        self->mode = 11;
    }
}

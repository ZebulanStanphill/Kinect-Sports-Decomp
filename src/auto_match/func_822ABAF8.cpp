/* After fn_822ACAD8(source, &self->settings, arg), walks the map at self+0 (std::map node value at +0x10):
   for every object fn_822AC918 fills a position and a direction from its id; the object stores the
   position at +0x80 and the normalized direction at +0x90, then gets virtual call slot 1. */
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

extern "C" {
__vector4 __vspltisw(int value);
__vector4 __vcfsx(__vector4 v, int shift);
__vector4 __vmsum4fp(__vector4 a, __vector4 b);
__vector4 __vrsqrtefp(__vector4 v);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vcmpeqfp(__vector4 a, __vector4 b);
__vector4 __vnmsubfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);
}

class Object_822ABAF8 {
public:
    virtual void slot0();
    virtual void update();
    char pad10[0x18];   // the vfptr takes 0x10 bytes (16-byte aligned class)
    int id;                             /* 0x28 */
    char pad2c[0x54];
    __vector4 position;                 /* 0x80 */
    __vector4 direction;                /* 0x90 */
};

typedef struct Node_822ABAF8 {
    struct Node_822ABAF8 *left;         /* 0x00 */
    struct Node_822ABAF8 *parent;       /* 0x04 */
    struct Node_822ABAF8 *right;        /* 0x08 */
    int key;                            /* 0x0c */
    Object_822ABAF8 *value;             /* 0x10 */
} Node_822ABAF8;

typedef struct Self_822ABAF8 {
    int allocator;                      /* 0x00 */
    Node_822ABAF8 *head;                /* 0x04 */
    char pad8[0x20];
    char settings[0x20];                /* 0x28 */
    void *source;                       /* 0x48 */
} Self_822ABAF8;

extern "C" {
void fn_822ACAD8(void *source, void *settings, int arg);
void fn_822AC918(void *source, int id, __vector4 *position, __vector4 *direction);
Node_822ABAF8 **fn_82381BC0(Node_822ABAF8 **it);
}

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

extern "C" void fn_822ABAF8(Self_822ABAF8 *self, int arg)
{
    Node_822ABAF8 *head;
    Node_822ABAF8 *it;
    __vector4 direction, position;

    fn_822ACAD8(self->source, self->settings, arg);
    head = self->head;
    for (it = head->left; it != head; fn_82381BC0(&it)) {
        Object_822ABAF8 *object = it->value;
        __vector4 n, p;

        fn_822AC918(self->source, object->id, &position, &direction);
        n = direction;
        object->position = position;
        object->direction = Normalize4(n);
        object->update();
    }
}

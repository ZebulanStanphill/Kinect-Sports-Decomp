// Creates an effect object (0x5e0 bytes, constructed by fn_822A57B8) at one of the owner's two
// anchor points, chosen by slot, and appends {anchor, slot point, slot value, object} to the
// list (std::vector<Element_82570B78>::push_back, func_82570B78.cpp).
#include <vector>

typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

extern "C" {
__vector4 __VMXGetReg(int n);
__vector4 __lvlx(const void *base, int offset);
__vector4 __lvrx(const void *base, int offset);
__vector4 __vsldoi(__vector4 a, __vector4 b, int shift);
__vector4 __vor(__vector4 a, __vector4 b);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);
}

struct Float3_822A87F0 {
    float x, y, z;
};

struct Slot_822A87F0 {
    Float3_822A87F0 point;   // 0x00
    float value;             // 0x0c
};

struct Owner_822A87F0 {
    char pad00[0x54];
    Float3_822A87F0 anchorA; // 0x54
    Float3_822A87F0 anchorB; // 0x60
    char pad6c[0x78 - 0x6c];
    Slot_822A87F0 slots[7];  // 0x78
};

struct __declspec(align(16)) Element_82570B78 {
    __vector4 anchor;        // 0x00
    __vector4 point;         // 0x10
    float value;             // 0x20
    void *object;            // 0x24
};

typedef Element_82570B78 T;

template <> void std::vector<T>::push_back(const T &);

struct Self_822A87F0 {
    std::vector<T> elements;     // 0x00
    Owner_822A87F0 *owner;       // 0x10
};

extern "C" {
void *fn_8265C9E0(unsigned int size);
void *fn_822A57B8(void *self, Owner_822A87F0 *owner, int a, int b, int c, int d, float value, int e,
                  __vector4 anchor);
}

static __forceinline __vector4 LoadFloat3(const Float3_822A87F0 *src)
{
    __vector4 vl, vr;

    vl = __lvlx(src, 0);
    vr = __lvrx(src, 12);
    vr = __vsldoi(vr, vr, 1 << 2);
    return __vor(vl, vr);
}

static __forceinline __vector4 LoadPoint(const Float3_822A87F0 *src)
{
    __vector4 v, zero, mask;

    v = LoadFloat3(src);
    zero = __VMXGetReg(77);
    mask = __VMXGetReg(67);
    return __vsel(v, zero, mask);
}

static __forceinline void Add(Self_822A87F0 *self, int slot, __vector4 anchor, int a, int b, int c, int d, int e)
{
    T element;
    void *mem;

    element.anchor = anchor;
    element.point = LoadPoint(&self->owner->slots[slot].point);
    element.value = self->owner->slots[slot].value;
    mem = fn_8265C9E0(0x5e0);
    if (mem != 0) {
        element.object = fn_822A57B8(mem, self->owner, a, b, c, d, element.value, e, anchor);
    } else {
        element.object = 0;
    }
    self->elements.push_back(element);
}

extern "C" void fn_822A87F0(Self_822A87F0 *self, int slot, int a, int b, int c, int d, int e)
{
    __vector4 anchor;

    switch (slot) {
    case 0:
    case 1:
    case 2:
    case 5:
    case 6:
        anchor = LoadPoint(&self->owner->anchorA);
        break;
    default:
        anchor = LoadPoint(&self->owner->anchorB);
        break;
    }
    Add(self, slot, anchor, a, b, c, d, e);
}

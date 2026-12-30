#include <deque>
#include "xdk/vectorintrinsics.h"

struct Floor_82F54B28 {
    char pad0[0x10];
    __vector4 plane;
};

struct Frame_82F54B28 {
    char pad0[0x8];
    const Floor_82F54B28 *floor;
};

extern "C" {
void *fn_825B1970(unsigned int size);
void fn_824B4280(void *block);
}

template <class Value> class Allocator_825B1970
{
  public:
    typedef Value value_type;
    typedef Value *pointer;
    typedef Value &reference;
    typedef const Value *const_pointer;
    typedef const Value &const_reference;
    typedef unsigned int size_type;
    typedef int difference_type;

    template <class Other> struct rebind {
        typedef Allocator_825B1970<Other> other;
    };

    Allocator_825B1970()
    {
    }

    template <class Other> Allocator_825B1970(const Allocator_825B1970<Other> &)
    {
    }

    pointer allocate(size_type count)
    {
        return (pointer)fn_825B1970(count * sizeof(Value));
    }

    void deallocate(pointer block, size_type)
    {
        fn_824B4280(block);
    }

    void construct(pointer ptr, const Value &value)
    {
        ::new ((void *)ptr) Value(value);
    }

    void destroy(pointer ptr)
    {
        ptr->~Value();
    }

    size_type max_size() const
    {
        size_type count = (size_type)-1 / sizeof(Value);
        return 0 < count ? count : 1;
    }
};

typedef std::deque<bool, Allocator_825B1970<bool>> Deque;

struct Self_82F54B28 {
    char pad0[0x20];
    __vector4 prevPos[2];
    Deque deque;
};

struct Config_82F54B28 {
    char pad0[0x2c];
    float f2C;
    float f30;
    unsigned int maxSize;
};

extern "C" {
extern const Config_82F54B28 lbl_831BADA8;
extern const int lbl_831BADF8[2];

extern void fn_82F54A70(Deque *d, const bool *v);
extern float fn_8306E888(float x);
}

static __forceinline __vector4 Replicate(float value)
{
    __vector4 v = __lvlx(&value, 0);
    return __vspltw(v, 0);
}

static __forceinline __vector4 Normalize3(__vector4 v)
{
    __vector4 d, h, zero, rsq, rt, mask, rcp, res;

    h = __vspltisw(1);
    zero = __vspltisw(0);
    h = __vcfsx(h, 1);
    d = __vmsum3fp(v, v);
    rsq = __vrsqrtefp(d);
    rt = __vmulfp(d, h);
    mask = __vcmpeqfp(d, zero);
    rcp = __vmulfp(rsq, rsq);
    h = __vnmsubfp(rt, rcp, h);
    rsq = __vmaddfp(rsq, h, rsq);
    res = __vmulfp(v, rsq);
    return __vsel(res, d, mask);
}

static __forceinline __vector4 Length3(__vector4 v)
{
    __vector4 d, h, zero, rsq, rt, mask, rcp, res;

    h = __vspltisw(1);
    zero = __vspltisw(0);
    h = __vcfsx(h, 1);
    d = __vmsum3fp(v, v);
    rsq = __vrsqrtefp(d);
    rt = __vmulfp(d, h);
    mask = __vcmpeqfp(d, zero);
    rcp = __vmulfp(rsq, rsq);
    h = __vnmsubfp(rt, rcp, h);
    rsq = __vmaddfp(rsq, h, rsq);
    res = __vmulfp(d, rsq);
    return __vsel(res, d, mask);
}

extern "C" float fn_82F54B28(Self_82F54B28 *self, const __vector4 *joints, const Frame_82F54B28 *frame,
                             float dt)
{
    __vector4 planeCopy = frame->floor->plane;
    __vector4 planeOrig = planeCopy;
    __vector4 normPlane;
    __vector4 invDt;
    bool moved = false;
    bool offFloor = false;
    bool flag;
    int i;
    float count;

    planeCopy.vector4_f32[3] = 0.0f;
    invDt = Replicate(1.0f / dt);
    normPlane = Normalize3(planeCopy);

    for (i = 0; i < 2; i++) {
        __vector4 vel = __vmulfp(__vsubfp(joints[lbl_831BADF8[i] + 3], self->prevPos[i]), invDt);
        __vector4 len = Length3(vel);

        moved = moved || (len.vector4_f32[0] > lbl_831BADA8.f30);
        offFloor =
            offFloor || (fn_8306E888(__vmsum3fp(joints[lbl_831BADF8[i] + 5], normPlane).vector4_f32[0] +
                                     planeOrig.vector4_f32[3]) > lbl_831BADA8.f2C);
        self->prevPos[i] = joints[lbl_831BADF8[i] + 3];
    }

    if (moved || offFloor) {
        flag = true;
    } else {
        flag = false;
    }
    fn_82F54A70(&self->deque, &flag);

    while (self->deque.size() > lbl_831BADA8.maxSize) {
        self->deque.pop_front();
    }

    count = 0.0f;
    for (Deque::iterator it = self->deque.begin(); it != self->deque.end(); ++it) {
        if (!*it) {
            count += 1.0f;
        }
    }

    return count / (float)self->deque.size();
}

#include <vector>

typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

extern "C" {
__vector4 __lvlx(const void *base, int offset);
__vector4 __vspltisw(int value);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vslw(__vector4 a, __vector4 b);
__vector4 __vandc(__vector4 a, __vector4 b);
__vector4 __vcfsx(__vector4 v, int shift);
__vector4 __vaddfp(__vector4 a, __vector4 b);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vnmsubfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
__vector4 __vrsqrtefp(__vector4 v);
__vector4 __vcmpeqfp(__vector4 a, __vector4 b);
__vector4 __vcmpgtfp(__vector4 a, __vector4 b);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);
__vector4 __VMXGetReg(int n);
double __fsel(double a, double b, double c);
}

struct Item_8250A298 {
    char pad00[0x20];
    float factor; /* 0x20 */
    char pad24[0xc];
    __vector4 pos; /* 0x30 */
    float dist;    /* 0x40 */
    float minVal;  /* 0x44 */
    float maxVal;  /* 0x48 */
    char pad4c[0x14];
};

struct Element_8249D310 {
    Element_8249D310()
    {
    }

    explicit Element_8249D310(const Item_8250A298 *p) : item(p)
    {
    }

    const Item_8250A298 *item; /* 0x00 */
    float moveDist;            /* 0x04 */
    float score;               /* 0x08 */
    float speed;               /* 0x0c */
    float posLen;              /* 0x10 */
};

typedef Element_8249D310 T;

extern "C" __declspec(noreturn) void fn_82F63108(void);

struct FilterImpl_8250A298 {
    virtual void v0();
    virtual int invoke(const Item_8250A298 &item);
};

struct FilterFn_8250A298 {
    char pad00[0x10];
    FilterImpl_8250A298 *impl;

    __forceinline int operator()(const Item_8250A298 &item) const
    {
        if (impl == 0)
            fn_82F63108();
        return impl->invoke(item);
    }
};

struct ScorerImpl_8250A298 {
    virtual void v0();
    virtual float invoke(__vector4 a, __vector4 b);
};

struct ScorerFn_8250A298 {
    char pad00[0x10];
    ScorerImpl_8250A298 *impl;

    __forceinline float operator()(__vector4 a, __vector4 b) const
    {
        if (impl == 0)
            fn_82F63108();
        return impl->invoke(a, b);
    }
};

struct SorterImpl_8250A298 {
    virtual void v0();
    virtual void invoke(std::vector<T> &list);
};

struct SorterFn_8250A298 {
    char pad00[0x10];
    SorterImpl_8250A298 *impl;

    __forceinline void operator()(std::vector<T> &list) const
    {
        if (impl == 0)
            fn_82F63108();
        impl->invoke(list);
    }
};

extern "C" {
void fn_8249D4D8(std::vector<T> *self, unsigned int count);
void fn_8265CA20(void *p);
extern const __vector4 lbl_8329EA20;
}

template <> __forceinline void std::allocator<T>::deallocate(pointer p, size_type)
{
    fn_8265CA20(p);
}

template <> __forceinline void std::vector<T>::reserve(size_type count)
{
    fn_8249D4D8(this, count);
}

static __forceinline __vector4 Vec3Length_8250A298(__vector4 v)
{
    __vector4 d = __vmsum3fp(v, v);
    __vector4 h = __vcfsx(__vspltisw(1), 1);
    __vector4 zero = __vspltisw(0);
    __vector4 rsq = __vrsqrtefp(d);
    __vector4 rt = __vmulfp(d, h);
    __vector4 mask = __vcmpeqfp(d, zero);
    __vector4 rcp = __vmulfp(rsq, rsq);
    h = __vnmsubfp(rt, rcp, h);
    rsq = __vmaddfp(rsq, h, rsq);
    return __vsel(__vmulfp(d, rsq), d, mask);
}

static __forceinline __vector4 Vec3ScaleNormEps_8250A298(__vector4 v, float s)
{
    __vector4 neg1 = __vspltisw(-1);
    __vector4 signMask = __vslw(neg1, neg1);
    __vector4 absV = __vandc(v, signMask);
    __vector4 tiny = __vcmpgtfp(__VMXGetReg(64), absV);
    __vector4 d = __vmsum3fp(v, v);
    __vector4 h = __vcfsx(__vspltisw(1), 1);
    __vector4 rsq = __vrsqrtefp(d);
    __vector4 rt = __vmulfp(d, h);
    __vector4 rcp = __vmulfp(rsq, rsq);
    __vector4 scale = __vspltw(__lvlx(&s, 0), 0);
    __vector4 corr = __vnmsubfp(rt, rcp, h);
    rsq = __vmaddfp(rsq, corr, rsq);
    return __vsel(__vmulfp(v, __vmulfp(scale, rsq)), __VMXGetReg(77), tiny);
}

extern "C" T fn_8250A298(const std::vector<Item_8250A298> &items, __vector4 position, float maxSpeed,
                         float accel, float maxTime, float blend, int allowBehind,
                         const ScorerFn_8250A298 *scorer, const FilterFn_8250A298 *filter,
                         const SorterFn_8250A298 *sorter)
{
    std::vector<T> list;
    float rampTime;

    list.reserve(items.size());
    rampTime = maxSpeed / accel;

    for (std::vector<Item_8250A298>::const_iterator it = items.begin(); it != items.end(); ++it) {
        if ((*filter)(*it) != 0) {
            T e;
            float speed;
            float travelTime;
            __vector4 pos;

            e.item = &*it;
            e.moveDist = 0.0f;
            e.posLen = 0.0f;
            speed = (it->maxVal - it->minVal) * blend + it->minVal;
            e.speed = speed;
            travelTime = (it->dist / speed) * it->factor;
            pos = it->pos;
            e.score = (*scorer)(position, pos);

            if (allowBehind != 0 || __vmsum3fp(__vsubfp(position, pos), pos).vector4_f32[0] > 0.0f) {
                float dt = maxTime - travelTime;
                if (dt > 0.0f) {
                    float reach;
                    __vector4 delta;
                    float posLen;
                    float deltaLen;
                    float moveDist;

                    if (dt > rampTime) {
                        reach = (dt - rampTime) * maxSpeed + (rampTime * rampTime * accel * 0.5f);
                    } else {
                        reach = dt * dt * accel * 0.5f;
                    }
                    {
                        __vector4 zeroV = __VMXGetReg(77);
                        delta = __vsel(__vsubfp(position, pos), zeroV, lbl_8329EA20);
                    }
                    posLen = Vec3Length_8250A298(pos).vector4_f32[0];
                    e.posLen = posLen;
                    deltaLen = Vec3Length_8250A298(delta).vector4_f32[0];
                    {
                        double dsel = (float)(reach - deltaLen);
                        moveDist = (float)__fsel(dsel, deltaLen, reach);
                    }
                    e.moveDist = moveDist;
                    e.score = (*scorer)(position, __vaddfp(Vec3ScaleNormEps_8250A298(delta, moveDist), pos));
                }
            }
            list.push_back(e);
        }
    }

    (*sorter)(list);

    if (list.empty()) {
        T empty(0);
        return empty;
    }
    return list[0];
}

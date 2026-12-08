// Returns the item of `items` nearest to `position`: every item goes into a std::vector of
// {item, distance} entries, which is sorted by distance; the first entry is returned by value.
// Element_8249D310 is the 20-byte entry type whose push_back is fn_8249D310; fn_8249D4D8 is its
// reserve, fn_8250ACB8 the std::_Sort instance and fn_8265CA20 operator delete, reached through forwarding
// specialisations. Flags /O1 /QVMXReserve /d2inlS100 (inlines the vector destructor, keeps push_back out of line).
#include <vector>
#include <algorithm>

typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

extern "C" {
__vector4 __vspltisw(int value);
__vector4 __vcfsx(__vector4 v, int shift);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vnmsubfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
__vector4 __vrsqrtefp(__vector4 v);
__vector4 __vcmpeqfp(__vector4 a, __vector4 b);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);
}

struct Item_8250A148 {
    char pad0[0x30];
    __vector4 position;     /* 0x30 */
    char pad40[0x20];
};

struct Element_8249D310 {
    const Item_8250A148 *item;  /* 0x00 */
    int pad4;
    float distance;             /* 0x08 */
    int pad0c[2];
};

struct ByDistance_8250A148 {
    bool operator()(const Element_8249D310 &a, const Element_8249D310 &b) const
    {
        return a.distance < b.distance;
    }
};

typedef Element_8249D310 T;

extern "C" {
void fn_8249D4D8(std::vector<T> *self, unsigned int count);
void fn_8250ACB8(T *first, T *last, int ideal, ByDistance_8250A148 pred);
void fn_8265CA20(void *p);
}

template <> __forceinline void std::allocator<T>::deallocate(pointer p, size_type)
{
    fn_8265CA20(p);
}

template <> __forceinline void std::vector<T>::reserve(size_type count)
{
    fn_8249D4D8(this, count);
}

template <> __forceinline void std::_Sort<T *, int, ByDistance_8250A148>(T *first, T *last, int ideal,
                                                                         ByDistance_8250A148 pred)
{
    fn_8250ACB8(first, last, ideal, pred);
}

static __forceinline __vector4 Length3(__vector4 v)
{
    __vector4 d, h, rsq, rt, mask, rcp, zero, result;

    d = __vmsum3fp(v, v);
    h = __vspltisw(1);
    zero = __vspltisw(0);
    h = __vcfsx(h, 1);
    rsq = __vrsqrtefp(d);
    rt = __vmulfp(d, h);
    mask = __vcmpeqfp(d, zero);
    rcp = __vmulfp(rsq, rsq);
    h = __vnmsubfp(rt, rcp, h);
    rsq = __vmaddfp(rsq, h, rsq);
    result = __vmulfp(d, rsq);
    return __vsel(result, d, mask);
}

extern "C" T fn_8250A148(const std::vector<Item_8250A148> &items, __vector4 position)
{
    std::vector<T> list;

    list.reserve(items.size());
    for (std::vector<Item_8250A148>::const_iterator it = items.begin(); it != items.end(); ++it) {
        T e;
        e.item = &*it;
        e.distance = Length3(__vsubfp(position, it->position)).vector4_f32[0];
        list.push_back(e);
    }
    std::vector<T>::iterator first = list.begin();
    std::sort(first, list.end(), ByDistance_8250A148());
    return *first;
}

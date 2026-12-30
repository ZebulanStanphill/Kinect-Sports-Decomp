#include "xdk/vectorintrinsics.h"

struct String_82301FD8 {
    int words[7];
};

struct Element_82302B40 {
    String_82301FD8 name; /* 0x00 */
    int id;               /* 0x1c */
    __vector4 offset;     /* 0x20 */
    float length;         /* 0x30 */
    float duration;       /* 0x34 */
    int active;           /* 0x38 */
};

namespace std
{
template <typename T> class allocator
{
};

template <typename T, typename Alloc = allocator<T>> class vector
{
  public:
    int words[3];
    void push_back(const T &val);
};
} // namespace std

struct Anim_82301FD8 {
    char pad0[0x1c];
    float frameTime; /* 0x1c */
};

struct Desc_82301FD8 {
    char name[0x40]; /* 0x00 */
    char asset[8];   /* 0x40 */
    float speed;     /* 0x48 */
};

struct Owner_82301FD8 {
    char pad0[0x64];
    std::vector<Element_82302B40> idleList; /* 0x64 */
    char pad70[0x24];
    std::vector<Element_82302B40> moveList; /* 0x94 */
    char padA0[0x130];
    float maxX; /* 0x1d0 */
    float maxZ; /* 0x1d4 */
    float minX; /* 0x1d8 */
    float minZ; /* 0x1dc */
};

struct Self_82301FD8 {
    int *nextId;           /* 0x00 */
    Owner_82301FD8 *owner; /* 0x04 */
};

extern "C" {
unsigned int strlen(const char *s);
Anim_82301FD8 *fn_8251F720(const void *asset, int flags);
void fn_82230300(String_82301FD8 *str, int built, int newSize);
void fn_82230360(String_82301FD8 *str, const char *ptr, unsigned int count);
__vector4 fn_823029C0(Anim_82301FD8 *anim);
int fn_822C1928(const String_82301FD8 *str, const char *needle, unsigned int pos, unsigned int len);
void fn_8251FA58(Anim_82301FD8 *anim);
extern const float lbl_821CA45C[];
extern const float ltcg_pool_0_0f;
}

static __forceinline __vector4 Vec3Length(__vector4 v)
{
    __vector4 dot = __vmsum3fp(v, v);
    __vector4 half = __vcfsx(__vspltisw(1), 1);
    __vector4 zero = __vspltisw(0);
    __vector4 rsqrt = __vrsqrtefp(dot);
    __vector4 eqZero = __vcmpeqfp(dot, zero);
    __vector4 halfDot = __vmulfp(dot, half);
    __vector4 sq = __vmulfp(rsqrt, rsqrt);
    __vector4 err = __vnmsubfp(halfDot, sq, half);
    rsqrt = __vmaddfp(rsqrt, err, rsqrt);
    __vector4 len = __vmulfp(dot, rsqrt);
    return __vsel(len, dot, eqZero);
}

extern "C" void fn_82301FD8(Self_82301FD8 *self, const Desc_82301FD8 *desc)
{
    Anim_82301FD8 *anim = fn_8251F720(desc->asset, 0);
    Element_82302B40 elem;
    __vector4 offset;
    __vector4 lenVec;

    fn_82230300(&elem.name, 0, 0);
    elem.id = 0;
    elem.offset = __VMXGetReg(77);
    elem.active = 0;
    elem.length = ltcg_pool_0_0f;
    elem.duration = ltcg_pool_0_0f;

    fn_82230360(&elem.name, desc->name, strlen(desc->name));

    elem.id = (*self->nextId)++;
    elem.active = 1;

    offset = fn_823029C0(anim);
    elem.offset = offset;
    lenVec = Vec3Length(offset);
    elem.length = lenVec.vector4_f32[0];

    self->owner->maxX =
        self->owner->maxX > elem.offset.vector4_f32[0] ? self->owner->maxX : elem.offset.vector4_f32[0];
    self->owner->minX =
        self->owner->minX < elem.offset.vector4_f32[0] ? self->owner->minX : elem.offset.vector4_f32[0];
    self->owner->maxZ =
        self->owner->maxZ > elem.offset.vector4_f32[2] ? self->owner->maxZ : elem.offset.vector4_f32[2];
    self->owner->minZ =
        self->owner->minZ < elem.offset.vector4_f32[2] ? self->owner->minZ : elem.offset.vector4_f32[2];

    elem.duration = anim->frameTime * (lbl_821CA45C[1] / desc->speed);

    if (fn_822C1928(&elem.name, "idle", 0, 4) != -1) {
        self->owner->idleList.push_back(elem);
    } else {
        self->owner->moveList.push_back(elem);
    }

    fn_8251FA58(anim);
    fn_82230300(&elem.name, 1, 0);
}

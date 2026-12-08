#include <vector>

#include "game/Allocator_8248F890.h"

typedef union __declspec(intrin_type) __declspec(align(16)) __vector4 {
    float vector4_f32[4];
    unsigned int vector4_u32[4];
} __vector4;

struct Shorts3_82496080 {
    Shorts3_82496080 &operator=(const Shorts3_82496080 &other);
    unsigned short data[3];
};

struct Shorts8_82496080 {
    Shorts8_82496080 &operator=(const Shorts8_82496080 &other);
    unsigned short data[8];
};

struct Element_82496080 {
    unsigned short unk0;
    Shorts3_82496080 unk2;
    float unk8;
    Shorts8_82496080 unkC;
};

typedef std::vector<Element_82496080, Allocator_8248F890<Element_82496080>> Vector_82499730;

// Out of line: fn_82496080.
template <> Vector_82499730 &Vector_82499730::operator=(const Vector_82499730 &other);

struct Vector4_82499730 {
    Vector4_82499730 &operator=(const Vector4_82499730 &other)
    {
        v = other.v;
        return *this;
    }

    __vector4 v;
};

struct Part_82499730 {
    Vector4_82499730 position; /* 0x00 */
    float x;                   /* 0x10 */
    float y;                   /* 0x14 */
    float z;                   /* 0x18 */
    unsigned char flag0;       /* 0x1c */
    unsigned char flag1;       /* 0x1d */
};

class Base_82499730
{
  public:
    virtual ~Base_82499730();

    int unk4; /* 0x04 */
};

class Outer_82499730 : public Base_82499730
{
  public:
    Outer_82499730 &operator=(const Outer_82499730 &other);

    Part_82499730 first;      /* 0x10 */
    Part_82499730 second;     /* 0x30 */
    Vector_82499730 elements; /* 0x50 */
    unsigned char unk60[3];   /* 0x60 */
    float unk64[3];           /* 0x64 */
    int unk70;                /* 0x70 */
    int unk74;                /* 0x74 */
};

Outer_82499730 &Outer_82499730::operator=(const Outer_82499730 &other)
{
    Base_82499730::operator=(other);
    first = other.first;
    second = other.second;
    elements = other.elements;
    unk60[0] = other.unk60[0];
    unk60[1] = other.unk60[1];
    unk60[2] = other.unk60[2];
    unk64[0] = other.unk64[0];
    unk64[1] = other.unk64[1];
    unk64[2] = other.unk64[2];
    unk70 = other.unk70;
    unk74 = other.unk74;
    return *this;
}

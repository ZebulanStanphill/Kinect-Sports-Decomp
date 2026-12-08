#include <map>

typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

extern "C" {
__vector4 __vpermwi(__vector4 v, int control);
__vector4 __vcmpeqfpR(__vector4 a, __vector4 b, unsigned int *cr);
}

struct Level_82457660 {
    char data[0x20];
};

struct Self_82457660 {
    char pad0[4];
    std::map<int, Level_82457660> levels; /* 0x4 */
    void *source;                         /* 0x14 */
};

struct Position_82457660 {
    __vector4 value; /* 0x0 */
};

struct Info_82457660 {
    unsigned int kind; /* 0x0 */
    float amount;      /* 0x4 */
};

struct Result_82457660 {
    int changed;     /* 0x0 */
    __vector4 value; /* 0x10 */
};

extern "C" {
void fn_822B3488(Position_82457660 *out, void *source, __vector4 target, float offset);
void fn_822B2F90(Info_82457660 *out, void *source);
void fn_82457328(Level_82457660 *level, float amount);
}

static __forceinline int Vector3Equal(__vector4 a, __vector4 b)
{
    unsigned int cr = 0;

    a = __vpermwi(a, 24);
    b = __vpermwi(b, 24);
    __vcmpeqfpR(a, b, &cr);
    return (cr & 0x80) != 0;
}

static __forceinline __vector4 GetPosition(void *source, __vector4 target, float offset)
{
    Position_82457660 position;

    fn_822B3488(&position, source, target, offset);
    return position.value;
}

extern "C" Result_82457660 fn_82457660(Self_82457660 *self, __vector4 target, float offset, int apply)
{
    Result_82457660 result;
    void *source = self->source;
    __vector4 position = GetPosition(source, target, -offset);
    int changed = !Vector3Equal(position, target);

    if (changed && apply != 0) {
        Info_82457660 info;
        int level = 4;

        fn_822B2F90(&info, source);
        switch (info.kind) {
        case 0:
            level = 0;
            break;
        case 1:
            level = 1;
            break;
        case 2:
            level = 2;
            break;
        case 3:
            level = 3;
            break;
        }
        fn_82457328(&self->levels.find(level)->second, info.amount);
    }
    result.changed = changed;
    result.value = position;
    return result;
}

#include <math.h>
#include <vector>

typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

struct Pose_824C83B8 {
    char data[0xa8];
};

struct Element_824C8610 {
    __vector4 position; /* 0x00 */
    Pose_824C83B8 pose; /* 0x10 */
    float weight;       /* 0xb8 */
    int unknownBC;      /* 0xbc */
};

struct Player_824C83B8 {
    char pad00[0x10];
    __vector4 position; /* 0x10 */
    char pad20[0x40];
    float size;         /* 0x60 */
};

struct Players_824C83B8 {
    char pad00[0x10];
    Player_824C83B8 *players[2]; /* 0x10 */
};

struct Recorder_824C83B8 {
    char pad00[0x10];
    std::vector<Element_824C8610> elements; /* 0x10 */
};

template <> void std::vector<Element_824C8610>::push_back(const Element_824C8610 &value);

extern "C" Players_824C83B8 lbl_83280B88;
extern "C" void fn_82562820(Player_824C83B8 *player, Pose_824C83B8 *pose);

static __forceinline float Max(float a, float b)
{
    return a - b >= 0.0f ? a : b;
}

extern "C" void fn_824C83B8(Recorder_824C83B8 *self)
{
    int i;

    self->elements.clear();
    for (i = 0; i < 2; i++) {

        if (lbl_83280B88.players[i] != 0) {
            Element_824C8610 element;

            element.position = lbl_83280B88.players[i]->position;
            element.weight = Max(1.0f, sqrtf(lbl_83280B88.players[i]->size * 0.043375168f));
            fn_82562820(lbl_83280B88.players[i], &element.pose);
            self->elements.push_back(element);
        }
    }
}

typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vaddfp(__vector4 a, __vector4 b);

typedef struct State_824D6E28 {
    char pad0[0x164];
    void *player;
} State_824D6E28;

typedef struct Bounds_824D6E28 {
    char pad0[0x1ac];
    float height;
    float width;
    float nearEdge;
    float farEdge;
} Bounds_824D6E28;

extern Bounds_824D6E28 lbl_831D40A8;
extern __vector4 *fn_822B6A58(__vector4 *out, void *player, int point);
extern int fn_822CEEC8(void *player);
extern int fn_8253A918(const __vector4 *point, const __vector4 *low, const __vector4 *high);

int fn_824D6E28(State_824D6E28 *self, __vector4 point)
{
    union Offset_824D6E28 {
        __vector4 vector;

        struct {
            float x;
            float y;
            float z;
            unsigned int w;
        } components;
    } highOffset, lowOffset;

    __vector4 center;
    __vector4 low;
    __vector4 high;
    float width;
    float height;
    float opposite;
    float nearEdge;

    fn_822B6A58(&center, self->player, 4);
    if (fn_822CEEC8(self->player)) {
        opposite = lbl_831D40A8.farEdge;
        nearEdge = lbl_831D40A8.nearEdge;
    } else {
        opposite = lbl_831D40A8.nearEdge;
        nearEdge = lbl_831D40A8.farEdge;
    }
    lowOffset.components.z = -opposite;
    width = lbl_831D40A8.width;
    height = lbl_831D40A8.height;
    highOffset.components.x = width * 0.5f;
    highOffset.components.y = height * 0.5f;
    highOffset.components.z = nearEdge;
    highOffset.components.w = 0;
    lowOffset.components.x = -highOffset.components.x;
    lowOffset.components.y = -highOffset.components.y;
    lowOffset.components.w = 0;
    high = center;
    center = __vaddfp(center, highOffset.vector);
    low = __vaddfp(high, lowOffset.vector);
    return fn_8253A918(&point, &low, &center);
}

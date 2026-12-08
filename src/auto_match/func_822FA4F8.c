typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Picker_822FA4F8 Picker_822FA4F8;

typedef struct PickerVtbl_822FA4F8 {
    void *slots[7];
    int (*GetIndex)(Picker_822FA4F8 *self); /* 0x1c */
} PickerVtbl_822FA4F8;

struct Picker_822FA4F8 {
    PickerVtbl_822FA4F8 *vtbl; /* 0x0 */
};

typedef struct Item_822FA4F8 {
    char pad00[0x80];
    __vector4 position; /* 0x80 */
} Item_822FA4F8;

typedef struct List_822FA4F8 List_822FA4F8;

typedef struct Lists_822FA4F8 {
    List_822FA4F8 **lists; /* 0x0 */
    char pad04[0xc];
    int current; /* 0x10 */
} Lists_822FA4F8;

typedef struct Sides_822FA4F8 {
    Lists_822FA4F8 **sides; /* 0x0 */
} Sides_822FA4F8;

typedef struct Game_822FA4F8 {
    char pad000[0x8];
    Sides_822FA4F8 *sides; /* 0x8 */
    char pad00C[0x2e0 - 0xc];
    Picker_822FA4F8 *picker; /* 0x2e0 */
    char pad2E4[0x83c - 0x2e4];
    float *tuning; /* 0x83c */
    char pad840[0x4];
    int level; /* 0x844 */
} Game_822FA4F8;

typedef struct Player_822FA4F8 {
    char pad00[0x2c];
    int facingAway; /* 0x2c */
} Player_822FA4F8;

typedef struct Self_822FA4F8 {
    int pad00;                /* 0x0 */
    Game_822FA4F8 *game;      /* 0x4 */
    Player_822FA4F8 *player;  /* 0x8 */
} Self_822FA4F8;

typedef struct SpeedRange_822FA4F8 {
    float minimum; /* 0x0 */
    float maximum; /* 0x4 */
} SpeedRange_822FA4F8;

extern SpeedRange_822FA4F8 lbl_831CCA68;
extern unsigned int lbl_83265A28;

extern Item_822FA4F8 *fn_822ABA88(List_822FA4F8 *list, int index);

static __forceinline float Max(float x, float y)
{
    return x - y >= 0.0f ? x : y;
}

static __forceinline float RandomUnit(void)
{
    union {
        unsigned int bits;
        float value;
    } random;

    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    random.bits = lbl_83265A28 & 0x7fffff | 0x3f800000;
    return random.value - 1.0f;
}

static __forceinline float SignOfX(__vector4 v)
{
    return v.vector4_f32[0] >= 0.0f ? 1.0f : -1.0f;
}

float fn_822FA4F8(Self_822FA4F8 *self)
{
    Lists_822FA4F8 *side = self->game->sides->sides[self->player->facingAway == 0];
    int index = self->game->picker->vtbl->GetIndex(self->game->picker);
    __vector4 position = fn_822ABA88(side->lists[side->current], index)->position;
    Game_822FA4F8 *game;
    float minimum;
    float maximum;
    float speed;
    float sign;

    if (self->player->facingAway == 0) {
        position.vector4_f32[0] = position.vector4_f32[0] * -1.0f;
        position.vector4_f32[2] = position.vector4_f32[2] * -1.0f;
    }
    game = self->game;
    minimum = Max(lbl_831CCA68.minimum, game->tuning[game->level + 0x23]);
    maximum = Max(lbl_831CCA68.maximum, game->tuning[game->level + 0x28]);
    speed = (maximum - minimum) * RandomUnit() + minimum;
    sign = SignOfX(position);
    return speed * -sign;
}

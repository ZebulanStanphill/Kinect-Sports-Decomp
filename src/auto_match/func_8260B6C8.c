typedef struct Pair_8260B6C8 {
    float a;
    float b;
} Pair_8260B6C8;

typedef struct Slot_8260B6C8 {
    int f00;
    int f04;
    int f08;
    int f0c;
    Pair_8260B6C8 pairs[2]; /* 0x10 */
    int f20;
    int f24;
} Slot_8260B6C8;

typedef struct Self_8260B6C8 {
    int f000;
    Slot_8260B6C8 slots[2]; /* 0x004 */
    float a[32];            /* 0x054 */
    float b[32];            /* 0x0d4 */
    int f154;               /* 0x154 */
    float f158;             /* 0x158 */
} Self_8260B6C8;

void fn_8260B6C8(Self_8260B6C8 *self)
{
    int i;
    int j;

    self->f000 = 0;
    self->f154 = 0;
    self->f158 = 0.0f;
    for (i = 0; i < 2; i++) {
        Slot_8260B6C8 *slot = &self->slots[i];

        slot->f24 = 0;
        slot->f00 = 0;
        slot->f04 = 0;
        for (j = 0; j < 2; j++) {
            slot->pairs[j].b = 0.0f;
            slot->pairs[j].a = 0.0f;
        }
        slot->f08 = 0;
        slot->f0c = 0;
        slot->f20 = 0;
    }
    for (i = 0; i < 32; i++) {
        self->a[i] = 0.0f;
        self->b[i] = 0.0f;
    }
}

typedef struct Item_82360198 {
    char pad0[0x1d0];
    int selected; // 0x1d0
} Item_82360198;

typedef struct Self_82360198 {
    char pad0[0x2c28];
    Item_82360198 *items[0x18]; // 0x2c28
    unsigned int extraCount;    // 0x2c88
    unsigned int current;       // 0x2c8c
    int forward;                // 0x2c90
    float fadeOut;              // 0x2c94
    float fadeIn;               // 0x2c98
} Self_82360198;

extern unsigned int lbl_83265A28;

static __forceinline unsigned int NextRandom(void)
{
    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    return lbl_83265A28;
}

static __forceinline float RandomUnit(void)
{
    union {
        unsigned int bits;
        float value;
    } u;

    float result;

    u.bits = (NextRandom() & 0x7fffff) | 0x3f800000;
    result = u.value - 1.0f;
    return result;
}

void fn_82360198(Self_82360198 *self, int shuffle, unsigned int index)
{
    unsigned int end;
    unsigned int next;

    if (self->items[self->current] != 0) {
        self->items[self->current]->selected = 1;
    }
    if (shuffle != 0) {
        end = self->extraCount + 13;
        if (self->current < 13) {
            self->forward = (int)NextRandom() > 0;
            self->current = (int)((float)(int)(end - 13) * RandomUnit() + 13.0f);
        } else {
            next = self->current + (self->forward != 0 ? 1 : -1);
            self->current = next;
            if (next < 13) {
                self->current = end - 1;
            } else if (next >= end) {
                self->current = 13;
            }
        }
    } else {
        self->current = index;
    }
    if (self->items[self->current] != 0) {
        self->fadeIn = 1.0f;
        self->fadeOut = 0.0f;
    }
}

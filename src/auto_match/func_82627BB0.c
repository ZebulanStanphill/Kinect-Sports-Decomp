typedef struct Range_82627BB0 {
    float minimum; /* 0x00 */
    float maximum; /* 0x04 */
    float speed;   /* 0x08 */
    float value;   /* 0x0c */
    int mode;      /* 0x10 */
} Range_82627BB0;

typedef struct Sprite_82627BB0 {
    char pad0[0xA0];
    unsigned short flags; /* 0xa0 */
    char padA2[0xCE];
    Range_82627BB0 frames; /* 0x170 */
} Sprite_82627BB0;

typedef struct Animation_82627BB0 {
    char pad0[0x264];
    unsigned int frameCount; /* 0x264 */
    float minSpeed;          /* 0x268 */
    float maxSpeed;          /* 0x26c */
    unsigned char flags;     /* 0x270 */
} Animation_82627BB0;

extern unsigned int lbl_83265A28;

extern void fn_8262EA08(Range_82627BB0 *range, float minimum, float maximum);
extern void fn_8262EB18(Range_82627BB0 *range, float speed);

static __forceinline float RandomUnit(void)
{
    union {
        unsigned int bits;
        float value;
    } random;

    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    random.bits = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
    return random.value - 1.0f;
}

static __forceinline float RandomBelow(unsigned int count)
{
    return RandomUnit() * (float)count;
}

static __forceinline float RandomRange(float low, float high)
{
    return low + (high - low) * RandomUnit();
}

static __forceinline float Select(float test, float ifNonNegative, float ifNegative)
{
    return test >= 0.0f ? ifNonNegative : ifNegative;
}

void fn_82627BB0(Animation_82627BB0 *self, Sprite_82627BB0 *sprite)
{
    int animated;
    Range_82627BB0 *range;
    float frame;
    int mode;

    animated = self->minSpeed != 0.0f || self->maxSpeed != 0.0f;
    if (self->frameCount > 1) {
        range = &sprite->frames;
        fn_8262EA08(range, 0.0f, (float)self->frameCount);
        if (self->flags & 1) {
            frame = RandomBelow(self->frameCount + 1);
            range->value = Select(frame - range->maximum, range->maximum,
                                  Select(frame - range->minimum, frame, range->minimum));
        }
        if (animated && !(self->flags & 0x10)) {
            sprite->flags |= 4;
            fn_8262EB18(range, RandomRange(self->minSpeed, self->maxSpeed));
            if (self->flags & 8) {
                if (RandomUnit() > 0.5f)
                    mode = 5;
                else
                    mode = 6;
            } else {
                mode = ((self->flags & 4) << 1) | 1;
            }
            if (range->minimum != range->maximum)
                range->mode = (unsigned char)mode;
        }
    }
}

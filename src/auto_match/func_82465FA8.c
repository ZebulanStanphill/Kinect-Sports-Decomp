typedef struct Tuning_82465FA8 {
    char pad0[0x1c];
    unsigned int count; /* 0x1c */
    char pad20[0x94 - 0x20];
    char sound[0x30]; /* 0x94 */
    float interval;   /* 0xc4 */
} Tuning_82465FA8;

typedef struct Self_82465FA8 {
    char pad0[0xf0];

    union {
        float value;
        unsigned int bits;
    } timer; /* 0xf0 */

    unsigned int index; /* 0xf4 */
    int step;           /* 0xf8 */
} Self_82465FA8;

extern Tuning_82465FA8 lbl_831D3858;

extern void fn_824660C0(Self_82465FA8 *self, unsigned int index, int notify);
extern void fn_82270AC0(void *sound);

static __forceinline int ClampIndex(int index, int maximum)
{
    index = index < 0 ? 0 : index;
    return index < maximum ? index : maximum;
}

/* Steps the highlighted index back and forth between the ends each time the timer runs out. */
void fn_82465FA8(Self_82465FA8 *self, float dt)
{
    float timer;

    if (self->timer.bits != 0) {
        timer = self->timer.value - dt;
        self->timer.value = -timer >= 0.0f ? 0.0f : timer;
        if (self->timer.value == 0.0f) {
            if (self->index == 0) {
                self->step = 1;
                self->index += self->step;
            } else if (self->index == lbl_831D3858.count - 1) {
                self->step = -1;
                self->index += self->step;
            } else {
                self->index += self->step;
            }
            self->index = ClampIndex(self->index, lbl_831D3858.count - 1);
            fn_824660C0(self, self->index, 1);
            fn_82270AC0(lbl_831D3858.sound);
            self->timer.value = lbl_831D3858.interval;
        }
    }
}

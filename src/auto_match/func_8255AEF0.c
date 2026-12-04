typedef struct Mover_8255AEF0 {
    int pad00;
    float speed; /* 0x04 */
    char pad08[0x14];
    float delay; /* 0x1c */
} Mover_8255AEF0;

extern float lbl_8327F880[8];

static __forceinline int CountDown(float *timer, float dt)
{
    float left = *timer - dt;

    *timer = -left >= 0.0f ? 0.0f : left;
    return *timer == 0.0f;
}

int fn_8255AEF0(Mover_8255AEF0 *self, float *timer)
{
    float step = self->delay > 0.0f ? 0.0f : self->speed * lbl_8327F880[5];

    if (*(unsigned int *)timer != 0 && CountDown(timer, step)) {
        return 1;
    }
    return 0;
}

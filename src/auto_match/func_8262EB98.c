typedef struct Smoother_8262EB98 {
    float current[5];  /* 0x0 */
    float target[5];   /* 0x14 */
    float velocity[5]; /* 0x28 */
    unsigned int active; /* 0x3c */
    int countdown;       /* 0x40 */
} Smoother_8262EB98;

extern void fn_8253FE20(float *value, float target, float *velocity, float rate);

void fn_8262EB98(Smoother_8262EB98 *self, float rate)
{
    unsigned int active = self->active;
    int position = active & 1;
    int scale = active & 2;
    int alpha = active & 4;

    if (position != 0) {
        fn_8253FE20(&self->current[0], self->target[0], &self->velocity[0], rate);
        fn_8253FE20(&self->current[1], self->target[1], &self->velocity[1], rate);
        fn_8253FE20(&self->current[2], self->target[2], &self->velocity[2], rate);
    }
    if (scale != 0) {
        fn_8253FE20(&self->current[3], self->target[3], &self->velocity[3], rate);
    }
    if (alpha != 0) {
        fn_8253FE20(&self->current[4], self->target[4], &self->velocity[4], rate);
    }
    if (self->countdown-- <= 0) {
        if (position != 0 && self->current[0] == self->target[0] &&
            self->current[1] == self->target[1] && self->current[2] == self->target[2]) {
            self->active &= ~1;
        }
        if (scale != 0 && self->current[3] == self->target[3]) {
            self->active &= ~2;
        }
        if (alpha != 0 && self->current[4] == self->target[4]) {
            self->active &= ~4;
        }
        self->countdown = 5;
    }
}

typedef union Color_8252CBF8 {
    unsigned __int64 pairs[2];
    float components[4];
} Color_8252CBF8;

typedef struct State_8252CBF8 {
    char pad0[0xc];
    unsigned int mode; /* 0x1dc */
    char pad1e0[0x10];
    Color_8252CBF8 colors[2]; /* 0x1f0 */
    float weights[2];         /* 0x210 */
} State_8252CBF8;

typedef struct Effect_8252CBF8 {
    char pad0[0x1d0];
    State_8252CBF8 state;
} Effect_8252CBF8;

void fn_8252CBF8(Effect_8252CBF8 *self, const Color_8252CBF8 *color, float weight, int enabled)
{
    State_8252CBF8 *state = &self->state;
    int count = 2;
    float *weights = state->weights;
    Color_8252CBF8 *dest = state->colors;
    float one = 1.0f;
    float zero = 0.0f;

    do {
        if (weight != zero) {
            *dest = *color;
            *weights = weight;
        } else {
            dest->components[0] = one;
            dest->components[2] = one;
            dest->components[3] = one;
            dest->components[1] = one;
            *weights = zero;
        }
        count--;
        ++dest;
        weights++;
    } while (count != 0);
    state->mode = enabled ? 2 : 0;
}

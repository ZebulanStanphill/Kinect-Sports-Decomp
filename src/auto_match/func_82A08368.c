typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct State_82A08368 {
    __vector4 positions[0x103c / 4]; /* 0x0 */
    int modes[1];                    /* 0x40f0 */
} State_82A08368;

extern int fn_82A05578(void *source, int first, int second, unsigned int *out);

int fn_82A08368(State_82A08368 *state, void *source, int index)
{
    int result = 1;
    unsigned int status;
    int found;
    __vector4 position;

    position = state->positions[index];
    if (position.vector4_f32[0] != 0.0f || position.vector4_f32[1] != 0.0f || position.vector4_f32[2] != 0.0f) {
        if (state->modes[index] == 2) {
            status = 0;
            found = fn_82A05578(source, 7, 7, &status);
            if (status == 0x31 && found == 0x31) {
                result = 0;
            }
        }
    }
    return result;
}

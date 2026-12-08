extern float lbl_83223F80[320];

extern void fn_82BE1368(void *context, void *input, void *state, float *buffer, int count);

int fn_82BDDC60(void *context, void *input, void *state, float *history, int count, float *buffer)
{
    const float *twiddle;
    float b0;
    float b1;
    float b2;
    float b3;
    float b4;
    float b5;
    float b6;
    float b7;
    float o0;
    float o1;
    float o2;
    float o3;
    int i;
    int j;

    if ((count & 7) != 0 || count != 0x140) {
        return 4;
    }
    fn_82BE1368(context, input, state, buffer, count);
    twiddle = lbl_83223F80;
    for (i = 0; i < 80; i += 2) {
        j = 158 - i;
        b0 = buffer[i];
        b1 = buffer[i + 1];
        b2 = buffer[j];
        b3 = buffer[j + 1];
        b4 = buffer[160 + i];
        b5 = buffer[161 + i];
        b6 = buffer[160 + j];
        b7 = buffer[161 + j];
        o0 = history[i];
        o1 = history[i + 1];
        o2 = history[j];
        o3 = history[j + 1];
        buffer[i] = b3 * twiddle[i] + o0 * twiddle[161 + j];
        buffer[i + 1] = b2 * twiddle[i + 1] + o1 * twiddle[160 + j];
        buffer[j] = b1 * twiddle[j] + o2 * twiddle[161 + i];
        buffer[j + 1] = b0 * twiddle[j + 1] + o3 * twiddle[160 + i];
        buffer[160 + i] = b0 * twiddle[160 + i] - o3 * twiddle[j + 1];
        buffer[161 + i] = b1 * twiddle[161 + i] - o2 * twiddle[j];
        buffer[160 + j] = b2 * twiddle[160 + j] - o1 * twiddle[i + 1];
        buffer[161 + j] = b3 * twiddle[161 + j] - o0 * twiddle[i];
        history[i] = b4;
        history[i + 1] = b5;
        history[j] = b6;
        history[j + 1] = b7;
    }
    return 0;
}

extern float lbl_8208E098;
extern float lbl_8208E09C;

/* Converts count floats from src to 32-bit samples with 20 significant bits,
   clamping each to [-1, 1 - 2^-19]. */
/* __restrict on both pointers is the original's: it loads the next src element before it
   stores the previous dst element, which the compiler does only when they cannot alias. */
void fn_82A68370(int *__restrict dst, const float *__restrict src, unsigned int count)
{
    float scale = lbl_8208E09C;
    float max = lbl_8208E098;
    unsigned int i;

    for (i = 0; i < count; i++) {
        float value = src[i];

        if (value < -1.0f) {
            value = -1.0f;
        } else if (value > max) {
            value = max;
        }
        dst[i] = (int)(value * scale) << 12;
    }
}

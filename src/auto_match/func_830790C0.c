typedef struct Input_830790C0 {
    char pad0[0x70f4];
    float value; /* 0x70f4 */
    int unknown70f8;
    unsigned char enabled; /* 0x70fc */
} Input_830790C0;

extern float fn_82539560(float x, float inMin, float inMax, float outMin, float outMax);

void fn_830790C0(Input_830790C0 *self, float *first, float *second, float *raw)
{
    float value = self->value;
    int negative = value < 0.0f;

    if (self->enabled) {
        if (negative) {
            *first = fn_82539560(value, 0.82f, 1.0f, -0.2f, 0.0f);
            *second = fn_82539560(self->value, 0.82f, 1.0f, 0.0f, 0.3f);
        } else {
            *first = fn_82539560(value, 1.0f, 1.6f, 0.0f, 1.1f);
            *second = fn_82539560(self->value, 1.0f, 1.6f, 0.3f, 1.0f);
        }
    } else {
        *second = value;
        *first = value;
    }
    *raw = self->value;
}

typedef struct Sample_824B3A40 {
    char pad0[0xe0];
    float x; /* 0xe0 */
    float y; /* 0xe4 */
    float z; /* 0xe8 */
    char padec[0x100 - 0xec];
    float duration; /* 0x100 */
    char pad104[0x190 - 0x104];
} Sample_824B3A40;

typedef struct Meter_824B3A40 {
    char pad0[0x4];
    Sample_824B3A40 *begin; /* 0x04 */
    Sample_824B3A40 *end;   /* 0x08 */
    Sample_824B3A40 *head;  /* 0x0c */
    char pad10[0x14 - 0x10];
    unsigned int count; /* 0x14 */
    char pad18[0x1c - 0x18];
    float value; /* 0x1c */
    char pad20[0x2c - 0x20];
    int reset; /* 0x2c */
    char pad30[0x64 - 0x30];
    float window; /* 0x64 */
    char pad68[0x84 - 0x68];
    float quality; /* 0x84 */
    float average; /* 0x88 */
    float scale;   /* 0x8c */
    float offset;  /* 0x90 */
} Meter_824B3A40;

typedef struct Owner_824B3A40 {
    char pad0[0x3c];
    Meter_824B3A40 *meter; /* 0x3c */
} Owner_824B3A40;

extern float lbl_8329773C;

extern float fn_82539560(float x, float inMin, float inMax, float outMin, float outMax);
extern double fn_82F655D8(double x, double y);
extern double fn_82F65E20(double x);

static __forceinline Sample_824B3A40 *FromBack(Meter_824B3A40 *meter, unsigned int i)
{
    int index;

    if (i >= meter->count) {
        return 0;
    }
    index = meter->count - i - 1;
    if (index >= meter->end - meter->head) {
        index -= meter->end - meter->begin;
    }
    return &meter->head[index];
}

float fn_824B3A40(Owner_824B3A40 *self)
{
    Meter_824B3A40 *meter;
    Sample_824B3A40 *sample;
    unsigned int i;
    float time;
    float sumX;
    float sumY;
    float sumZ;
    float weight;
    float x;
    float y;
    float z;
    float speed;
    float result;

    meter = self->meter;
    if (meter->reset != 0) {
        meter->reset = 0;
        return self->meter->value;
    }
    if (meter->count > 3) {
        sumX = 0.0f;
        sumY = 0.0f;
        sumZ = 0.0f;
        time = 0.0f;
        for (i = 0; i < meter->count; i++) {
            sample = FromBack(meter, i);
            x = sample->x;
            y = sample->y * 0.0f;
            z = sample->z;
            weight =
                (float)fn_82F655D8(
                    fn_82539560(self->meter->window - time, 0.0f, self->meter->window, 0.0f, 1.0f), 4.0) *
                5.0f;
            time += sample->duration;
            sumX += weight * x;
            sumY += weight * y;
            sumZ += weight * z;
            meter = self->meter;
            if (time > meter->window) {
                break;
            }
        }
        weight = fn_82539560(sumX / meter->window, 0.0f, 10.0f, 0.0f, 1.0f);
        self->meter->average = sumX / self->meter->window;
        speed = (weight * sumY + sumZ + sumX) / self->meter->window;
        if (speed > 0.1f) {
            meter = self->meter;
            result = meter->scale * (float)fn_82F65E20(speed) + self->meter->offset;
        } else {
            result = 0.0f;
        }
    } else {
        result = 0.0f;
    }
    result = result >= 0.0f ? result : 0.0f;
    if (self->meter->quality < 0.2f) {
        result = lbl_8329773C * result;
    }
    if (result < 0.5f) {
        result = 0.0f;
    }
    return result;
}

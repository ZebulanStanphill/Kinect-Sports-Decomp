typedef struct Curve_82353158 {
    char pad00[0x60];
    float firstLength;      /* 0x60 */
    float growth;           /* 0x64 */
    unsigned int count;     /* 0x68 */
    int frameCount;         /* 0x6c */
    unsigned int perFrame;  /* 0x70 */
} Curve_82353158;

typedef struct Self_82353158 {
    char pad000[0x2c4];
    Curve_82353158 *curve; /* 0x2c4 */
} Self_82353158;


extern float fn_82539560(float x, float inMin, float inMax, float outMin, float outMax);

/* Finds the segment of the geometric curve containing position. */
int fn_82353158(Self_82353158 *self, float position, int *frame, float *blend)
{
    Curve_82353158 *curve = self->curve;
    float start = 0.0f;
    float end;
    unsigned int i;
    int last;
    int index;
    float length = curve->firstLength;

    for (i = 0; i < curve->count; i++) {
        end = start + length;
        if (position < end) {
            *blend = fn_82539560(position, start, end, 0.0f, 1.0f);
            curve = self->curve;
            last = curve->frameCount - 1;
            index = i / curve->perFrame;
            *frame = index;
            if (index < 0) {
                index = 0;
            }
            if (index < last) {
                last = index;
            }
            *frame = last;
            return i;
        }
        length = curve->growth * length;
        start = end;
    }
    curve = self->curve;
    *blend = 1.0f;
    *frame = curve->frameCount - 1;
    return curve->count - 1;
}

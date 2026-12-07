extern double __fctid(double);
extern double __fcfid(double);

typedef struct Curve_825B98E0 {
    unsigned short count; /* 0x0 */
    char pad02[2];
    float duration; /* 0x4 */
    float *values;  /* 0x8 */
} Curve_825B98E0;

float fn_825B98E0(Curve_825B98E0 *curve, float time, float *from, float *to)
{
    unsigned int index;
    float position;
    float result;

    if (curve->count == 1) {
        *from = *to = curve->values[0];
        return 0.0f;
    }
    index = (unsigned int)(((float)curve->count - 1.0f) * (time / curve->duration));
    position = ((float)curve->count - 1.0f) * (time / curve->duration);
    if (index == 0) {
        result = 0.0f;
        *from = curve->values[0];
        *to = curve->values[1];
    } else if (index == curve->count - 1) {
        *from = curve->values[curve->count - 2];
        result = 1.0f;
        *to = curve->values[curve->count - 1];
    } else {
        *from = curve->values[index];
        *to = curve->values[index + 1];
        result = (float)((double)position - (float)__fcfid(__fctid(position - 0.49999999)));
    }
    return result;
}

extern const float lbl_8216C698;
extern const float lbl_8216E498[99];

typedef struct Effect_82FDA7F0 {
    int unknown00;
    float param0;          /* 0x04 */
    float param1;          /* 0x08 */
    float param2;          /* 0x0c */
    float gain;            /* 0x10 */
    unsigned char enabled; /* 0x14 */
} Effect_82FDA7F0;

static __forceinline float AsFloat(unsigned int bits)
{
    return *(float *)&bits;
}

int fn_82FDA7F0(Effect_82FDA7F0 *self, const unsigned int *parameters)
{
    const unsigned int *p;
    float decibels;

    if (parameters == 0) {
        return 0x1f;
    }
    p = parameters;
    self->param0 = AsFloat(*p++);
    self->param1 = AsFloat(*p++);
    self->param2 = AsFloat(*p++);
    decibels = AsFloat(*p++);
    if (decibels <= lbl_8216C698) {
        self->gain = 0.0f;
    } else if (decibels >= 0.0f) {
        self->gain = 1.0f;
    } else {
        float position = decibels + 97.0f;
        unsigned int index = (unsigned int)position;
        float fraction = position - (float)index;
        self->gain = lbl_8216E498[index] * (1.0f - fraction) + lbl_8216E498[index + 1] * fraction;
    }
    self->enabled = *(const unsigned char *)p;
    return 1;
}

extern float lbl_820143E0;
extern float lbl_82014C4C;

typedef struct Range_82A4C2A8 {
    char pad[0x5c];
    float low;
    float high;
    float current;
} Range_82A4C2A8;

int fn_82A4C2A8(Range_82A4C2A8 *self, const float *range, unsigned int size)
{
    int result = 0;
    if (size != 8) {
        return 0x80070057;
    }
    if (range[0] < lbl_820143E0) {
        result = 0x80070057;
    }
    if (range[1] > lbl_82014C4C) {
        result = 0x80070057;
    }
    if (range[0] > range[1]) {
        result = 0x80070057;
    }
    if (result < 0) {
        return result;
    }
    self->low = range[0];
    self->high = range[1];
    if (self->current < range[0]) {
        self->current = range[0];
    }
    if (self->current > self->high) {
        self->current = self->high;
    }
    return result;
}

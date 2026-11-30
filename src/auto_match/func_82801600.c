typedef struct Plane_82801600 {
    unsigned short width;
    float *samples;
} Plane_82801600;

typedef struct Channels_82801600 {
    int unused;
    int first;
    int second;
} Channels_82801600;

extern unsigned int fn_827F9E08(void *self);
extern float fn_82800E98(float t, float p, float a, float b, float q);
extern float fn_82800EC0(float t, float p, float a, float b, float q);
extern void fn_828114A8(void *bits, unsigned int index);

void fn_82801600(void *self, float t, const Plane_82801600 *plane, float *output, void *bits,
                 const Channels_82801600 *channels, unsigned int unused2, unsigned int width,
                 unsigned short height)
{
    float *destination = output;
    float *inputs[3];
    unsigned int count = (unsigned short)width * (unsigned int)height;
    unsigned short i;
    unsigned int j;

    switch (fn_827F9E08(self)) {
    case 1:
        inputs[2] = plane->samples + channels->second * plane->width;
        /* Fall through. */
    case 0:
        inputs[1] = plane->samples + channels->first * plane->width;
        break;
    }

    switch (fn_827F9E08(self)) {
    case 0:
        if (count != 0) {
            i = 0;
            do {
                *destination++ = fn_82800E98(t, 0.0f, *inputs[1]++, 0.0f, 0.0f);
            } while (++i < count);
        }
        break;
    case 1:
        if (count != 0) {
            i = 0;
            do {
                *destination++ = fn_82800EC0(t, 0.0f, *inputs[1]++, *inputs[2]++, 0.0f);
            } while (++i < count);
        }
        break;
    default:
        return;
    }

    if (bits != 0) {
        for (j = 0; j < count; ++j) {
            fn_828114A8(bits, j);
        }
    }
}

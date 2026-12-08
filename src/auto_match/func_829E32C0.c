#include <math.h>

typedef struct Settings_829E32C0 {
    float width;            /* 0x00 */
    float height;           /* 0x04 */
    int channels;           /* 0x08 */
    int layers;             /* 0x0c */
    int format;             /* 0x10 */
    int pad14;              /* 0x14 */
    unsigned __int64 count; /* 0x18 */
    int flags;              /* 0x20 */
    float rate;             /* 0x24 */
    float scale;            /* 0x28 */
    int pad2c;              /* 0x2c */
} Settings_829E32C0;

typedef struct Self_829E32C0 {
    char pad0[0x8];
    void *device; /* 0x08 */
    char padc[0x4];
    Settings_829E32C0 current; /* 0x10 */
    char pad40[0x20];
    float limit; /* 0x60 */
    char pad64[0x4];
    int session;           /* 0x68 */
    unsigned char ready;   /* 0x6c */
    unsigned char started; /* 0x6d */
    char pad6e[0x2];
    float level;          /* 0x70 */
    float tolerance;      /* 0x74 */
    unsigned char stable; /* 0x78 */
} Self_829E32C0;

extern const float lbl_8201FBB0;
extern const float lbl_82057AB0;
extern const float lbl_82057AB8;

extern int fn_829E3C40(void *device, Settings_829E32C0 *settings);
extern int fn_829DB740(void);
extern void *memcpy(void *dst, const void *src, unsigned int size);

int fn_829E32C0(Self_829E32C0 *self, float level, float target, int *state)
{
    Settings_829E32C0 settings;
    int session;
    int previous;
    int changed;
    float difference;
    float largest;
    float smallest;
    int hr;

    if (self->ready == 0) {
        return 0x8000ffff;
    }
    if (self->started == 0) {
        return 0x8000ffff;
    }
    settings.channels = 1;
    settings.layers = 1;
    settings.width = 100.0f;
    settings.format = 4;
    settings.height = 100.0f;
    settings.count = 1;
    settings.rate = 60.0f;
    settings.flags = 0;
    settings.scale = lbl_8201FBB0;
    hr = fn_829E3C40(self->device, &settings);
    if (hr < 0) {
        return hr;
    }
    session = fn_829DB740();
    previous = self->session;
    self->session = session;
    changed = previous - session != 0;
    if ((changed & 1) == 0 && settings.flags != 2) {
        if (settings.channels == 0) {
            difference = settings.rate - settings.scale;
            if (fabsf(difference) < self->level * settings.scale) {
                self->level = target;
                memcpy(&self->current, &settings, sizeof(settings));
                goto accepted;
            }
            if (difference > 0.0f) {
                *state = 1;
            } else {
                *state = 3;
            }
        } else {
            largest = settings.width > self->current.width ? settings.width : self->current.width;
            difference = settings.height - settings.width;
            smallest = self->limit < settings.width ? self->limit : settings.width;
            if (fabsf(difference) < self->tolerance * smallest) {
                smallest = settings.width < self->current.width ? settings.width : self->current.width;
                if (largest < smallest * 2.0f) {
                    memcpy(&self->current, &settings, sizeof(settings));
                    self->tolerance = lbl_82057AB8;
                accepted:
                    self->stable = 1;
                    *state = 0;
                    return 0;
                }
            }
            self->stable = 0;
            self->tolerance = lbl_82057AB0;
            *state = 5;
            return 0;
        }
    } else {
        *state = 5;
    }
    self->level = level;
    self->stable = 0;
    return 0;
}

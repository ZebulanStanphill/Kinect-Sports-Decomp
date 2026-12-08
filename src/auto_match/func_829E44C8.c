typedef struct Tracker_829E44C8 {
    char pad0[8];
    char buffer[0x1c];   /* 0x08 */
    char image[0x54];    /* 0x24 */
    int width;           /* 0x78 */
    int height;          /* 0x7c */
    float gain;          /* 0x80 */
    float clampedGain;   /* 0x84 */
    float scale;         /* 0x88 */
    char pad8c[8];
    int state;           /* 0x94 */
    float average;       /* 0x98 */
    float time;          /* 0x9c */
    char padA0[0xe4 - 0xa0];
    float aspect;        /* 0xe4 */
} Tracker_829E44C8;

extern const float lbl_82005CCC; /* 255.0f */
extern const float lbl_82057B24; /* 0.01f */

extern int fn_829E5718(void *buffer, unsigned int input, const void *data, unsigned int size);
extern int fn_829E60D0(void *image, void *buffer, unsigned int width, int height, const void *source,
                       float scaleX, float scaleY, int *outFrame, int *outData, float *outTime);
extern int fn_829E5A78(void *image, int *a, int *b);
extern int fn_829E3D18(Tracker_829E44C8 *self, float *weighted, float *average);
extern int fn_829E40C8(Tracker_829E44C8 *self, int context, int mode, int count, float average, float time,
                       float a, float b, int frame, int *outCount, float *outValue);
extern int fn_829E4250(Tracker_829E44C8 *self, int context, float time, float average, int mode, int count,
                       int extra, float weighted, float frameTime, int data, int value, float *outScale);

int fn_829E44C8(Tracker_829E44C8 *self, int unused, unsigned int input, const void *data, float time,
                int context, float a, float b, int value, float *outScale, int *outFrame, int *outData,
                int *outPending, float *outAverage, float *outValue)
{
    int hr;
    int mode;
    int extra;
    int count;
    int frame;
    int frameData;
    float average;
    float weighted;
    float frameTime;
    float scale;
    int pending;

    hr = fn_829E5718(self->buffer, input, data, self->width * self->height);
    if (hr < 0) {
        return hr;
    }
    hr = fn_829E60D0(self->image, self->buffer, input, self->width * self->height, data, self->scale,
                     self->aspect, &frame, &frameData, &frameTime);
    if (hr < 0) {
        return hr;
    }
    hr = fn_829E5A78(self->image, &count, &mode);
    if (hr < 0) {
        return hr;
    }
    hr = fn_829E3D18(self, &weighted, &average);
    if (hr < 0) {
        return hr;
    }
    {
        float level = average;
        extra = 0;
        *(int *)&average = 0;
        if (mode != 1) {
            hr = fn_829E40C8(self, context, mode, count, level, time, a, b, frame, &extra, &average);
            if (hr < 0) {
                return hr;
            }
        }
        hr = fn_829E4250(self, context, time, level, mode, count, extra, weighted, frameTime, frameData, value,
                         &scale);
        if (hr < 0) {
            return hr;
        }
        if (mode == 1) {
            float gain;
            pending = 0;
            gain = self->scale / scale * weighted;
            self->gain = gain;
            self->clampedGain = (gain > lbl_82005CCC ? lbl_82005CCC : gain) < lbl_82057B24
                                    ? lbl_82057B24
                                    : (gain > lbl_82005CCC ? lbl_82005CCC : gain);
            self->state = 0;
            self->average = level;
            self->time = time;
        } else {
            pending = 1;
        }
        *outScale = scale;
        *outFrame = frame;
        *outData = frameData;
        *outPending = pending;
        *outAverage = level;
        *outValue = average;
    }
    return 0;
}

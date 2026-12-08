typedef struct Listener_829DCBE8 Listener_829DCBE8;

typedef struct ListenerVtbl_829DCBE8 {
    void *slots[5];
    void (*OnLevel)(Listener_829DCBE8 *self, int state, float level, int sample); /* 0x14 */
} ListenerVtbl_829DCBE8;

struct Listener_829DCBE8 {
    ListenerVtbl_829DCBE8 *vt;
};

typedef struct Frame_829DCBE8 {
    char data[0x7d4];
} Frame_829DCBE8;

typedef struct Detector_829DCBE8 {
    Frame_829DCBE8 frames[20]; /* 0x0000 */
    unsigned int frameCount;   /* 0x9c90 */
    unsigned int frameIndex;   /* 0x9c94 */
} Detector_829DCBE8;

extern Listener_829DCBE8 *lbl_83217A00;
extern void fn_829DCB28(Frame_829DCBE8 *frame, int mode, Detector_829DCBE8 *reference, unsigned int count,
                        float *level, int *sample);
extern void fn_829DC6C0(int sample, float *low, float *high, float *peak, float *threshold);

void fn_829DCBE8(Detector_829DCBE8 *self, Detector_829DCBE8 *reference, int *state, float *level,
                 unsigned char *clipped)
{
    int sample;
    int handle;
    float threshold;
    float low;
    float high;
    float peak;
    int result;

    *level = -1.0f;
    *state = 4;
    *clipped = 0;
    sample = 0;
    handle = 0;
    if (self->frameCount != 0) {
        fn_829DCB28(&self->frames[(self->frameIndex + self->frameCount - 1) % 20], 1, reference,
                    reference->frameCount, level, &handle);
        sample = handle;
        fn_829DC6C0(sample, &low, &high, &peak, &threshold);
        if (*level >= 0.0f) {
            if (*level < threshold) {
                *clipped = 1;
            }
            result = 1;
            if (*level < low) {
                result = 3;
            } else if (*level < 0.0f) {
                result = 4;
            } else if (*level <= high) {
                result = 0;
            } else if (*level >= peak) {
                result = 2;
            }
            *state = result;
        }
    }
    if (lbl_83217A00 != 0) {
        lbl_83217A00->vt->OnLevel(lbl_83217A00, *state, *level, sample);
    }
}

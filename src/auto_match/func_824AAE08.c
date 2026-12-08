#include "xdk/vectorintrinsics.h"

typedef struct Key_824AAE08 Key_824AAE08;

typedef struct Track_824AAE08 Track_824AAE08;

typedef struct TrackVt_824AAE08 {
    void (*GetRange)(Track_824AAE08 *self, unsigned int *first, unsigned int *last); /* 0x00 */
    void (*GetKey)(Track_824AAE08 *self, unsigned int index, Key_824AAE08 **key);    /* 0x04 */
} TrackVt_824AAE08;

struct Track_824AAE08 {
    TrackVt_824AAE08 *vt;
};

typedef struct Gesture_824AAE08 {
    char pad0[0x48];
    float score; /* 0x48 */
} Gesture_824AAE08;

extern float fn_824AAF18(Gesture_824AAE08 *self, Key_824AAE08 *key);
extern float fn_824AB100(Gesture_824AAE08 *self, Key_824AAE08 *key);
extern __vector4 *fn_824AA258(__vector4 *out, Gesture_824AAE08 *self, void *skeleton, int joint);
extern float fn_82539560(float x, float inMin, float inMax, float outMin, float outMax);

void fn_824AAE08(Gesture_824AAE08 *self, Track_824AAE08 *track)
{
    unsigned int first;
    unsigned int last;
    Key_824AAE08 *key;
    float scale;
    float weight;
    __vector4 position;

    track->vt->GetRange(track, &first, &last);
    track->vt->GetKey(track, last, &key);
    scale = fn_824AAF18(self, key);
    weight = fn_824AB100(self, key);
    fn_824AA258(&position, self, track, 6);
    position = __vmsum3fp(position, __VMXGetReg(69));
    self->score = (float)(int)fn_82539560(position.vector4_f32[0], 1.0f, 3.0f, 1.0f, 0.0f) * weight * scale;
}

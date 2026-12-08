#include "xdk/vectorintrinsics.h"

#define E_FAIL_82F58D40 0x80004005

typedef struct Detector_82F58D40 {
    char pad0[0x30];
    int count;                          /* 0x30 */
} Detector_82F58D40;

typedef struct DetectorPair_82F58D40 {
    Detector_82F58D40 *first;
    Detector_82F58D40 *second;
} DetectorPair_82F58D40;

typedef struct Tracker_82F58D40 {
    DetectorPair_82F58D40 pairs[2];     /* 0x0 */
    int enabled;                        /* 0x10 */
    float hold[2];                      /* 0x14 */
    char pad1c[4];
    unsigned int minCount;              /* 0x20 */
} Tracker_82F58D40;

typedef struct Input_82F58D40 {
    int unk0;
    int id;                             /* 0x4 */
} Input_82F58D40;

typedef struct Result_82F58D40 {
    int active;
    float confidence;                   /* 0x4 */
    float hold;                         /* 0x8 */
    int id;                             /* 0xc */
} Result_82F58D40;

extern const float lbl_82006848;

extern int fn_82F5D068(Detector_82F58D40 *detector, Input_82F58D40 *input, int side, float scale,
                       int *triggered, __vector4 v);
extern float fn_82F58C88(Detector_82F58D40 *detector);
extern float fn_82F593D8(float a, float b);
extern float fn_82F593C8(float a, float b);
extern unsigned int fn_82F593E8(int a, int b);

int fn_82F58D40(Tracker_82F58D40 *tracker, Input_82F58D40 *input, float scale, unsigned int index,
                Result_82F58D40 *result, __vector4 v)
{
    DetectorPair_82F58D40 *pair;
    Detector_82F58D40 *first;
    Detector_82F58D40 *second;
    int triggered[2];
    int firstHit;
    int secondHit;
    float firstRatio;
    float secondRatio;
    unsigned int count;
    int hr;

    hr = E_FAIL_82F58D40;
    if (tracker->enabled != 0 && index < 2) {
        scale = fn_82F593D8(1.0f, scale);
        triggered[0] = 0;
        triggered[1] = 0;
        pair = &tracker->pairs[index];
        firstHit = fn_82F5D068(pair->first, input, 0, scale, &triggered[0], v);
        secondHit = fn_82F5D068(pair->second, input, 1, scale, &triggered[1], v);
        first = pair->first;
        firstRatio = fn_82F58C88(first);
        second = pair->second;
        secondRatio = fn_82F58C88(second);
        count = fn_82F593E8(first->count, second->count);
        if ((triggered[0] != 0 || triggered[1] != 0) && count >= tracker->minCount) {
            tracker->hold[index] += scale * lbl_82006848;
        }
        if (result != 0) {
            result->confidence = fn_82F593C8(1.0f, fn_82F593D8(firstRatio, secondRatio));
            result->hold = tracker->hold[index];
            if (firstHit == 0 && secondHit == 0) {
                result->active = 0;
            } else {
                result->confidence = 1.0f;
                result->active = 1;
            }
            result->id = input->id;
        }
        if (triggered[0] == 0 && triggered[1] == 0 && result->confidence < 0.1f) {
            tracker->hold[index] = 0.0f;
        }
        hr = 0;
    }
    return hr;
}

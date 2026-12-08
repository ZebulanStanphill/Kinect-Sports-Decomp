#include "xdk/vectorintrinsics.h"

typedef struct Sample_824D0C28 {
    float duration; /* 0x00 */
    char pad4[12];
    __vector4 first;  /* 0x10 */
    __vector4 second; /* 0x20 */
    float time;       /* 0x30 */
    char pad34[12];
} Sample_824D0C28;

typedef struct History_824D0C28 {
    char pad0[0x348];
    float latestTime; /* 0x348 */
    char pad34c[0x10];
    float selectedTime;       /* 0x35c */
    __vector4 selectedSecond; /* 0x360 */
    __vector4 selectedFirst;  /* 0x370 */
    float elapsed;            /* 0x380 */
    int selectedCount;        /* 0x384 */
    char pad388[0x108];
    Sample_824D0C28 samples[100]; /* 0x490 */
    unsigned int cursor;          /* 0x1d90 */
} History_824D0C28;

typedef struct Settings_824D0C28 {
    char pad0[0x258];
    float amount; /* 0x258 */
} Settings_824D0C28;

extern float fn_82809868(float amount);
extern const float lbl_821CA45C[2];

static __forceinline int NeedsSample(float time, float limit)
{
    if (time < limit) {
        return 1;
    }
    return 0;
}

void fn_824D0C28(char *self, int user)
{
    int offset = user * 0x1c10;
    char *base = self;
    History_824D0C28 *history = (History_824D0C28 *)(base + offset);
    int count = 1;
    float elapsed = 0.0f;
    float next = 0.0f;
    float time = history->latestTime;
    float limit = -(lbl_821CA45C[1] - fn_82809868((*(Settings_824D0C28 **)(self + 0x3a00))->amount));

    goto test;
    do {
        Sample_824D0C28 *sample =
            (Sample_824D0C28 *)(base + offset + 0x490) + ((history->cursor - count) % 100);
        if (count >= 100) {
            break;
        }
        time = sample->time;
        elapsed = next + elapsed;
        ++count;
        history->selectedSecond = sample->second;
        history->selectedFirst = sample->first;
        next = sample->duration;
    test:;
    } while (NeedsSample(time, limit));
    history->selectedTime = time;
    history->selectedCount = count;
    history->elapsed = elapsed;
}

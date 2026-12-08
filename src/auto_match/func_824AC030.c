typedef struct Skeleton_824A5010 Skeleton_824A5010;

typedef struct History_824AC030 History_824AC030;

typedef struct HistoryVtbl_824AC030 {
    void (*GetRange)(History_824AC030 *self, unsigned int *first, unsigned int *last);
    void (*GetFrame)(History_824AC030 *self, unsigned int index, Skeleton_824A5010 **skeleton);
} HistoryVtbl_824AC030;

struct History_824AC030 {
    HistoryVtbl_824AC030 *vt;
};

typedef struct Settings_824AC030 {
    int frameCount; /* 0x0 */
    int pad4;
    float limit; /* 0x8 */
} Settings_824AC030;

typedef struct Detector_824AC030 {
    char pad0[0x30];
    float confidence; /* 0x30 */
    char pad34[0x4];
    unsigned char mirror; /* 0x38 */
    int detected;         /* 0x3c */
} Detector_824AC030;

extern Settings_824AC030 lbl_831C4EA8;

extern unsigned char fn_824A5010(unsigned int kind, Skeleton_824A5010 *skeleton, float limit);

static __forceinline int Max_824AC030(int a, int b)
{
    return a >= b ? a : b;
}

void fn_824AC030(Detector_824AC030 *self, History_824AC030 *history)
{
    unsigned int first;
    unsigned int last;
    unsigned int start;
    unsigned int index;
    unsigned int kind;
    Skeleton_824A5010 *skeleton;

    self->detected = 0;
    self->confidence = 0.0f;
    history->vt->GetRange(history, &first, &last);
    start = Max_824AC030(first, last - lbl_831C4EA8.frameCount + 1);
    kind = self->mirror ? 0x18 : 0x14;
    self->detected = 1;
    self->confidence = 1.0f;
    for (index = last; index > start; index--) {
        history->vt->GetFrame(history, index, &skeleton);
        if (!fn_824A5010(kind, skeleton, lbl_831C4EA8.limit)) {
            self->confidence = 0.0f;
            self->detected = 0;
            return;
        }
    }
}

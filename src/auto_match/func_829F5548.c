void *memset(void *, int, unsigned int);
void *memcpy(void *, const void *, unsigned int);
#include "xdk/vectorintrinsics.h"

typedef struct Players_829F5548 Players_829F5548;

typedef struct Tracker_829F5548 {
    __vector4 positions[6];    /* 0x00 */
    int status[6];             /* 0x60 */
    unsigned int ids[6];       /* 0x78 */
    unsigned int slots[3];     /* 0x90 */
    Players_829F5548 *players; /* 0x9c */
} Tracker_829F5548;

typedef struct TrackerOutput_829F5548 {
    char pad00[0x10];
    __vector4 positions[6];  /* 0x10 */
    int status[6];           /* 0x70 */
    unsigned int ids[6];     /* 0x88 */
    float sizes[6];          /* 0xa0 */
    int slotStatus[3];       /* 0xb8 */
    unsigned int slotIds[3]; /* 0xc4 */
    unsigned int slots[3];   /* 0xd0 */
} TrackerOutput_829F5548;

typedef struct Listener_829F5548 Listener_829F5548;

typedef struct ListenerVtbl_829F5548 {
    void *reserved[7];
    void (*ReleaseB)(Listener_829F5548 *self, int handle, int width, int height);
    void (*ReleaseA)(Listener_829F5548 *self, int handle, int width, int height);
} ListenerVtbl_829F5548;

struct Listener_829F5548 {
    ListenerVtbl_829F5548 *vt;
};

typedef struct UpdateBeginEvent_829F5548 {
    int reserved;
    int frame;
    int time;
    int source;
    unsigned int *requested;
    unsigned int *lostIds;
    unsigned int lostCount;
    unsigned int *foundIds;
    unsigned int foundCount;
    int options;
} UpdateBeginEvent_829F5548;

typedef struct UpdateEndEvent_829F5548 {
    int reserved;
    int arg10;
    int options;
    int arg12;
    TrackerOutput_829F5548 *output;
    float *weights;
    unsigned int *slotIds;
} UpdateEndEvent_829F5548;

typedef union TraceEvent_829F5548 {
    UpdateBeginEvent_829F5548 begin;
    UpdateEndEvent_829F5548 end;
} TraceEvent_829F5548;

extern unsigned int fn_829F5000(int type, const void *data, unsigned int size);
extern void fn_829F4D80(unsigned int slot, unsigned int id, float weight);
extern float fn_829FCF20(Players_829F5548 *players, int index);
extern int fn_82A01598(Players_829F5548 *players, int frame, int time, int *status, unsigned int *slots,
                       int source, int *handleA, int *handleB, Tracker_829F5548 *tracker, unsigned int *ids,
                       TrackerOutput_829F5548 *output, int arg10, int options, int arg12);
extern Listener_829F5548 *lbl_83218C34;
extern const float lbl_82006848;

static __forceinline float PlayerSize(Tracker_829F5548 *tracker, unsigned int id)
{
    int i;

    for (i = 0; i < 6; i++) {
        if (tracker->ids[i] == id)
            return fn_829FCF20(tracker->players, i);
    }
    return 0.45f;
}

int fn_829F5548(Tracker_829F5548 *tracker, int frame, int time, int source, unsigned int *requested,
                unsigned int *lostIds, unsigned int lostCount, unsigned int *foundIds,
                unsigned int foundCount, int arg10, int options, int arg12, TrackerOutput_829F5548 *output)
{
    TraceEvent_829F5548 event;
    float weights[3];
    unsigned int slotIds[3];
    int handleA;
    int handleB;
    unsigned int i;
    unsigned int j;
    unsigned int m;
    __vector4 scale;

    for (m = 0; m < 3; m++) {
        weights[m] = 1.0f;
        slotIds[m] = 0;
    }
    memset(&event.begin, 0, sizeof(event.begin));
    event.begin.reserved = 0;
    event.begin.frame = frame;
    event.begin.time = time;
    event.begin.source = source;
    event.begin.requested = requested;
    event.begin.lostIds = lostIds;
    event.begin.lostCount = lostCount;
    event.begin.foundIds = foundIds;
    event.begin.foundCount = foundCount;
    event.begin.options = options;
    fn_829F5000(0, &event, sizeof(event.begin));

    for (i = 0; i < 6; i++) {
        if (tracker->status[i] == 2) {
            for (j = 0; j < lostCount; j++) {
                if (lostIds[j] == tracker->ids[i]) {
                    tracker->status[i] = 0;
                    tracker->ids[i] = 0;
                }
            }
            for (j = 0; j < foundCount; j++) {
                if (foundIds[j] == tracker->ids[i]) {
                    tracker->status[i] = 1;
                    for (m = 0; m < 3; m++) {
                        if (i + 1 == tracker->slots[m]) {
                            tracker->slots[m] = 0;
                            fn_829F4D80(m, tracker->ids[i], 1.0f);
                        }
                    }
                }
            }
        }
        if (tracker->status[i] == 0) {
            tracker->positions[i] = __vspltisw(0);
            for (m = 0; m < 3; m++) {
                if (i + 1 == tracker->slots[m])
                    tracker->slots[m] = 0;
            }
        }
    }

    for (m = 0; m < 2; m++) {
        unsigned int slot = tracker->slots[m];

        if (slot == 0)
            continue;
        for (j = 0; j < 2; j++) {
            if (requested[j] == tracker->ids[slot - 1])
                goto keepSlot;
        }
        if (tracker->status[slot - 1] != 2)
            tracker->slots[m] = 0;
    keepSlot:;
    }

    for (j = 0; j < 2; j++) {
        if (requested[j] == 0)
            continue;
        for (m = 0; m < 2; m++) {
            unsigned int slot = tracker->slots[m];

            if (slot != 0 && requested[j] == tracker->ids[slot - 1])
                goto nextRequest;
        }
        for (i = 0; i < 6; i++) {
            if (requested[j] == tracker->ids[i]) {
                unsigned int k;

                for (k = 0; k < 2; k++) {
                    if (tracker->slots[k] == 0) {
                        tracker->slots[k] = i + 1;
                        goto nextId;
                    }
                }
                for (k = 0; k < 2; k++) {
                    if (tracker->status[tracker->slots[k] - 1] == 2) {
                        tracker->slots[k] = i + 1;
                        goto nextId;
                    }
                }
            }
        nextId:;
        }
    nextRequest:;
    }

    handleA = 0;
    handleB = 0;
    fn_82A01598(tracker->players, frame, time, tracker->status, tracker->slots, source, &handleA, &handleB,
                tracker, tracker->ids, output, arg10, options, arg12);

    for (i = 0; i < 6; i++) {
        if (tracker->status[i] == 0 && tracker->positions[i].vector4_f32[2] != 0.0f)
            tracker->status[i] = 2;
        if (tracker->positions[i].vector4_f32[2] == 0.0f) {
            tracker->status[i] = 0;
            tracker->ids[i] = 0;
            for (m = 0; m < 3; m++) {
                if (i + 1 == tracker->slots[m])
                    tracker->slots[m] = 0;
            }
        }
        if (tracker->status[i] == 1)
            output->sizes[i] = fn_829FCF20(tracker->players, i);
        else
            output->sizes[i] = 0.0f;
    }

    for (m = 0; m < 3; m++) {
        unsigned int slot = tracker->slots[m];

        output->slots[m] = slot;
        if (slot != 0) {
            output->slotIds[m] = tracker->ids[slot - 1];
            output->slotStatus[m] = tracker->status[slot - 1];
            if (tracker->status[slot - 1] == 2) {
                float weight;

                weight = PlayerSize(tracker, tracker->ids[slot - 1]) / 1000000.0f * 1.41271f + 0.36392f;
                if (!(weight > 0.7f))
                    weight = 0.7f;
                else if (!(weight < 1.0f))
                    weight = 1.0f;
                fn_829F4D80(m, tracker->ids[slot - 1], weight);
                weights[m] = weight;
                slotIds[m] = tracker->ids[slot - 1];
            }
        } else {
            output->slotIds[m] = 0;
            output->slotStatus[m] = 0;
        }
    }

    memcpy(output->status, tracker->status, sizeof(output->status));
    memcpy(output->ids, tracker->ids, sizeof(output->ids));
    scale = __vspltw(__lvlx(&lbl_82006848, 0), 0);
    for (i = 0; i < 6; i++)
        output->positions[i] = __vmulfp(tracker->positions[i], scale);

    if (lbl_83218C34 != 0) {
        lbl_83218C34->vt->ReleaseA(lbl_83218C34, handleA, 80, 60);
        lbl_83218C34->vt->ReleaseB(lbl_83218C34, handleB, 80, 60);
    }

    memset(&event.end, 0, sizeof(event.end));
    event.end.reserved = 0;
    event.end.arg10 = arg10;
    event.end.options = options;
    event.end.arg12 = arg12;
    event.end.output = output;
    event.end.weights = weights;
    event.end.slotIds = slotIds;
    fn_829F5000(1, &event, sizeof(event.end));
    return 0;
}

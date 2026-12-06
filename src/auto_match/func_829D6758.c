#include "xdk/vectorintrinsics.h"

typedef struct NuiPlayer_829D6758 {
    __vector4 joints[3]; /* 0x00 */
    __vector4 head;      /* 0x30 */
    char pad40[0x110];
} NuiPlayer_829D6758;

typedef struct NuiContext_829D6758 {
    char users[0xc0];              /* 0x00000 */
    NuiPlayer_829D6758 players[6]; /* 0x000C0 */
    char pad8a0[0x240e0];
    char lock[0x1c]; /* 0x24980 */
    char pad2499c[0x6a694];
    float minDepth; /* 0x8F030 */
} NuiContext_829D6758;

typedef struct ModeTable_829D6758 {
    int modes[20];      /* 0x00 */
    unsigned int count; /* 0x50 */
} ModeTable_829D6758;

typedef struct Point_829D6758 {
    int x;
    int y;
} Point_829D6758;

typedef struct Tracker_829D6758 {
    int kind;            /* 0x00 */
    int unk04;           /* 0x04 */
    unsigned int flags;  /* 0x08 */
    unsigned int player; /* 0x0c */
    char pad10[0x4c];
    unsigned int counter; /* 0x5c */
    char pad60[0x8];
    int state;         /* 0x68 */
    unsigned int mode; /* 0x6c */
    int valid;         /* 0x70 */
    int x;             /* 0x74 */
    int y;             /* 0x78 */
} Tracker_829D6758;

extern NuiContext_829D6758 *lbl_832179FC;
extern void RtlEnterCriticalSection(void *section);
extern void RtlLeaveCriticalSection(void *section);
extern ModeTable_829D6758 *fn_829D4E08(int kind, unsigned int flags);
extern void fn_824DCB30(int *x, int *y, unsigned short *depth, __vector4 point);
extern int fn_829CFE50(int resolution, void *view, int x, int y, unsigned short depth, int *colorX,
                       int *colorY);

#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

static __forceinline __vector4 Replicate(float s)
{
    return __vspltw(__lvlx(&s, 0), 0);
}

void fn_829D6758(Tracker_829D6758 *tracker)
{
    void *lock = lbl_832179FC->lock;
    NuiContext_829D6758 *context;
    NuiPlayer_829D6758 *player;
    __vector4 point;
    int depthX;
    int depthY;
    unsigned short depth;
    int colorX;
    int colorY;

    RtlEnterCriticalSection(lock);
    context = lbl_832179FC;
    if (tracker->state != 2) {
        tracker->mode = 0;
    } else {
        ModeTable_829D6758 *table = fn_829D4E08(tracker->kind, tracker->flags);
        int mode = table->modes[tracker->counter++ % table->count];

        if (mode == 3) {
            goto done;
        }
        tracker->mode = mode;
    }
    player = &context->players[tracker->player];
    switch (tracker->mode) {
    case 0:
        point = player->head;
        break;
    case 1:
        point = __vmulfp(__vaddfp(__vaddfp(player->joints[2], player->joints[1]), player->joints[0]),
                         Replicate(1.0f / 3.0f));
        break;
    case 2:
        tracker->valid = 0;
        tracker->x = 0;
        tracker->y = 0;
        RtlLeaveCriticalSection(lock);
        return;
    default:
        RtlLeaveCriticalSection(lock);
        return;
    }
    if (point.z < lbl_832179FC->minDepth) {
        tracker->valid = 0;
        tracker->x = 0;
        tracker->y = 0;
    } else {
        fn_824DCB30(&depthX, &depthY, &depth, point);
        fn_829CFE50(2, 0, depthX, depthY, depth, &colorX, &colorY);
        tracker->x = (colorX - 320) * 2;
        tracker->valid = 1;
        tracker->y = (colorY - 240) * 2;
        tracker->x = MIN(MAX(tracker->x, -320), 320);
        tracker->y = MIN(MAX(tracker->y, -240), 240);
    }
done:
    RtlLeaveCriticalSection(lock);
}

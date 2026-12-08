typedef struct Hit_827FEAF8 Hit_827FEAF8;
typedef struct Segment_827FEAF8 Segment_827FEAF8;

typedef struct Clip_827FEAF8 {
    char pad0[0x1c];
    unsigned int segmentCount;
    Segment_827FEAF8 *segments;
} Clip_827FEAF8;

typedef struct Timer_827FEAF8 {
    float time;
    float previousTime;
    char pad8[4];
    float speed;
    int playMode;
    char pad14[2];
    short loopCount;
} Timer_827FEAF8;

typedef struct Player_827FEAF8 {
    Clip_827FEAF8 *clip;
    Timer_827FEAF8 timer;
} Player_827FEAF8;

enum {
    PLAY_LOOP = 0,
    PLAY_ONCE = 1,
    PLAY_PING_PONG = 2
};

extern int fn_827FE978(Hit_827FEAF8 *hits, unsigned int capacity, unsigned int *count,
                       Segment_827FEAF8 *segments, unsigned int segmentCount, float from, float to,
                       unsigned char backwards);
extern float fn_82800AF8(Timer_827FEAF8 *timer);
extern float fn_82800B00(Timer_827FEAF8 *timer);
extern int fn_82800AC8(Timer_827FEAF8 *timer);
extern int fn_82800AF0(Timer_827FEAF8 *timer);

/* A separate constant keeps one its own literal load under LTCG. */
static const float one = 1.0f;

int fn_827FEAF8(Player_827FEAF8 *player, Hit_827FEAF8 *hits, unsigned int *count)
{
    unsigned int capacity = *count;
    int result = 0;
    Clip_827FEAF8 *clip;
    unsigned int segmentCount;
    Segment_827FEAF8 *segments;
    Timer_827FEAF8 *timer;
    float time;
    float previousTime;
    float loops;
    int mode;
    unsigned char backwards;
    int first;
    float edge;

    *count = 0;
    clip = player->clip;
    timer = &player->timer;
    segmentCount = clip->segmentCount;
    segments = clip->segments;
    time = fn_82800AF8(timer);
    previousTime = fn_82800B00(timer);
    loops = (float)fn_82800AC8(timer);
    mode = fn_82800AF0(timer);
    backwards = player->timer.speed < 0.0f;
    if (loops == 0.0f || mode == PLAY_ONCE) {
        result = fn_827FE978(hits, capacity, count, segments, segmentCount, previousTime, time, backwards);
    } else if (mode != PLAY_LOOP) {
        if (mode == PLAY_PING_PONG) {
            if (backwards) {
                first = fn_827FE978(hits, capacity, count, segments, segmentCount, previousTime, one, 0);
                result = fn_827FE978(hits, capacity, count, segments, segmentCount, one, time, 1) | first;
            } else {
                first = fn_827FE978(hits, capacity, count, segments, segmentCount, previousTime, 0.0f, 1);
                result = fn_827FE978(hits, capacity, count, segments, segmentCount, 0.0f, time, 0) | first;
            }
        }
    } else {
        if (!backwards) {
            first = fn_827FE978(hits, capacity, count, segments, segmentCount, previousTime, one, backwards);
            edge = 0.0f;
        } else {
            first = fn_827FE978(hits, capacity, count, segments, segmentCount, previousTime, 0.0f, backwards);
            edge = one;
        }
        result = fn_827FE978(hits, capacity, count, segments, segmentCount, edge, time, backwards) | first;
    }
    return result;
}

typedef struct FuncImpl_824DF9F8 {
    void **vt;
} FuncImpl_824DF9F8;

typedef struct Function_824DF9F8 {
    char storage[0x10];
    FuncImpl_824DF9F8 *impl;
} Function_824DF9F8;

typedef struct Tracker_824DF9F8 {
    int a;
    int b;
    int c;
    int pad0c;
    float rate;
    int pad14[2];
    float time;
    Function_824DF9F8 callback;
    int pad34;
} Tracker_824DF9F8;

typedef struct Getter_824DF9F8 {
    void **vt;
    const float *source;
} Getter_824DF9F8;

typedef struct Config_824DF9F8 {
    char pad00[0x1c];
    float rateA;   /* 0x1c */
    float rateC;   /* 0x20 */
    float rateB;   /* 0x24 */
    float rateD;   /* 0x28 */
    char pad2C[0x30 - 0x2c];
    float rateE;   /* 0x30 */
    char pad34[0x38 - 0x34];
    float valueF;  /* 0x38 */
} Config_824DF9F8;

typedef struct Smoother_824DF9F8 {
    Getter_824DF9F8 getter;
    int count;
    int first;
    int last;
    float sum;
    float average;
    int pad1C;
    Tracker_824DF9F8 tracker;
} Smoother_824DF9F8;

typedef struct Watched_824DF9F8 {
    Getter_824DF9F8 getter;
    Tracker_824DF9F8 tracker;
} Watched_824DF9F8;

typedef struct Monitor_824DF9F8 {
    Config_824DF9F8 *config;
    int owner;
    int state;
    int pad0C;
    Tracker_824DF9F8 trackerA;   /* 0x10 */
    Tracker_824DF9F8 trackerB;   /* 0x48 */
    Tracker_824DF9F8 trackerC;   /* 0x80 */
    Tracker_824DF9F8 trackerD;   /* 0xb8 */
    Watched_824DF9F8 watchedE;   /* 0xf0 */
    Smoother_824DF9F8 smoother;  /* 0x130 */
} Monitor_824DF9F8;

extern void *lbl_821C100C[];
extern void *lbl_821C1024[];
extern void *lbl_821C103C[];
extern void *lbl_821C1054[];
extern void *lbl_821C107C[];
extern void *lbl_821C108C[];
extern void *lbl_821C10A4[];
extern void *lbl_821C10B4[];
typedef struct Tuning_82192438 {
    int counts[6];
    float values[38];
} Tuning_82192438;

extern const Tuning_82192438 lbl_82192438;

extern Tracker_824DF9F8 *fn_824DF260(Tracker_824DF9F8 *self, float rate, Function_824DF9F8 *callback);

static __forceinline void InitTracker_824DF9F8(Tracker_824DF9F8 *tracker, float rate, void **vt)
{
    Function_824DF9F8 callback;
    callback.impl = (FuncImpl_824DF9F8 *)&callback;
    ((FuncImpl_824DF9F8 *)&callback)->vt = vt;
    fn_824DF260(tracker, rate, &callback);
}

static __forceinline void InitWatched_824DF9F8(Watched_824DF9F8 *watched, const float *source)
{
    watched->getter.vt = lbl_821C107C;
    watched->getter.source = source;
    InitTracker_824DF9F8(&watched->tracker, *source, lbl_821C108C);
}

static __forceinline void InitSmoother_824DF9F8(Smoother_824DF9F8 *smoother, const float *source)
{
    smoother->getter.vt = lbl_821C10A4;
    smoother->getter.source = source;
    smoother->count = 0;
    smoother->first = 0;
    smoother->last = 0;
    smoother->sum = 0.0f;
    smoother->average = 0.0f;
    InitTracker_824DF9F8(&smoother->tracker, lbl_82192438.values[12], lbl_821C10B4);
}

Monitor_824DF9F8 *fn_824DF9F8(Monitor_824DF9F8 *self, int owner, Config_824DF9F8 *config)
{
    self->config = config;
    self->owner = owner;
    self->state = 0;
    InitTracker_824DF9F8(&self->trackerA, config->rateA, lbl_821C100C);
    InitTracker_824DF9F8(&self->trackerB, config->rateB, lbl_821C1024);
    InitTracker_824DF9F8(&self->trackerC, config->rateC, lbl_821C103C);
    InitTracker_824DF9F8(&self->trackerD, config->rateD, lbl_821C1054);
    InitWatched_824DF9F8(&self->watchedE, &config->rateE);
    InitSmoother_824DF9F8(&self->smoother, &config->valueF);
    return self;
}

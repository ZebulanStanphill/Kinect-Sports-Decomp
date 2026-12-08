typedef struct Value_8233DEB8 {
    int unk0;
    int type; /* 0x4 */
    union {
        unsigned int value;
        unsigned int *ptr;
    } data;            /* 0x8 */
    unsigned int size; /* 0xc */
} Value_8233DEB8;

typedef struct Parameter_8233DEB8 {
    char pad0[0xc];
    unsigned char flag; /* 0xc */
} Parameter_8233DEB8;

typedef struct Event_8233DEB8 {
    int unk0;
    Value_8233DEB8 value; /* 0x04 */
    char pad14[0x58 - 0x14];
    void *object;  /* 0x58 */
    void *counter; /* 0x5c */
} Event_8233DEB8;

typedef struct Payload_8233DEB8 {
    void *vtable; /* 0x0 */
    int unk4;     /* 0x4 */
    char data[0x18];
} Payload_8233DEB8;

typedef struct Shared_8233DEB8 {
    void *vtable; /* 0x0 */
    int uses;     /* 0x4 */
    int weak;     /* 0x8 */
    Payload_8233DEB8 payload; /* 0xc */
} Shared_8233DEB8;

extern char lbl_821AD588[];
extern char lbl_821B1670[];
extern void fn_822CAA28(void *self);
extern void fn_82230110(void *str, const char *name);
extern void fn_82230300(void *str, int a, int b);
extern void fn_82897DF8(void *entry, void *self, void *str);
extern void *fn_8265C9E0(unsigned int size);
extern void fn_828ABF58(void *obj, int a, int b, int c);
extern unsigned char fn_8223AAC0(Shared_8233DEB8 *shared);
extern void fn_822315A0(void *counter);

static __forceinline unsigned int *GetData(Value_8233DEB8 *value)
{
    return value->size <= 4 ? &value->data.value : value->data.ptr;
}

static __forceinline void InitValue(Value_8233DEB8 *value, int type, unsigned int size)
{
    unsigned int *data;

    value->type = type;
    value->size = size;
    value->data.ptr = 0;
}

void fn_8233DEB8(unsigned char *self)
{
    unsigned char aiStartBoostName[32];
    unsigned char moveStatsName[32];
    unsigned char aiEndBoostName[32];
    unsigned char aiSpeedName[32];
    unsigned char roundResultName[32];
    unsigned char accelerationName[32];
    unsigned char jumpCompleteName[32];
    unsigned char starPerformerName[32];
    unsigned char jumpTimesName[32];
    unsigned char startAnimSpeedName[32];
    unsigned char showReplayName[32];
    unsigned char aiDelayName[32];
    unsigned char goAroundTrackName[32];
    Parameter_8233DEB8 *moveStats;
    Parameter_8233DEB8 *starPerformer;
    Parameter_8233DEB8 *aiSpeed;
    Parameter_8233DEB8 *aiDelay;
    Parameter_8233DEB8 *acceleration;
    Parameter_8233DEB8 *startAnimSpeed;
    Parameter_8233DEB8 *aiStartBoost;
    Parameter_8233DEB8 *aiEndBoost;
    Parameter_8233DEB8 *roundResult;
    Parameter_8233DEB8 *jumpTimes;
    Parameter_8233DEB8 *showReplay;
    Parameter_8233DEB8 *goAroundTrack;
    Event_8233DEB8 *event;
    Shared_8233DEB8 *shared;
    Payload_8233DEB8 *payload;
    unsigned int *data;
    Payload_8233DEB8 *object;
    Shared_8233DEB8 *counter;
    void *old;

    fn_822CAA28(self);
    fn_82230110(moveStatsName, "MoveStats");
    moveStats = (Parameter_8233DEB8 *)(self + 0x20c);
    fn_82897DF8(moveStats, self, moveStatsName);
    fn_82230300(moveStatsName, 1, 0);
    fn_82230110(starPerformerName, "StarPerformer");
    starPerformer = (Parameter_8233DEB8 *)(self + 0x264);
    starPerformer->flag = 0;
    fn_82897DF8(starPerformer, self, starPerformerName);
    fn_82230300(starPerformerName, 1, 0);
    fn_82230110(aiSpeedName, "AiSpeed");
    aiSpeed = (Parameter_8233DEB8 *)(self + 0x2bc);
    fn_82897DF8(aiSpeed, self, aiSpeedName);
    fn_82230300(aiSpeedName, 1, 0);
    fn_82230110(aiDelayName, "AiDelay");
    aiDelay = (Parameter_8233DEB8 *)(self + 0x314);
    fn_82897DF8(aiDelay, self, aiDelayName);
    fn_82230300(aiDelayName, 1, 0);
    fn_82230110(accelerationName, "AccelerationFraction");
    acceleration = (Parameter_8233DEB8 *)(self + 0x36c);
    fn_82897DF8(acceleration, self, accelerationName);
    fn_82230300(accelerationName, 1, 0);
    fn_82230110(startAnimSpeedName, "StartAnimSpeed");
    startAnimSpeed = (Parameter_8233DEB8 *)(self + 0x3c4);
    fn_82897DF8(startAnimSpeed, self, startAnimSpeedName);
    fn_82230300(startAnimSpeedName, 1, 0);
    fn_82230110(aiStartBoostName, "AiStartBoost");
    aiStartBoost = (Parameter_8233DEB8 *)(self + 0x41c);
    aiStartBoost->flag = 0;
    fn_82897DF8(aiStartBoost, self, aiStartBoostName);
    fn_82230300(aiStartBoostName, 1, 0);
    fn_82230110(aiEndBoostName, "AiEndBoost");
    aiEndBoost = (Parameter_8233DEB8 *)(self + 0x474);
    aiEndBoost->flag = 0;
    fn_82897DF8(aiEndBoost, self, aiEndBoostName);
    fn_82230300(aiEndBoostName, 1, 0);
    fn_82230110(roundResultName, "RoundResult");
    roundResult = (Parameter_8233DEB8 *)(self + 0x4cc);
    fn_82897DF8(roundResult, self, roundResultName);
    fn_82230300(roundResultName, 1, 0);
    fn_82230110(jumpCompleteName, "LongJumpCompleteEvent");
    shared = (Shared_8233DEB8 *)fn_8265C9E0(0x2c);
    if (shared != 0) {
        shared->uses = 1;
        shared->vtable = lbl_821AD588;
        shared->weak = 1;
        payload = &shared->payload;
        if (payload != 0) {
            payload->unk4 = 0;
            payload->vtable = lbl_821B1670;
            fn_828ABF58(payload->data, 0, 0, 3);
        }
    } else {
        shared = 0;
    }
    event = (Event_8233DEB8 *)(self + 0x524);
    payload = &shared->payload;
    object = 0;
    counter = 0;
    if (shared != 0 && fn_8223AAC0(shared)) {
        counter = shared;
        object = payload;
    }
    old = event->counter;
    event->counter = counter;
    event->object = object;
    if (old != 0) {
        fn_822315A0(old);
    }
    InitValue(&event->value, 7, 4);
    data = GetData(&event->value);
    if (data != 0) {
        *data = 0;
    }
    fn_82897DF8(event, self, jumpCompleteName);
    if (shared != 0) {
        fn_822315A0(shared);
    }
    fn_82230300(jumpCompleteName, 1, 0);
    fn_82230110(jumpTimesName, "AIJumpTimes");
    jumpTimes = (Parameter_8233DEB8 *)(self + 0x584);
    fn_82897DF8(jumpTimes, self, jumpTimesName);
    fn_82230300(jumpTimesName, 1, 0);
    fn_82230110(showReplayName, "ShouldShowReplay");
    showReplay = (Parameter_8233DEB8 *)(self + 0x5dc);
    showReplay->flag = 0;
    fn_82897DF8(showReplay, self, showReplayName);
    fn_82230300(showReplayName, 1, 0);
    fn_82230110(goAroundTrackName, "ShouldGoAroundTrack");
    goAroundTrack = (Parameter_8233DEB8 *)(self + 0x634);
    goAroundTrack->flag = 0;
    fn_82897DF8(goAroundTrack, self, goAroundTrackName);
    fn_82230300(goAroundTrackName, 1, 0);
}

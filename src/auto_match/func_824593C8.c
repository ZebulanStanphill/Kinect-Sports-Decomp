#include "xdk/vectorintrinsics.h"

typedef struct PlayerRef_824593C8 {
    char *player;
    unsigned int handle;
} PlayerRef_824593C8;

typedef struct Timer_824593C8 Timer_824593C8;

typedef struct TimerVtbl_824593C8 {
    void *slot0;
    float (*secondsFor)(Timer_824593C8 *self, void *event);
} TimerVtbl_824593C8;

struct Timer_824593C8 {
    TimerVtbl_824593C8 *vtbl;
};

typedef struct TimerHolder_824593C8 {
    char pad0[0x10];
    Timer_824593C8 *timer;
} TimerHolder_824593C8;

typedef struct Round_824593C8 {
    unsigned int playerKey;
    char pad4[0x3c];
    TimerHolder_824593C8 holder;
    char pad54[4];
    int round;
} Round_824593C8;

typedef struct KnockDown_824593C8 {
    char pad0[0x24];
    int replay;
    char pad28[4];
    int playerId;
    char pad30[0x50];
    __vector4 position;
} KnockDown_824593C8;

extern void fn_822315A0(unsigned int handle);
extern char *fn_8225F670(void);
extern void fn_8225FCE8(const char *name, __vector4 value);
extern int fn_8225FDE0(int event, int flag);
extern void fn_82458910(PlayerRef_824593C8 *ref, unsigned int key, int playerId);
extern unsigned char fn_82E1CAD0(int event);
extern void fn_82E1CB88(const char *name, int value);
extern void fn_82E1CC60(const char *name, float value);
extern void fn_82E1CCA8(void);
extern __declspec(noreturn) void fn_82F63108(void);
extern int lbl_83276584;

static __forceinline void LogKnockDown(int matchCounter, int round, int playerId, int knockDownsInMatch,
                                       int knockDownsInRound, int replay, float secondsToGetUp,
                                       __vector4 position)
{
    if (*fn_8225F670() != 0) {
        if (fn_8225FDE0(0x14, replay != 0) == 0 && fn_82E1CAD0(0x14) != 0) {
            fn_82E1CB88("MatchCounter", matchCounter);
            fn_82E1CB88("Round", round);
            fn_82E1CB88("PlayerId", playerId);
            fn_82E1CB88("KnockDownsInMatch", knockDownsInMatch);
            fn_82E1CB88("KnockDownsInRound", knockDownsInRound);
            fn_82E1CC60("SecondsToGetUp", secondsToGetUp);
            fn_8225FCE8("PlayerPosition", position);
            fn_82E1CCA8();
        }
    }
}

void fn_824593C8(Round_824593C8 *self, KnockDown_824593C8 *event)
{
    PlayerRef_824593C8 ref;
    __vector4 position;
    float seconds;
    TimerHolder_824593C8 *holder;

    fn_82458910(&ref, self->playerKey, event->playerId);
    position = event->position;
    holder = &self->holder;
    if (holder->timer == 0) {
        fn_82F63108();
    }
    seconds = holder->timer->vtbl->secondsFor(holder->timer, event);
    LogKnockDown(lbl_83276584, self->round, event->playerId, *(int *)(ref.player + 0xb0),
                 *(int *)(ref.player + 0x60), event->replay, seconds, position);
    if (ref.handle != 0) {
        fn_822315A0(ref.handle);
    }
}

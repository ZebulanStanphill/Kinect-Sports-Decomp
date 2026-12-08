#include "xdk/vectorintrinsics.h"

typedef struct Player_82459130 {
    char pad00[0x24];
    unsigned int human;
    char pad28[4];
    int index;
    char pad30[0x50];
    __vector4 position;
    char pad90[0x710];
    int special;
    int stunned;
} Player_82459130;

typedef struct Event_82459130 {
    Player_82459130 *first;
    Player_82459130 *second;
    int pad08;
    int area;
    int kind;
    unsigned int punch;
    int strength;
} Event_82459130;

typedef struct Counts_82459130 {
    char pad00[0x60];
    int roundKnockdowns;
    char pad64[4];
    int roundStuns;
    char pad6c[0x2c];
    int leftHits;
    int rightHits;
    char pada0[0x10];
    int knockdowns;
    char padb4[4];
    int stuns;
    char padbc[4];
    int blocks;
    char padc4[0x10];
    int consecutiveBlocks;
    int consecutiveHits;
} Counts_82459130;

typedef struct Ref_82459130 {
    Counts_82459130 *counts;
    void *reference;
} Ref_82459130;

typedef struct State_82459130 {
    Ref_82459130 *stats;
    char pad04[0x54];
    int round;
} State_82459130;

typedef struct Text_82459130 {
    union {
        char text[16];
        const char *allocation;
    } storage;

    unsigned int length;
    unsigned int capacity;
    char pad18[8];
} Text_82459130;

extern void fn_82230300(Text_82459130 *text, int release, unsigned int size);
extern void fn_822315A0(void *reference);
extern void fn_82458910(Ref_82459130 *out, Ref_82459130 *stats, int index);
extern Text_82459130 *fn_8232B670(Text_82459130 *out, unsigned int punch);
extern void fn_82264648(int round, int id, int human, int hits, int consecutiveHits, const char *punch,
                        int strength, int area, int stunned, int opponentStunned, __vector4 pos,
                        __vector4 opponentPos);
extern void fn_822647A8(int round, int id, int human, int blocks, int consecutiveBlocks, int area,
                        int stunned, int opponentStunned, __vector4 pos, __vector4 opponentPos);
extern void fn_822648E8(int round, int id, int human, int knockdowns, int roundKnockdowns, int stunned,
                        int opponentStunned, const char *punch, int unused, int strength, int area,
                        int consecutiveHits, __vector4 pos, __vector4 opponentPos);
extern void fn_82264A58(int round, int id, int human, int stuns, int roundStuns, int opponentStunned,
                        const char *punch, int strength, int area, int consecutiveHits, __vector4 pos,
                        __vector4 opponentPos);

static __forceinline const char *Data_82459130(const Text_82459130 *text)
{
    return text->capacity < 16 ? text->storage.text : text->storage.allocation;
}

void fn_82459130(State_82459130 *self, const Event_82459130 *event)
{
    Ref_82459130 first;
    Ref_82459130 second;
    int kind;
    Text_82459130 hitText;
    Text_82459130 knockdownText;
    Text_82459130 stunText;
    Text_82459130 *cleanup = 0;

    fn_82458910(&first, self->stats, event->first->index);
    fn_82458910(&second, self->stats, event->second->index);
    kind = event->kind;
    if (kind >= 4 && kind <= 5) {
        if (!event->first->special) {
            int consecutive = second.counts->consecutiveHits;
            const char *punch = Data_82459130(fn_8232B670(&knockdownText, event->punch));
            Player_82459130 *player = event->first;
            Player_82459130 *other = event->second;
            fn_822648E8(self->round, player->index, player->human != 0, first.counts->knockdowns,
                        first.counts->roundKnockdowns, player->stunned, other->stunned, punch, 0,
                        event->strength, event->area, consecutive, player->position, other->position);
            cleanup = &knockdownText;
        }
    } else if (kind == 6) {
        int consecutive = second.counts->consecutiveHits;
        const char *punch = Data_82459130(fn_8232B670(&stunText, event->punch));
        Player_82459130 *player = event->first;
        Player_82459130 *other = event->second;
        fn_82264A58(self->round, player->index, player->human != 0, first.counts->stuns,
                    first.counts->roundStuns, other->stunned, punch, event->strength, event->area,
                    consecutive, player->position, other->position);
        cleanup = &stunText;
    } else if (kind == 8) {
        Player_82459130 *player = event->first;
        Player_82459130 *other = event->second;
        fn_822647A8(self->round, player->index, player->human != 0, first.counts->blocks,
                    first.counts->consecutiveBlocks, event->area, player->stunned, other->stunned,
                    player->position, other->position);
    } else {
        __vector4 opponentPos = event->second->position;
        __vector4 pos = event->first->position;
        int opponentStunned = event->second->stunned;
        int stunned = event->first->stunned;
        const char *punch = Data_82459130(fn_8232B670(&hitText, event->punch));
        Player_82459130 *player = event->first;
        fn_82264648(self->round, player->index, player->human != 0,
                    second.counts->leftHits + second.counts->rightHits, second.counts->consecutiveHits, punch,
                    event->strength, event->area, stunned, opponentStunned, pos, opponentPos);
        cleanup = &hitText;
    }
    if (cleanup != 0) {
        fn_82230300(cleanup, 1, 0);
    }
    if (second.reference != 0) {
        fn_822315A0(second.reference);
    }
    if (first.reference != 0) {
        fn_822315A0(first.reference);
    }
}

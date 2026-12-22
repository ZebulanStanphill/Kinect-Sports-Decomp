#include "xdk/vectorintrinsics.h"

struct Player_82459130 {
    char pad00[0x24];
    unsigned int human;
    char pad28[4];
    int index;
    char pad30[0x50];
    __vector4 position;
    char pad90[0x710];
    int special;
    int stunned;
};

struct Event_82459130 {
    Player_82459130 *first;
    Player_82459130 *second;
    int pad08;
    int area;
    int kind;
    unsigned int punch;
    int strength;
};

struct Counts_82459130 {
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
};

extern "C" void fn_822315A0(void *reference);

struct Ref_82459130 {
    Counts_82459130 *counts;
    void *reference;

    __forceinline ~Ref_82459130()
    {
        if (reference != 0) {
            fn_822315A0(reference);
        }
    }
};

struct State_82459130 {
    Ref_82459130 *stats;
    char pad04[0x54];
    int round;
};

struct Text_82459130;
extern "C" void fn_82230300(Text_82459130 *text, bool release, unsigned int size);

struct Text_82459130 {
    union {
        char text[16];
        const char *allocation;
    } storage;

    unsigned int length;
    unsigned int capacity;
    char pad18[4];

    __forceinline const char *Data() const
    {
        return capacity >= 16 ? storage.allocation : storage.text;
    }

    __forceinline ~Text_82459130()
    {
        fn_82230300(this, true, 0);
    }
};

extern "C" {
Ref_82459130 fn_82458910(Ref_82459130 *stats, int index);
Text_82459130 fn_8232B670(unsigned int punch);
void fn_82264648(int round, int id, __vector4 pos, __vector4 opponent, int human, int hits,
                 int consecutiveHits, const char *punch, int strength, int area, int stunned,
                 int opponentStunned);
void fn_822647A8(int round, int id, __vector4 pos, __vector4 opponent, int human, int blocks,
                 int consecutiveBlocks, int area, int stunned, int opponentStunned);
void fn_822648E8(int round, int id, int human, __vector4 pos, __vector4 opponent, int knockdowns,
                 int roundKnockdowns, int stunned, int opponentStunned, const char *punch, int strength,
                 int area, int consecutiveHits);
void fn_82264A58(int round, int id, int human, __vector4 pos, __vector4 opponent, int stuns, int roundStuns,
                 int opponentStunned, const char *punch, int strength, int area, int consecutiveHits);
}

extern "C" void fn_82459130(State_82459130 *self, const Event_82459130 *event)
{
    Ref_82459130 first = fn_82458910(self->stats, event->first->index);
    Ref_82459130 second = fn_82458910(self->stats, event->second->index);
    switch (event->kind) {
    case 4:
    case 5:
        if (!event->first->special) {
            int consecutive = second.counts->consecutiveHits;
            fn_822648E8(self->round, event->first->index, event->first->human != 0, event->first->position,
                        event->second->position, first.counts->knockdowns, first.counts->roundKnockdowns,
                        event->first->stunned, event->second->stunned, fn_8232B670(event->punch).Data(),
                        event->strength, event->area, consecutive);
        }
        break;
    case 6: {
        int consecutive = second.counts->consecutiveHits;
        fn_82264A58(self->round, event->first->index, event->first->human != 0, event->first->position,
                    event->second->position, first.counts->stuns, first.counts->roundStuns,
                    event->second->stunned, fn_8232B670(event->punch).Data(), event->strength, event->area,
                    consecutive);
        break;
    }
    case 8:
        fn_822647A8(self->round, event->first->index, event->first->position, event->second->position,
                    event->first->human != 0, first.counts->blocks, first.counts->consecutiveBlocks,
                    event->area, event->first->stunned, event->second->stunned);
        break;
    default: {
        int otherStunned = event->second->stunned;
        int stunned = event->first->stunned;
        __vector4 opponentPos = event->second->position;
        __vector4 pos = event->first->position;
        fn_82264648(self->round, event->first->index, pos, opponentPos, event->first->human != 0,
                    second.counts->leftHits + second.counts->rightHits, second.counts->consecutiveHits,
                    fn_8232B670(event->punch).Data(), event->strength, event->area, stunned, otherStunned);
        break;
    }
    }
}

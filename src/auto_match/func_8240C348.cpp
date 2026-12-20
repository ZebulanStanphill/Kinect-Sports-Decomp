#include "xdk/vectorintrinsics.h"

typedef struct Fighter_8240C348 {
    char pad0[0x24];
    int active;
    char pad28[4];
    int playerId;
    char pad30[0x50];
    __vector4 position;
} Fighter_8240C348;

typedef struct Ring_8240C348 {
    virtual void slot0() = 0;
    virtual void slot1() = 0;
    virtual void slot2() = 0;
    virtual Fighter_8240C348 *opponent(Fighter_8240C348 *) = 0;
} Ring_8240C348;

typedef struct Round_8240C348 {
    struct Pair_82458910 *stats;
    char pad4[0x54];
    int number;
} Round_8240C348;

typedef struct Action_8240C348 {
    void (**vt)(struct Action_8240C348 *);
} Action_8240C348;

typedef struct Game_8240C348 {
    virtual void slot0() = 0;
    virtual void slot1() = 0;
    virtual Ring_8240C348 *ring() = 0;
    char pad4[0x20];
    void **audio;
    char pad28[0x1c];
    Action_8240C348 action;
    char pad48[0xac];
    void *state;
    char padf8[0x10];
    Round_8240C348 *round;
} Game_8240C348;

typedef struct Stats_8240C348 {
    char pad0[0x60];
    int roundKnockdowns;
    char pad64[0x4c];
    int matchKnockdowns;
    char padb4[0x24];
    int hits;
    int stars;
} Stats_8240C348;

struct Ref_82458910;

struct Pair_82458910 {
    void *p;
    Ref_82458910 *r;

    Pair_82458910() : p(0), r(0)
    {
    }

    Pair_82458910(const Pair_82458910 &v) : p(v.p), r(v.r)
    {
    }
};

extern "C" const int lbl_821BA6C0[];
extern "C" void fn_8240BCE8(Game_8240C348 *, int, Fighter_8240C348 *, Fighter_8240C348 *);
extern "C" int fn_82508078(void *, int, int);
extern "C" void fn_824569A8(void *);
extern "C" Pair_82458910 fn_82458910(Pair_82458910 *, int);
extern "C" void fn_82264BB8(int, int, int, int, int, int, int, __vector4, __vector4);
extern "C" void fn_822315A0(Ref_82458910 *);

extern "C" void fn_8240C348(Game_8240C348 *self, Fighter_8240C348 *fighter)
{
    Ring_8240C348 *ring;
    Fighter_8240C348 *other;
    Round_8240C348 *round;
    fn_8240BCE8(self, 3, fighter, self->ring()->opponent(fighter));
    fn_82508078(*self->audio, lbl_821BA6C0[12], 0);
    fn_824569A8(self->state);
    ring = self->ring();
    round = self->round;
    other = ring->opponent(fighter);
    self->action.vt[2](&self->action);
    self->action.vt[1](&self->action);
    Pair_82458910 first = fn_82458910(round->stats, fighter->playerId);
    Pair_82458910 second = fn_82458910(round->stats, other->playerId);
    Stats_8240C348 *stats = static_cast<Stats_8240C348 *>(second.p);
    fn_82264BB8(round->number, other->playerId, other->active != 0, stats->matchKnockdowns,
                stats->roundKnockdowns, stats->hits, stats->stars, other->position, fighter->position);
    if (second.r)
        fn_822315A0(second.r);
    if (first.r)
        fn_822315A0(first.r);
}

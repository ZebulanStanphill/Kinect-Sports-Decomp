#include "xdk/vectorintrinsics.h"

double fabs(double);

typedef struct RulesVtable_82399530 {
    char pad00[0x3c];
    int (*getShotCounter)(void *rules); /* 0x3c */
    char pad40[0x7c - 0x40];
    int (*getTeamIdx)(void *rules, void *ball); /* 0x7c */
    int (*getPlayerIdx)(void *rules);           /* 0x80 */
    char pad84[0x90 - 0x84];
    int (*getFoulType)(void *rules); /* 0x90 */
} RulesVtable_82399530;

typedef struct Rules_82399530 {
    RulesVtable_82399530 *vt;
} Rules_82399530;

typedef struct Player_82399530 {
    char pad000[0x24];
    int f24;      /* 0x24 */
    int playerId; /* 0x28 */
    char pad02c[0x214 - 0x2c];
    int leftHanded; /* 0x214 */
    char pad218[0x244 - 0x218];
    int backHand; /* 0x244 */
} Player_82399530;

typedef struct Slot_82399530 {
    char pad00[0x10];
    int teamId; /* 0x10 */
} Slot_82399530;

typedef struct Team_82399530 {
    Slot_82399530 **slots; /* 0x00 */
    char pad04[0x0c];
    int cur; /* 0x10 */
} Team_82399530;

typedef struct TeamList_82399530 {
    Team_82399530 **teams;
} TeamList_82399530;

typedef struct Ball_82399530 {
    char pad000[0x10];
    __vector4 ballPos; /* 0x10 */
    char pad020[0x268 - 0x20];
    float spin;         /* 0x268 */
    float shotStrength; /* 0x26c */
    char pad270[0x290 - 0x270];
    __vector4 ballStartPos; /* 0x290 */
} Ball_82399530;

typedef struct Self_82399530 {
    char pad000[0x08];
    TeamList_82399530 *teamList; /* 0x08 */
    char pad00c[0x2e0 - 0x0c];
    Rules_82399530 *rules; /* 0x2e0 */
} Self_82399530;

extern int lbl_831C996C;
extern float ltcg_pool_0_0f;
extern Player_82399530 *fn_822ABA88(Slot_82399530 *slot, int idx);
extern void fn_822607F8(int matchCounter, int shotCounter, int teamId, int playerId, int c,
                        const char *foulType, __vector4 ballPos, int leftHanded, int backHand,
                        const char *shotType, float shotStrength, __vector4 ballStartPos);

void fn_82399530(Self_82399530 *self, Ball_82399530 *ball)
{
    const char *foulType;
    const char *shotType;
    int teamIdx;
    Team_82399530 *team;
    int playerIdx;
    Slot_82399530 *slot;
    Player_82399530 *player;
    int matchCounter;
    int teamId;
    int playerId;
    int leftHanded;
    float shotStrength;

    switch (self->rules->vt->getFoulType(self->rules)) {
    case 4:
        foulType = "BallMissedServerSideOfTable";
        break;
    case 6:
        foulType = "MissedTable";
        break;
    case 7:
        foulType = "DoubleHit";
        break;
    case 5:
        foulType = "HitOwnSideOfTable";
        break;
    case 2:
        foulType = "TwoBouncesServerSide";
        break;
    case 3:
        foulType = "TwoBouncesOpponentsSide";
        break;
    case 0:
        foulType = "Volley";
        break;
    case 8:
        foulType = "ServeTimedOut";
        break;
    default:
        return;
    }

    teamIdx = self->rules->vt->getTeamIdx(self->rules, ball);
    team = self->teamList->teams[teamIdx];
    playerIdx = self->rules->vt->getPlayerIdx(self->rules);
    slot = team->slots[team->cur];
    player = fn_822ABA88(slot, playerIdx);

    shotType = "Normal";
    if (ball->spin > ltcg_pool_0_0f) {
        shotType = "TopSpin";
    } else if (ball->spin < ltcg_pool_0_0f) {
        shotType = "BackSpin";
    }

    shotStrength = ball->shotStrength;
    leftHanded = player->leftHanded;
    playerId = player->playerId;
    teamId = slot->teamId;
    matchCounter = lbl_831C996C;

    fn_822607F8(matchCounter, self->rules->vt->getShotCounter(self->rules), teamId, playerId,
                player->f24 != 0, foulType, ball->ballPos, leftHanded, player->backHand, shotType,
                (float)fabs(shotStrength), ball->ballStartPos);
}

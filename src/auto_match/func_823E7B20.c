// Assigns the attacking side's players to the formation zones of the current set piece: the
// ball carrier's closest teammate in the aim direction takes the ball's zone, the goalkeeper
// keeps zone 0, and the remaining players are matched to the remaining zones (fn_823DC098).

#include "xdk/vectorintrinsics.h"

typedef struct Player_823E7B20 {
    char pad0[0x28];
    int slot; /* 0x28 */
    char pad2c[0x80 - 0x2c];
    __vector4 position; /* 0x80 */
    char pad90[0x1ec - 0x90];
    int isKeeper; /* 0x1ec */
} Player_823E7B20;

typedef struct Roster_823E7B20 {
    char pad0[8];
    unsigned int count; /* 0x08 */
    char padc[0x48 - 0xc];
    void *zones; /* 0x48 */
} Roster_823E7B20;

typedef struct Side_823E7B20 {
    Roster_823E7B20 **items; /* 0x00 */
    char pad4[0xc];
    unsigned int current; /* 0x10 */
} Side_823E7B20;

typedef struct Tuning_823E7B20 {
    char pad0[0x110];
    int useNearest;     /* 0x110 */
    float maxAngle;     /* 0x114 */
    float anglePenalty; /* 0x118 */
} Tuning_823E7B20;

typedef struct Match_823E7B20 {
    unsigned int player;
    unsigned int zone;
} Match_823E7B20;

extern __vector4 lbl_8329EA20;
extern const float lbl_821954B0[];
extern double fabs(double);
extern double sqrt(double);
#pragma intrinsic(fabs, sqrt)

extern const char *fn_823D2A18(unsigned int formation);
extern int fn_82526C70(char *buf, int size, const char *fmt, ...);
extern unsigned int fn_822ACC48(void *zones, const char *name, unsigned int count, __vector4 *out);
extern Player_823E7B20 *fn_822ABA88(Roster_823E7B20 *roster, unsigned int index);
extern float fn_8255A260(__vector4 first, __vector4 second);
extern unsigned int fn_823DC098(const __vector4 *a, unsigned int na, const __vector4 *b, unsigned int nb,
                                Match_823E7B20 *out);

static __forceinline __vector4 Normalize3(__vector4 v)
{
    __vector4 d, h, rsq, rt, mask, rcp, zero, result;

    d = __vmsum3fp(v, v);
    h = __vspltisw(1);
    zero = __vspltisw(0);
    h = __vcfsx(h, 1);
    rsq = __vrsqrtefp(d);
    rt = __vmulfp(d, h);
    mask = __vcmpeqfp(d, zero);
    rcp = __vmulfp(rsq, rsq);
    h = __vnmsubfp(rt, rcp, h);
    rsq = __vmaddfp(rsq, h, rsq);
    result = __vmulfp(v, rsq);
    return __vsel(result, d, mask);
}

void fn_823E7B20(Side_823E7B20 *self, Side_823E7B20 *side, Player_823E7B20 *carrier, Player_823E7B20 *marker,
                 unsigned int excluded, unsigned int *zoneMap, Tuning_823E7B20 *tuning, __vector4 direction,
                 unsigned int *out)
{
    __vector4 playerPos[7];
    __vector4 zonePos[7];
    unsigned int playerIds[8];
    unsigned int zoneIds[8];
    Roster_823E7B20 *roster;
    Player_823E7B20 *player;
    unsigned int excludedZone;
    int keeper;
    unsigned int playerCount;
    unsigned int zoneCount;
    unsigned int count;
    unsigned int i;
    unsigned int j;
    unsigned int found;
    unsigned int receiver;
    unsigned int carrierZone;
    int best;
    int nearest;
    unsigned int pick;
    unsigned int matched;
    float bestScore;
    float nearestDist;
    float dist;
    float score;
    float angle;
    __vector4 ballPos;
    __vector4 delta;
    __vector4 flat;
    __vector4 zero;
    __vector4 mask;
    __vector4 dot;
    __vector4 facing;

    {
        char name[0x80];
        __vector4 zones[7];

        fn_82526C70(name, sizeof(name), "zone%sattack", fn_823D2A18(zoneMap[0]));
        fn_822ACC48(self->items[self->current]->zones, name, 7, zones);
        excludedZone = -1;
        if (excluded != -1) {
            excludedZone = zoneMap[marker->slot + 1];
        }
        keeper = -1;
        zoneCount = 0;
        playerCount = 0;
        roster = side->items[side->current];
        count = roster->count;
        for (i = 0; i < count; i++) {
            player = fn_822ABA88(roster, i);
            if (player->isKeeper != 0) {
                keeper = i;
            } else {
                if (i != excluded) {
                    playerPos[playerCount] = player->position;
                    playerIds[playerCount] = i;
                    playerCount++;
                }
                if (i != excludedZone) {
                    zonePos[zoneCount] = zones[i];
                    zoneIds[zoneCount] = i;
                    zoneCount++;
                }
            }
        }
    }
    receiver = -1;
    carrierZone = -1;
    if (carrier != 0) {
        ballPos = carrier->position;
        best = -1;
        nearest = -1;
        bestScore = lbl_821954B0[32];
        nearestDist = bestScore;
        for (i = 0; i < playerCount; i++) {
            delta = __vsubfp(playerPos[i], ballPos);
            dot = __vmsum3fp(delta, delta);
            dist = dot.x;
            if (dist < nearestDist) {
                nearest = i;
                nearestDist = dist;
            }
            zero = __VMXGetReg(77);
            mask = lbl_8329EA20;
            flat = __vsel(delta, zero, mask);
            facing = __vmsum3fp(direction, flat);
            if (facing.x > 0.0f) {
                angle = (float)fabs(fn_8255A260(direction, Normalize3(flat)));
                score = (float)sqrt(dist);
                if (angle > tuning->maxAngle) {
                    score += (angle - tuning->maxAngle) * tuning->anglePenalty;
                }
                if (score < bestScore) {
                    best = i;
                    bestScore = score;
                }
            }
        }
        if (tuning->useNearest != 0) {
            best = -1;
        }
        pick = (best != -1) ? best : nearest;
        if (pick < playerCount) {
            receiver = playerIds[pick];
            playerIds[pick] = playerIds[playerCount - 1];
            playerPos[pick] = playerPos[playerCount - 1];
            playerCount--;
        }
        carrierZone = zoneMap[carrier->slot + 1];
        found = -1;
        for (j = 0; j < zoneCount; j++) {
            if (zoneIds[j] == carrierZone) {
                found = j;
                break;
            }
        }
        zoneIds[found] = zoneIds[zoneCount - 1];
        zonePos[found] = zonePos[zoneCount - 1];
        zoneCount--;
    }
    {
        Match_823E7B20 matches[7];

        for (i = 0; i < 7; i++) {
            matches[i].player = 0;
            matches[i].zone = 0;
        }
        matched = fn_823DC098(playerPos, playerCount, zonePos, zoneCount, matches);
        for (i = 0; i < side->items[side->current]->count; i++) {
            if (i == keeper) {
                out[i + 1] = 0;
            } else if (i == receiver) {
                out[i + 1] = carrierZone;
            } else if (i == excluded) {
                out[i + 1] = excludedZone;
            } else {
                found = -1;
                for (j = 0; j < matched; j++) {
                    if (playerIds[matches[j].player] == i) {
                        found = j;
                        break;
                    }
                }
                out[i + 1] = zoneIds[matches[found].zone];
            }
        }
    }
    out[0] = zoneMap[0];
}

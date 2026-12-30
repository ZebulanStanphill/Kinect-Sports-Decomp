#include "xdk/vectorintrinsics.h"

typedef struct Player_823E7870 {
    char pad0[0x28];
    unsigned int slot; /* 0x28 */
    char pad2c[0x80 - 0x2c];
    __vector4 position; /* 0x80 */
    char pad90[0x1ec - 0x90];
    int isKeeper; /* 0x1ec */
} Player_823E7870;

typedef struct Roster_823E7870 {
    char pad0[8];
    unsigned int count; /* 0x08 */
    char padc[0x48 - 0xc];
    void *zones; /* 0x48 */
} Roster_823E7870;

typedef struct Side_823E7870 {
    Roster_823E7870 **items; /* 0x00 */
    char pad4[0xc];
    unsigned int current; /* 0x10 */
} Side_823E7870;

typedef struct Selector_823E7870 Selector_823E7870;

typedef struct SelectorVtbl_823E7870 {
    unsigned int (*pick)(Selector_823E7870 *self, Player_823E7870 *carrier, const __vector4 *zonePos,
                         const unsigned int *zoneIds, unsigned int zoneCount); /* 0x00 */
} SelectorVtbl_823E7870;

struct Selector_823E7870 {
    SelectorVtbl_823E7870 *vt; /* 0x00 */
};

typedef struct Match_823E7870 {
    unsigned int player;
    unsigned int zone;
} Match_823E7870;

extern const char *fn_823D2A18(unsigned int formation);
extern int fn_82526C70(char *buf, int size, const char *fmt, ...);
extern unsigned int fn_822ACC48(void *zones, const char *name, unsigned int count, __vector4 *out);
extern Player_823E7870 *fn_822ABA88(Roster_823E7870 *roster, unsigned int index);
extern unsigned int fn_823DC098(const __vector4 *a, unsigned int na, const __vector4 *b, unsigned int nb,
                                Match_823E7870 *out);

void fn_823E7870(unsigned int formation, Side_823E7870 *side, Player_823E7870 *carrier,
                 Selector_823E7870 *selector, unsigned int *out)
{
    unsigned int zoneIds[8];
    unsigned int playerIds[8];
    __vector4 zonePos[7];
    __vector4 playerPos[7];
    unsigned int playerCount;
    unsigned int zoneCount;
    unsigned int count;
    unsigned int i;
    unsigned int j;
    int keeper;
    unsigned int pickedZone;
    unsigned int matched;
    unsigned int found;

    {
        char name[0x80];
        __vector4 zones[7];

        fn_82526C70(name, sizeof(name), "zone%sattack", fn_823D2A18(formation));
        fn_822ACC48(side->items[side->current]->zones, name, 7, zones);
        keeper = -1;
        zoneCount = 0;
        playerCount = 0;
        count = side->items[side->current]->count;
        for (i = 0; i < count; i++) {
            Player_823E7870 *player = fn_822ABA88(side->items[side->current], i);
            int isKeeper = player->isKeeper;
            signed char isCarrier;

            if (isKeeper != 0) {
                keeper = i;
            }
            isCarrier = player == carrier;
            if (!isCarrier && isKeeper == 0) {
                playerPos[playerCount] = player->position;
                playerIds[playerCount] = i;
                playerCount++;
            }
            if (isKeeper == 0 || isCarrier) {
                zonePos[zoneCount] = zones[i];
                zoneIds[zoneCount] = i;
                zoneCount++;
            }
        }
    }
    pickedZone = -1;
    if (carrier != 0 && selector != 0) {
        unsigned int pick = selector->vt->pick(selector, carrier, zonePos, zoneIds, zoneCount);

        unsigned int last = zoneCount - 1;
        pickedZone = zoneIds[pick];
        zoneIds[pick] = zoneIds[last];
        zonePos[pick] = zonePos[last];
        zoneCount = last;
    }
    {
        Match_823E7870 matches[7];

        for (i = 0; i < 7; i++) {
            matches[i].player = 0;
            matches[i].zone = 0;
        }
        matched = fn_823DC098(playerPos, playerCount, zonePos, zoneCount, matches);
        for (i = 0; i < side->items[side->current]->count; i++) {
            if (carrier != 0 && i == carrier->slot) {
                out[i + 1] = pickedZone;
            } else if (i == keeper) {
                out[i + 1] = 0;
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
    out[0] = formation;
}

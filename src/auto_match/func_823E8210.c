#include "xdk/vectorintrinsics.h"

typedef struct MarkerBody {
    char padding[0x48];
    void *motion;
} MarkerBody;

typedef struct Marker {
    char padding[0x110];
    char *visual;
    MarkerBody *body;
    char reserved[0xd4];
    int disabled;
} Marker;

typedef struct Lineup {
    char reserved00[8];
    unsigned int count;
    char reserved0c[0x3c];
    struct Object_822ACB68 *label;
} Lineup;

typedef struct Team {
    Lineup **lineups;
    char padding[0xc];
    int current;
} Team;

typedef struct Slot {
    char reserved00[0x20];
    unsigned int zone;
    char reserved24[0xc];
} Slot;

typedef struct Play {
    unsigned int side;
    unsigned int selected;
    int attacking;
    int reserved;
    int firstTarget;
    int firstState;
    int secondTarget;
    int secondState;
    int attackName;
    unsigned int attackZones[7];
    int defenceName;
    unsigned int defenceZones[7];
} Play;

extern void fn_822AF138(char *visual, int state);
extern int fn_823D2A18(int key);
extern int fn_82526C70(char *buf, int size, const char *fmt, ...);
extern int fn_822ACB68(struct Object_822ACB68 *label, const char *name);
extern unsigned int fn_822ABA88(Lineup *lineup, unsigned int index);
extern void fn_822C6880(void *motion, __vector4 value);

void fn_823E8210(Play *play, Team ***teams, char ***panels, Slot *slots)
{
    char name[0x80];
    unsigned int side = play->side;
    unsigned int other = side == 0;
    Team *attack = (*teams)[side];
    Team *defence = (*teams)[other];
    unsigned int i;
    unsigned int firstZone;
    unsigned int secondZone;
    unsigned int zone;
    Marker *marker;
    int state;
    int result;

    fn_822AF138((*panels)[side], 0xb);
    fn_82526C70(name, 0x80, "default_zone%sattack", (const char *)fn_823D2A18(play->attackName));
    fn_822ACB68(attack->lineups[attack->current]->label, name);
    for (i = 0; i < attack->lineups[attack->current]->count; ++i) {
        marker = (Marker *)fn_822ABA88(attack->lineups[attack->current], i);
        slots[side * 7 + i].zone = play->attackZones[i];
        if (play->selected == i)
            state = ((play->attacking == 0) ^ 1) + 0xe;
        else
            state = marker->disabled ? 8 : 0x16;
        fn_822AF138(marker->visual, state);
        if (state == 0xe)
            fn_822C6880(marker->body->motion, __VMXGetReg(77));
    }

    fn_822AF138((*panels)[other], 0xc);
    fn_82526C70(name, 0x80, "default_zone%sattack", (const char *)fn_823D2A18(play->defenceName));
    fn_822ACB68(defence->lineups[defence->current]->label, name);
    firstZone = (unsigned int)-1;
    if (play->firstTarget != -1)
        firstZone = play->attackZones[play->firstTarget];
    secondZone = (unsigned int)-1;
    if (play->secondTarget != -1)
        secondZone = play->attackZones[play->secondTarget];

    for (i = 0; i < defence->lineups[defence->current]->count; ++i) {
        marker = (Marker *)fn_822ABA88(defence->lineups[defence->current], i);
        zone = play->defenceZones[i];
        state = 0;
        slots[other * 7 + i].zone = zone;
        if (marker->disabled != 0)
            state = 8;
        else {
            if (zone == firstZone)
                result = play->firstState;
            else if (zone == secondZone)
                result = play->secondState;
            else {
                state = 0xa;
                goto applyState;
            }
            switch (result) {
            case 1:
                state = 3;
                break;
            case 2:
                state = 0x15;
                break;
            case 3:
                state = 0x13;
                break;
            case 4:
                state = 0x1f;
                break;
            }
        }
    applyState:
        fn_822AF138(marker->visual, state);
    }
}

typedef struct Marker {
    char reserved00[0x110];
    char *visual;
    char reserved114[0xd8];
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
    unsigned int highlightedZones[3];
    unsigned char reserved14;
    unsigned char attacking;
    char reserved16[0x1a];
    int target;
    int result;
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

void fn_823E84E0(Play *play, Team ***teams, char ***panels, Slot *slots)
{
    char name[0x80];
    unsigned int side = play->side;
    unsigned int other = side == 0;
    Team *attack = (*teams)[side];
    Team *defence = (*teams)[other];
    unsigned int i;
    unsigned int zone;
    unsigned int selected;
    unsigned int *highlight;
    unsigned int *end;
    int state;
    Marker *marker;
    Slot *attackSlot;

    fn_822AF138((*panels)[side], 0xb);
    fn_82526C70(name, 0x80, "default_zone%sattack", (const char *)fn_823D2A18(play->attackName));
    fn_822ACB68(attack->lineups[attack->current]->label, name);
    i = 0;
    if (attack->lineups[attack->current]->count > 0) {
        const unsigned int *attackZones = play->attackZones;
        attackSlot = slots + side * 7;
        do {
            marker = (Marker *)fn_822ABA88(attack->lineups[attack->current], i);
            zone = *attackZones;
            attackSlot->zone = zone;
            if (play->selected == i)
                state = 0x12 + ((play->attacking ? -1 : 0) & 2);
            else {
                end = play->highlightedZones + 3;
                for (highlight = play->highlightedZones; highlight != end; ++highlight) {
                    if (*highlight == zone)
                        break;
                }
                if (highlight != end)
                    state = 2;
                else
                    state = marker->disabled ? 8 : 0x16;
            }
            fn_822AF138(marker->visual, state);
            ++i;
            ++attackSlot;
            ++attackZones;
        } while (i < attack->lineups[attack->current]->count);
    }

    fn_822AF138((*panels)[other], 0xc);
    fn_82526C70(name, 0x80, "default_zone%sattack", (const char *)fn_823D2A18(play->defenceName));
    fn_822ACB68(defence->lineups[defence->current]->label, name);
    selected = (unsigned int)-1;
    if (play->target != -1)
        selected = play->attackZones[play->target];

    for (i = 0; i < defence->lineups[defence->current]->count; ++i) {
        marker = (Marker *)fn_822ABA88(defence->lineups[defence->current], i);
        zone = play->defenceZones[i];
        state = 0;
        slots[other * 7 + i].zone = zone;
        if (marker->disabled != 0)
            state = 8;
        else if (zone == selected) {
            switch (play->result) {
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
        } else
            state = 0xa;
        fn_822AF138(marker->visual, state);
    }
}

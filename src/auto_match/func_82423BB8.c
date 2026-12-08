typedef struct Player_82423BB8 Player_82423BB8;

typedef struct Round_82423BB8 {
    char pad00[0x30];
    unsigned int eventId; /* 0x30 */
    char pad34[0x178];
} Round_82423BB8;

typedef struct Rounds_82423BB8 {
    char pad00[8];
    Round_82423BB8 *begin;
    Round_82423BB8 *end;
} Rounds_82423BB8;

typedef struct Slot_82423BB8 {
    char pad00[0x74];
    Player_82423BB8 *player;
} Slot_82423BB8;

typedef struct Team_82423BB8 {
    char pad00[8];
    unsigned int count;
} Team_82423BB8;

typedef struct Teams_82423BB8 {
    Team_82423BB8 **begin;
    Team_82423BB8 **end;
} Teams_82423BB8;

typedef struct Mode_82423BB8 {
    char pad00[0x40];
    unsigned int value;
} Mode_82423BB8;

typedef struct Game_82423BB8 {
    char pad00[8];
    Teams_82423BB8 ***teams;
    char pad0c[0x94];
    Mode_82423BB8 *mode;
} Game_82423BB8;

typedef struct Context_82423BB8 {
    int pad00;
    Rounds_82423BB8 *rounds;
    Game_82423BB8 *game;
} Context_82423BB8;

extern Player_82423BB8 *lbl_83265988;
extern Slot_82423BB8 *fn_822ABA88(Team_82423BB8 *team, unsigned int index);
extern unsigned int fn_823AB478(Player_82423BB8 *player);
extern void fn_824B78B0(Player_82423BB8 *player, unsigned int count, unsigned int a, unsigned int b,
                        unsigned int c, unsigned int d);
extern unsigned char fn_82512508(Player_82423BB8 *player);
extern unsigned char fn_828EA5F8(Player_82423BB8 *player);
extern unsigned char fn_828EA610(Player_82423BB8 *player);

void fn_82423BB8(Context_82423BB8 *self)
{
    Mode_82423BB8 *mode = self->game->mode;
    Rounds_82423BB8 *rounds;
    Player_82423BB8 *local;
    Teams_82423BB8 *teams;
    unsigned int i, j;
    Player_82423BB8 *player;

    if ((int)mode != 0 && mode->value == 1) {
        return;
    }
    rounds = self->rounds;
    local = lbl_83265988;
    if (!local || fn_828EA610(local) || !fn_828EA5F8(local) || !fn_82512508(local)) {
        return;
    }
    teams = **self->game->teams;
    i = 0;
    if ((unsigned int)(teams->end - teams->begin) > i) {
        do {
            for (j = 0; j < teams->begin[i]->count; j++) {
                player = fn_822ABA88(teams->begin[i], j)->player;
                if (player != 0) {
                    unsigned int id = fn_823AB478(player);
                    if (id == fn_823AB478(local)) {
                        goto found;
                    }
                }
            }
        } while (++i < (unsigned int)(teams->end - teams->begin));
    }
    return;

found:
    {
        Round_82423BB8 *begin = rounds->begin;
        unsigned int count = rounds->end - begin;
        unsigned int a = begin[i].eventId;
        unsigned int b = 0;
        unsigned int c = 0;
        unsigned int d = 0;

        i++;
        i = i < count ? i : 0;
        if (count > 1) {
            b = begin[i++].eventId;
        }
        i = i < count ? i : 0;
        if (count > 2) {
            c = begin[i++].eventId;
        }
        i = i < count ? i : 0;
        if (count > 3) {
            d = begin[i].eventId;
        }
        fn_824B78B0(player, self->rounds->end - self->rounds->begin, a, b, c, d);
    }
}

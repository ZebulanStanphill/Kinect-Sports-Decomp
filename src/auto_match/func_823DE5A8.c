typedef struct Caption_823DE5A8 {
    char pad0[0x121c];
    float time; /* 0x121c */
    int busy;   /* 0x1220 */
} Caption_823DE5A8;

typedef struct Hud_823DE5A8 {
    char pad0[0xc];
    void *summary; /* 0x0c */
    char pad10[4];
    void *banner; /* 0x14 */
    char pad18[4];
    int strings; /* 0x1c */
    char pad20[0x38 - 0x20];
    Caption_823DE5A8 *caption; /* 0x38 */
} Hud_823DE5A8;

typedef struct Screen_823DE5A8 {
    char pad0[0xd4];
    Hud_823DE5A8 *hud; /* 0xd4 */
} Screen_823DE5A8;

typedef struct Team_823DE5A8 {
    char pad0[0xc];
    int score; /* 0x0c */
    char pad10[0x84 - 0x10];
} Team_823DE5A8;

typedef struct Player_823DE5A8 {
    char **profiles; /* 0x00 */
    char pad4[0xc];
    int current; /* 0x10 */
} Player_823DE5A8;

typedef struct PlayerList_823DE5A8 {
    Player_823DE5A8 **items; /* 0x00 */
} PlayerList_823DE5A8;

typedef struct IntVector_823DE5A8 {
    int *begin; /* 0x00 */
    int *end;   /* 0x04 */
} IntVector_823DE5A8;

typedef struct Game_823DE5A8 {
    char pad0[8];
    PlayerList_823DE5A8 *players; /* 0x08 */
    char padC[0x20 - 0xc];
    IntVector_823DE5A8 **humans; /* 0x20 */
    char pad24[0x90 - 0x24];
    int *crowd; /* 0x90 */
    char pad94[0xa4 - 0x94];
    void *announcer; /* 0xa4 */
    char padA8[0x4b0 - 0xa8];
    Screen_823DE5A8 **screen; /* 0x4b0 */
    char pad4B4[0x4bc - 0x4b4];
    Team_823DE5A8 *teams; /* 0x4bc */
    void *replay;         /* 0x4c0 */
    char pad4C4[0xe0c - 0x4c4];
    int result; /* 0xe0c */
    char padE10[0xe44 - 0xe10];
    unsigned int phase; /* 0xe44 */
    float timer;        /* 0xe48 */
} Game_823DE5A8;

typedef struct State_823DE5A8 {
    char pad0[8];
    Game_823DE5A8 *game; /* 0x08 */
} State_823DE5A8;

extern const char *lbl_82193960[];
extern const char lbl_820E975C[];
extern float lbl_831DF1B4;

extern void fn_82358FD8(int strings, unsigned short *buffer, int size, const char *id);
extern void fn_82299AC8(Caption_823DE5A8 *caption, unsigned short *text);
extern void fn_8229D5C0(void *banner, const void *name, const void *text, const void *extra, int human,
                        float time);
extern void fn_82292B40(void);
extern int fn_8236C4A8(Game_823DE5A8 *game, int team);
extern int fn_8236B578(Game_823DE5A8 *game);
extern void fn_8236B4F0(Game_823DE5A8 *game, float progress);
extern void fn_823C44A0(Game_823DE5A8 *game);
extern void fn_823DE9A0(State_823DE5A8 *state);
extern int fn_82508078(void *announcer, const char *key, int argument);
extern void fn_8229F618(void *summary);
extern void fn_824BD9D8(int *crowd);
int abs(int value);

void fn_823DE5A8(State_823DE5A8 *self, float dt)
{
    Game_823DE5A8 *game = self->game;
    unsigned short loserText[0x400];
    unsigned short drawText[0x400];
    unsigned short winnerText[0x400];
    unsigned short introText[0x400];

    switch (game->phase) {
    case 0: {
        Hud_823DE5A8 *hud;
        Caption_823DE5A8 *caption;

        game->phase = 1;
        game->timer = 5.0f;
        hud = (*game->screen)->hud;
        fn_82358FD8(hud->strings, introText, 0x400, lbl_82193960[11]);
        caption = hud->caption;
        if (caption->busy != 0) {
            break;
        }
        fn_82299AC8(caption, introText);
        caption->time = 3.0f;
        break;
    }
    case 1:
        game->timer -= dt;
        if (game->timer > 0.0f) {
            break;
        }
        fn_8236B4F0(game, 0.0f);
        game->phase = 2;
        break;
    case 2: {
        int first;
        int second;
        int margin;

        if (fn_8236B578(game) == 0) {
            break;
        }
        fn_823C44A0(game);
        fn_823DE9A0(self);
        first = 0;
        second = 1;
        if ((*game->humans)->end - (*game->humans)->begin == 0) {
            first = 1;
            second = 0;
        }
        margin = abs(game->teams[first].score - game->teams[second].score);
        if (margin == 0) {
            if (game->replay == 0) {
                fn_82508078(game->announcer, "summarydraw", 0);
            }
        } else if (margin <= 3) {
            if (game->replay == 0) {
                fn_82508078(game->announcer, "summarysmallwin", 0);
            }
        } else {
            if (game->replay == 0) {
                fn_82508078(game->announcer, "summarybigwin", 0);
            }
        }
        fn_8229F618((*game->screen)->hud->summary);
        game->timer = 1.5f;
        game->phase = 4;
        break;
    }
    case 4: {
        int winner;
        unsigned int human;
        unsigned int firstScore;
        unsigned int secondScore;
        const char *name;
        Player_823DE5A8 *player;
        Hud_823DE5A8 *hud;

        game->timer -= dt;
        if (game->timer > 0.0f) {
            break;
        }
        firstScore = game->teams[0].score;
        secondScore = game->teams[1].score;
        if (secondScore < firstScore) {
            winner = 0;
        } else if (secondScore > firstScore) {
            winner = 1;
        } else {
            Caption_823DE5A8 *caption;

            hud = (*game->screen)->hud;
            fn_82358FD8(hud->strings, drawText, 0x400, lbl_82193960[13]);
            caption = hud->caption;
            if (caption->busy == 0) {
                fn_82299AC8(caption, drawText);
                caption->time = 7.0f;
            }
            game->timer = lbl_831DF1B4;
            game->phase = 6;
            break;
        }
        if ((unsigned int)fn_8236C4A8(game, winner) != 0) {
            player = game->players->items[winner];
            name = player->profiles[player->current];
            {
                int isHuman = fn_8236C4A8(game, winner) != 0;

                hud = (*game->screen)->hud;
                fn_82358FD8(hud->strings, winnerText, 0x400, "caption_winner");
                fn_8229D5C0(hud->banner, name + 0xa8, winnerText, lbl_820E975C, isHuman, 3.0f);
            }
            fn_82292B40();
            game->timer = 5.0f;
            game->phase = 5;
        } else {
            player = game->players->items[winner];
            name = player->profiles[player->current];
            {
                int isHuman = fn_8236C4A8(game, winner) != 0;

                hud = (*game->screen)->hud;
                fn_82358FD8(hud->strings, loserText, 0x400, "caption_winner");
                fn_8229D5C0(hud->banner, name + 0xa8, loserText, lbl_820E975C, isHuman, 7.0f);
            }
            game->timer = lbl_831DF1B4;
            game->phase = 6;
        }
        break;
    }
    case 5:
        game->timer -= dt;
        if (game->timer > 0.0f) {
            break;
        }
        fn_824BD9D8(game->crowd);
        game->timer = 4.5f;
        game->phase = 6;
        break;
    case 6:
        game->timer -= dt;
        if (game->timer > 0.0f) {
            break;
        }
        game->phase = 7;
        break;
    default:
        game->result = 2;
        break;
    }
}

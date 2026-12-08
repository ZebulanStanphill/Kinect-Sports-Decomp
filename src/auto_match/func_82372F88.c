typedef struct Player_82387EE8 {
    char pad0[0x20];
    float score; /* 0x20 */
} Player_82387EE8;

typedef struct Team_82387EE8 {
    Player_82387EE8 **players; /* 0x0 */
    int pad4[3];
    int current; /* 0x10 */
} Team_82387EE8;

typedef struct Teams_82387EE8 {
    Team_82387EE8 *team0; /* 0x0 */
    Team_82387EE8 *team1; /* 0x4 */
} Teams_82387EE8;

typedef struct Rules_82372F88 {
    char pad0[0x148];
    int pointsToWin; /* 0x148 */
    int winMargin;   /* 0x14c */
    int pointsLimit; /* 0x150 */
} Rules_82372F88;

typedef struct Game_82372F88 {
    char pad0[0x8];
    Teams_82387EE8 **teams; /* 0x8 */
    char pad1[0x1f8];
    int f204; /* 0x204 */
    char pad2[0x58];
    Rules_82372F88 *rules; /* 0x260 */
} Game_82372F88;

int fn_82372F88(Game_82372F88 *game)
{
    Rules_82372F88 *rules = game->rules;
    Teams_82387EE8 *teams = *game->teams;
    int score0 = (int)teams->team0->players[teams->team0->current]->score;
    int score1 = (int)teams->team1->players[teams->team1->current]->score;
    int reached[2];
    int leading[2];
    int i;

    if (game->f204 == 0) {
        reached[0] = score0 >= rules->pointsToWin;
        reached[1] = score1 >= rules->pointsToWin;
        leading[0] = score0 - score1 >= rules->winMargin;
        leading[1] = score1 - score0 >= rules->winMargin;
        if (score0 < rules->pointsLimit && score1 < rules->pointsLimit) {
            for (i = 0; i < 2; i++) {
                if (reached[i] != 0 && leading[i] != 0) {
                    return i;
                }
            }
            return -1;
        }
        return score1 >= score0;
    }
    return 0;
}

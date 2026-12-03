typedef struct Score_82371E10 {
    int points;
    unsigned int best;
    char pad08[0x10];
    unsigned int shortWins;
    unsigned int shortLosses;
    char pad20[0x2c];
    unsigned int losses;
    unsigned int wins;
    char pad54[0x34];
} Score_82371E10;

typedef struct Round_82371E10 {
    char pad00[8];
    unsigned int count;
} Round_82371E10;

typedef struct Team_82371E10 {
    Round_82371E10 **rounds;
    char pad04[0xc];
    unsigned int active;
} Team_82371E10;

typedef struct Teams_82371E10 {
    Team_82371E10 **teams;
} Teams_82371E10;

typedef struct Game_82371E10 {
    char pad00[8];
    Teams_82371E10 *teams;
    char pad0C[0x1f4];
    unsigned int score;
    char pad204[0x810];
    Score_82371E10 scores[4];
} Game_82371E10;

void fn_82371E10(Game_82371E10 *self, int winner)
{
    Score_82371E10 *scores = self->scores;
    int other = winner == 0;
    int player;
    unsigned int i;

    for (player = 0; player < 2; ++player)
        ++scores[winner * 2 + player].wins;
    for (player = 0; player < 2; ++player)
        ++scores[other * 2 + player].losses;
    if ((int)self->score == 1) {
        for (player = 0; player < 2; ++player)
            ++scores[winner * 2 + player].shortWins;
        for (player = 0; player < 2; ++player)
            ++scores[other * 2 + player].shortLosses;
    }

    i = 0;
    if (i < self->teams->teams[winner]->rounds[self->teams->teams[winner]->active]->count) {
        do {
            Score_82371E10 *entry = &self->scores[winner * 2 + i];
            unsigned int *best = &entry->best;
            if (self->score > *best)
                *best = self->score;
            ++i;
        } while (i < self->teams->teams[winner]->rounds[self->teams->teams[winner]->active]->count);
    }
}

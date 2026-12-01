typedef struct Score_8239D518 {
    char pad00[0x10];
    unsigned int best; /* 0x10 */
    char pad14[0x18];
    unsigned int wins; /* 0x2c */
    char pad30[0x2c];
    unsigned int losses; /* 0x5c */
    unsigned int rounds; /* 0x60 */
    char pad64[0x4c];
} Score_8239D518;

typedef struct Round_8239D518 {
    char pad00[8];
    unsigned int count;
} Round_8239D518;

typedef struct Team_8239D518 {
    Round_8239D518 **rounds;
    char pad04[0xc];
    unsigned int active;
} Team_8239D518;

typedef struct Teams_8239D518 {
    Team_8239D518 **teams;
} Teams_8239D518;

typedef struct Match_8239D518 Match_8239D518;

typedef struct MatchMethods_8239D518 {
    void (*reserved[15])(void);
    unsigned int (*getScore)(Match_8239D518 *self);
} MatchMethods_8239D518;

struct Match_8239D518 {
    MatchMethods_8239D518 *methods;
    char pad04[8];
    int winner;
};

typedef struct Game_8239D518 {
    char pad00[8];
    Teams_8239D518 *teams;
    char pad0C[0x16c];
    int disabled;
    char pad17C[0x164];
    Match_8239D518 *match;
    char pad2E4[0x5f0];
    Score_8239D518 scores[4];
} Game_8239D518;

void fn_8239D518(Game_8239D518 *self, int winner)
{
    if (!self->disabled) {
        unsigned int player;
        int other = winner == 0;
        Score_8239D518 *scores = self->scores;

        for (player = 0; player < 2; ++player)
            ++scores[winner * 2 + player].rounds;
        for (player = 0; player < 2; ++player)
            ++scores[other * 2 + player].losses;
        if (self->match->methods->getScore(self->match) == 0 && self->match->winner == winner) {
            for (player = 0; player < 2; ++player)
                ++scores[winner * 2 + player].wins;
        }
        for (player = 0;
             player < self->teams->teams[winner]->rounds[self->teams->teams[winner]->active]->count;
             ++player) {
            unsigned int best = self->scores[winner * 2 + player].best;
            if (self->match->methods->getScore(self->match) > best) {
                self->scores[winner * 2 + player].best = self->match->methods->getScore(self->match);
                self->scores[other * 2 + player].best = self->match->methods->getScore(self->match);
            }
        }
    }
}

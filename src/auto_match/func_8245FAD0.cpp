#include <vector>

/* Scores a round between the two players: when both results are within 0.01 of zero (or both
   below zero, depending on the rules' mode) nobody scores; when they are within 0.01 of each
   other both get the tie points; otherwise the winner and the loser get their points. */
typedef struct Player_8245FAD0 {
    char pad000[0x4];
    float points;      /* 0x004 */
    char pad008[0x108];
    float roundPoints; /* 0x110 */
    float result;      /* 0x114 */
    float field118;    /* 0x118 */
} Player_8245FAD0;

typedef struct Rules_8245FAD0 {
    char pad00[0x38];
    int mode;          /* 0x38 */
    float winPoints;   /* 0x3C */
    float losePoints;  /* 0x40 */
    float tiePoints;   /* 0x44 */
} Rules_8245FAD0;

typedef struct Game_8245FAD0 {
    char pad00[0x28];
    Rules_8245FAD0 *rules;   /* 0x28 */
    char pad2C[0x10];
    std::vector<Player_8245FAD0> players; /* 0x3C */
    char pad4C[0x14];
    int scored;              /* 0x60 */
} Game_8245FAD0;

extern "C" void fn_82460610(Game_8245FAD0 *self, int state);

static __forceinline void Award(Player_8245FAD0 *player, float points)
{
    player->roundPoints = points;
    player->points += points;
}

extern "C" void fn_8245FAD0(Game_8245FAD0 *self)
{
    if (self->rules != 0) {
        float winPoints = self->rules->winPoints;
        float losePoints = self->rules->losePoints;
        float tiePoints = self->rules->tiePoints;
        unsigned int i;
        int mode;
        float first;
        float second;
        int winner;
        int noContest;
        int tie;

        for (i = 0; i < self->players.size(); i++) {
            self->players[i].roundPoints = 0.0f;
            self->players[i].field118 = 0.0f;
        }
        mode = self->rules->mode;
        first = self->players[0].result;
        if (mode != 0) {
            noContest = first >= -0.01f && first <= 0.01f && self->players[1].result >= -0.01f &&
                        self->players[1].result <= 0.01f;
        } else {
            noContest = first < 0.0f && self->players[1].result < 0.0f;
        }
        if (!noContest) {
            second = self->players[1].result;
            tie = first >= second - 0.01f && first <= second + 0.01f;
            if (!tie) {
                if (mode != 0) {
                    winner = first > second ? 0 : 1;
                } else if (first >= 0.0f) {
                    if (second < 0.0f) {
                        winner = 0;
                    } else {
                        winner = first > second ? 1 : 0;
                    }
                } else {
                    winner = 1;
                }
                Award(&self->players[winner], winPoints);
                Award(&self->players[1 - winner], losePoints);
            } else {
                Award(&self->players[0], tiePoints);
                Award(&self->players[1], tiePoints);
            }
        } else {
            self->players[0].roundPoints = 0.0f;
            self->players[1].roundPoints = 0.0f;
        }
    }
done:
    self->scored = 1;
    fn_82460610(self, 6);
}

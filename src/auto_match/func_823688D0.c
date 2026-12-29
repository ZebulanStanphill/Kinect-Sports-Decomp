typedef struct Stats_823688D0 {
    char pad[0x8b8];
    unsigned int best2, games2, total2;
    unsigned int best1, longest1, games1, total1;
} Stats_823688D0;

typedef struct Profile_823688D0 {
    char pad[0x100];
    Stats_823688D0 *stats;
} Profile_823688D0;

typedef struct Player_823688D0 {
    char pad[0x34];
    Profile_823688D0 *profile;
} Player_823688D0;

typedef struct Roster_823688D0 {
    Player_823688D0 **begin, **end;
} Roster_823688D0;

typedef struct Score_823688D0 {
    char pad[12];
    unsigned int points;
    char pad10[0x74];
} Score_823688D0;

typedef struct Result_823688D0 {
    char pad[0x94];
    unsigned int score;
    float time;
} Result_823688D0;

typedef struct Mode_823688D0 {
    char pad[0x148];
    unsigned char type;
} Mode_823688D0;

typedef struct Settings_823688D0 {
    int pad;
    unsigned char enabled;
} Settings_823688D0;

typedef struct Session_823688D0 {
    char pad[0x14];
    int players;
} Session_823688D0;

typedef struct State_823688D0 {
    char pad[0x40];
    unsigned int type;
} State_823688D0;

typedef struct Game_823688D0 {
    char pad[8];
    Roster_823688D0 *teams;
    char padC[0x20 - 12];
    Roster_823688D0 **rosters;
    char pad24[0xa0 - 0x24];
    int state;
    char padA4[0x480 - 0xa4];
    float time;
    char pad484[0x4bc - 0x484];
    Score_823688D0 *scores;
    Mode_823688D0 *mode;
    char pad4C4[0xe20 - 0x4c4];
    Result_823688D0 *result;
} Game_823688D0;

extern Profile_823688D0 *lbl_83265988;
extern Settings_823688D0 *lbl_832975B0;
extern Settings_823688D0 *fn_82250A18(void);
extern Session_823688D0 *fn_8225F160(void);
extern int fn_82359AC8(Game_823688D0 *);
extern int fn_823CC7A0(void);
extern void fn_823DAA58(Score_823688D0 *, Profile_823688D0 *, int, int, float, int);
extern void fn_824B8200(Profile_823688D0 *, int, int, int, unsigned int, unsigned int);
extern void fn_824B8348(Profile_823688D0 *, int, unsigned int);
extern void fn_824B8440(Profile_823688D0 *, int, unsigned int);
extern void *fn_824B8548(void);
extern void fn_824BB8C8(void *, Profile_823688D0 *, int, int, int);
extern unsigned char fn_828EA5F8(Profile_823688D0 *);
extern unsigned char fn_828EA840(Profile_823688D0 *);

void fn_823688D0(Game_823688D0 *self)
{
    int team;
    int flag;
    flag = self->state && ((State_823688D0 *)self->state)->type == 1;
    if (flag)
        return;
    for (team = 0; team < self->teams->end - self->teams->begin; team++) {
        Player_823688D0 *players[2] = {0, 0};
        Roster_823688D0 *roster = self->rosters[team];
        unsigned int count = roster->end - roster->begin;
        int i;
        if (count) {
            if (count > 1) {
                players[1] = roster->begin[1];
                players[0] = roster->begin[0];
            } else {
                players[0] = roster->begin[0];
            }
        }
        for (i = 0; i < (int)count; i++) {
            Profile_823688D0 *profile = players[i]->profile;
            int report;
            if (!profile || !fn_828EA5F8(profile))
                continue;
            report = fn_828EA840(profile);
            if (!self->mode) {
                Settings_823688D0 *settings = lbl_832975B0 ? lbl_832975B0 : fn_82250A18();
                int enabled = settings->enabled;
                float time = self->time;
                Score_823688D0 *scores = self->scores;
                fn_823DAA58(scores, profile, team, fn_823CC7A0(), time, enabled);
                if (report) {
                    if (lbl_83265988 == profile) {
                        int other = !team;
                        Roster_823688D0 *mine = self->rosters[team], *theirs = self->rosters[other];
                        int myCount = mine->end - mine->begin;
                        int otherCount = theirs->end - theirs->begin;
                        unsigned int myScore = self->scores[team].points;
                        unsigned int otherScore = self->scores[other].points;
                        Session_823688D0 *session = fn_8225F160();
                        fn_824B8200(profile, session->players, myCount, otherCount, myScore, otherScore);
                    }
                    fn_824BB8C8(fn_824B8548(), profile, fn_823CC7A0(), 0, 0);
                }
            } else if (self->mode->type == 1) {
                unsigned int points = self->result->score;
                float time = self->result->time;
                unsigned int ticks;
                if (profile->stats->best1 < points)
                    profile->stats->best1 = points;
                ticks = (unsigned int)(time * 100.0f);
                if (profile->stats->longest1 < ticks)
                    profile->stats->longest1 = ticks;
                profile->stats->games1++;
                profile->stats->total1 += ticks;
                if (report) {
                    fn_824B8440(profile, fn_82359AC8(self), self->result->score);
                    fn_824BB8C8(fn_824B8548(), profile, 0, 0, 1);
                }
            } else if (self->mode->type == 2) {
                unsigned int points = self->result->score;
                float time = self->result->time;
                if (profile->stats->best2 < points)
                    profile->stats->best2 = points;
                profile->stats->games2++;
                profile->stats->total2 += (unsigned int)(time * 100.0f);
                if (report) {
                    fn_824B8348(profile, fn_82359AC8(self), self->result->score);
                    fn_824BB8C8(fn_824B8548(), profile, 0, 1, 0);
                }
            }
        }
    }
}

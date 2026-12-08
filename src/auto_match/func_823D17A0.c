// Enters the full-time state: plays the "fulltime" call, picks the crowd cue (0x19 while the
// match still has time and the game is not in mode 1, else 0x18), stops both teams' players,
// clears the pause flags and, for each side whose result is a win, cheers on its supporters.

typedef struct Actor_823D17A0 {
    char pad000[0x110];
    int animator;                   // 0x110
} Actor_823D17A0;

typedef struct Squad_823D17A0 {
    char pad00[8];
    unsigned int count;             // 0x08
} Squad_823D17A0;

typedef struct Team_823D17A0 {
    Squad_823D17A0 **squads;        // 0x00
    char pad04[0xc];
    int current;                    // 0x10
} Team_823D17A0;

typedef struct Teams_823D17A0 {
    Team_823D17A0 **teams;          // 0x00
} Teams_823D17A0;

typedef struct Coaches_823D17A0 {
    int home;                       // 0x00
    int away;                       // 0x04
} Coaches_823D17A0;

typedef struct Fan_823D17A0 {
    char pad00[0x34];
    void *voice;                    // 0x34
} Fan_823D17A0;

typedef struct FanRef_823D17A0 {
    Fan_823D17A0 *fan;              // 0x00
} FanRef_823D17A0;

typedef struct Fans_823D17A0 {
    FanRef_823D17A0 *begin;         // 0x00
    FanRef_823D17A0 *end;           // 0x04
} Fans_823D17A0;

typedef struct Clock_823D17A0 {
    char pad00[0xc];
    unsigned int elapsed;           // 0x0c
    char pad10[0x80];
    unsigned int length;            // 0x90
} Clock_823D17A0;

typedef struct Settings_823D17A0 {
    char pad00[8];
    int mode;                       // 0x08
} Settings_823D17A0;

typedef struct Match_823D17A0 {
    char pad0000[8];
    Teams_823D17A0 *teams;          // 0x0008
    Coaches_823D17A0 *coaches;      // 0x000c
    char pad0010[0x10];
    Fans_823D17A0 **fans;           // 0x0020
    char pad0024[0x80];
    void *announcer;                // 0x00a4
    char pad00a8[0x1ec];
    int cheering[2];                // 0x0294
    char pad029c[0x190];
    int replaying;                  // 0x042c
    char pad0430[0x80];
    void *hud;                      // 0x04b0
    char pad04b4[4];
    void *crowd;                    // 0x04b8
    Clock_823D17A0 *clock;          // 0x04bc
    unsigned int silent;            // 0x04c0
    char pad04c4[0x88c];
    unsigned char paused;           // 0x0d50
    unsigned char pausedHome;       // 0x0d51
    unsigned char pausedAway;       // 0x0d52
    char pad0d53[0xbd];
    void *replay;                   // 0x0e10
    char pad0e14[0x30];
    int pending;                    // 0x0e44
    char pad0e48[0x1dc];
    float blend;                    // 0x1024
    int phase;                      // 0x1028
} Match_823D17A0;

extern void fn_82508078(void *announcer, const char *name, int flags);
extern void fn_823DBB58(void *hud);
extern Settings_823D17A0 *fn_8225F160(void);
extern void fn_823CC298(void *crowd, int cue);
extern void fn_82359698(Match_823D17A0 *self, int state);
extern void fn_822AF138(int animator, int mode);
extern Actor_823D17A0 *fn_822ABA88(Squad_823D17A0 *squad, unsigned int index);
extern void fn_825275B0(void *replay);
extern void fn_823693A0(Match_823D17A0 *self, int value);
extern int fn_82369160(Match_823D17A0 *self, int side);
extern void fn_822B17A8(void *voice, int cue, int flags);

static __forceinline Squad_823D17A0 *CurrentSquad(Team_823D17A0 *team)
{
    return team->squads[team->current];
}

static __forceinline void AnimateSquad(Team_823D17A0 *team, int mode)
{
    unsigned int i;

    for (i = 0; i < CurrentSquad(team)->count; i++) {
        fn_822AF138(fn_822ABA88(CurrentSquad(team), i)->animator, mode);
    }
}

void fn_823D17A0(Match_823D17A0 *self)
{
    int mode;
    int side;

    self->phase = 3;
    self->blend = 0.5f;
    if (self->silent == 0) {
        fn_82508078(self->announcer, "fulltime", 0);
    }
    fn_823DBB58(self->hud);
    mode = fn_8225F160()->mode;
    fn_823CC298(self->crowd, self->clock->elapsed < self->clock->length && mode != 1 ? 0x19 : 0x18);
    self->pending = 0;
    fn_82359698(self, 0x11);
    fn_822AF138(self->coaches->home, 5);
    fn_822AF138(self->coaches->away, 5);
    for (side = 0; side < 2; side++) {
        AnimateSquad(self->teams->teams[side], 0x1c);
    }
    if (self->replaying != 0) {
        fn_825275B0(self->replay);
    }
    self->replaying = 0;
    fn_823693A0(self, 0);
    self->pausedHome = 0;
    self->pausedAway = 0;
    self->paused = 0;
    for (side = 0; side < 2; side++) {
        if (fn_82369160(self, side) == 2 && self->cheering[side] != 0) {
            Fans_823D17A0 *fans = self->fans[side];
            FanRef_823D17A0 *it;

            for (it = fans->begin; it != fans->end; it++) {
                if (it->fan->voice != 0) {
                    fn_822B17A8(it->fan->voice, 0x1b, 0);
                }
            }
        }
    }
}

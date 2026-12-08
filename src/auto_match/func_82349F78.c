typedef struct Handle_82349F78 {
    int value;
} Handle_82349F78;

typedef struct Ref_82349F78 {
    char pad0[0x8];
} Ref_82349F78;

typedef struct Stats_82349F78 {
    char pad0[0x118];
    int maxScore; /* 0x118 */
} Stats_82349F78;

typedef struct Player_82349F78 Player_82349F78;

typedef struct PlayerVtbl_82349F78 {
    char pad0[0x40];
    Handle_82349F78 *(*GetScore)(Handle_82349F78 *out, Player_82349F78 *self, int index); /* 0x40 */
} PlayerVtbl_82349F78;

struct Player_82349F78 {
    PlayerVtbl_82349F78 *vt; /* 0x00 */
    char pad4[0x40 - 0x4];
    Stats_82349F78 *stats; /* 0x40 */
};

typedef struct Roster_82349F78 {
    char pad0[0x1C4];
    Player_82349F78 **players; /* 0x1C4 */
    char pad1C8[0x1D4 - 0x1C8];
    int current; /* 0x1D4 */
} Roster_82349F78;

typedef struct Team_82349F78 {
    char pad0[0x40];
    Roster_82349F78 *roster; /* 0x40 */
} Team_82349F78;

typedef struct Match_82349F78 {
    char pad0[0x174];
    char *teams; /* 0x174 */
} Match_82349F78;

typedef struct Session_82349F78 {
    char pad0[0xC];
    Match_82349F78 *match; /* 0xC */
} Session_82349F78;

typedef struct Animator_82349F78 Animator_82349F78;

typedef struct AnimatorVtbl_82349F78 {
    char pad0[0x24];
    void (*Stop)(Animator_82349F78 *self); /* 0x24 */
} AnimatorVtbl_82349F78;

typedef struct AnimState_82349F78 {
    char pad0[0x78];
    int playing; /* 0x78 */
} AnimState_82349F78;

struct Animator_82349F78 {
    AnimatorVtbl_82349F78 *vt; /* 0x00 */
    char pad4[0x3C - 0x4];
    AnimState_82349F78 *state; /* 0x3C */
};

typedef struct Rig_82349F78 {
    Animator_82349F78 *animator; /* 0x00 */
    char pad4[0x64 - 0x4];
    int mode; /* 0x64 */
} Rig_82349F78;

typedef struct Actor_82349F78 {
    char pad0[0xFC];
    Rig_82349F78 *rig; /* 0xFC */
} Actor_82349F78;

typedef struct Crowd_82349F78 {
    char pad0[0x2C0];
    char emotes[0x24]; /* 0x2C0 */
    void *music;       /* 0x2E4 */
} Crowd_82349F78;

typedef struct Game_82349F78 {
    char pad0[0x24];
    Actor_82349F78 *actor; /* 0x24 */
    char pad28[0x118 - 0x28];
    Crowd_82349F78 *crowd; /* 0x118 */
    char pad11C[0x1A0 - 0x11C];
    Session_82349F78 *session; /* 0x1A0 */
} Game_82349F78;

typedef struct State_82349F78 {
    Game_82349F78 *game; /* 0x00 */
    int id;              /* 0x04 */
    char pad8[0x10 - 0x8];
    int actorMode; /* 0x10 */
} State_82349F78;

typedef struct Self_82349F78 {
    char pad0[0xC];
    State_82349F78 *state; /* 0xC */
} Self_82349F78;

extern int lbl_8328D41C;
extern void fn_82338F48(Game_82349F78 *game, int flag);
extern int fn_82337B90(Game_82349F78 *game);
extern void fn_8243D2D8(char *ui, const char *name, int a, int b);
extern int fn_824CD030(Actor_82349F78 *actor);
extern void fn_827F5708(void *music, float volume);
extern Handle_82349F78 *fn_82436130(Handle_82349F78 *out, Player_82349F78 *player, Game_82349F78 *game);
extern void fn_8234B0C8(char *emotes, const char *name, float weight);
extern void fn_824E1A20(Actor_82349F78 *actor, int value);
extern void fn_8234B020(char *emotes);

static __forceinline Player_82349F78 *CurrentPlayer(Team_82349F78 *team)
{
    if (team->roster->current == -1) {
        return 0;
    }
    return team->roster->players[team->roster->current];
}

void fn_82349F78(Self_82349F78 *self, int event, int next)
{
    const char *emote;
    float weight;
    Handle_82349F78 score;

    if (self->state->id == 3) {
        fn_82338F48(self->state->game, 1);
    }
    switch (self->state->id) {
    case 14:
        if (fn_82337B90(self->state->game) == 0) {
            return;
        }
        emote = "angry";
        weight = 1.5f;
        break;
    case 12:
    case 13:
        if (fn_82337B90(self->state->game) == 0) {
            return;
        }
        emote = "confused";
        weight = 0.0f;
        break;
    default:
        if (fn_82337B90(self->state->game) != 0 && event == 14 && next != 15) {
            fn_8243D2D8(self->state->game->session->match->teams + 0x8, "sportsman_throw_quitinair", 0, 0);
        }
        {
            Actor_82349F78 *actor = self->state->game->actor;

            if (actor == 0) {
                return;
            }
            self->state->actorMode = 2;
            if (fn_824CD030(actor) != 0) {
                actor->rig->animator->vt->Stop(actor->rig->animator);
                actor->rig->animator->state->playing = 0;
            }
            actor->rig->mode = 2;
            return;
        }
    case 11: {
        Actor_82349F78 *actor = self->state->game->actor;

        if (actor == 0) {
            return;
        }
        self->state->actorMode = 2;
        if (fn_824CD030(actor) != 0) {
            actor->rig->animator->vt->Stop(actor->rig->animator);
            actor->rig->animator->state->playing = 0;
        }
        actor->rig->mode = 2;
        return;
    }
    case 10: {
        Game_82349F78 *game = self->state->game;
        Player_82349F78 *player = CurrentPlayer((Team_82349F78 *)(game->session->match->teams + 0x1C));
        Handle_82349F78 best;

        if (game->crowd->music != 0) {
            fn_827F5708(game->crowd->music, 1.0f);
        }
        if (event != 15) {
            return;
        }
        if (fn_82337B90(self->state->game) == 0) {
            return;
        }
        player->vt->GetScore(&score, player, 0);
        fn_82436130(&best, player, self->state->game);
        if ((best.value > lbl_8328D41C && score.value >= best.value) ||
            score.value >= player->stats->maxScore) {
            emote = "cheer";
            weight = 0.0f;
        } else {
            float percent = (float)score.value * 0.01f;

            if (percent < 30.0f) {
                emote = "sad";
                weight = 0.0f;
            } else if (percent >= 30.0f && percent < 80.0f) {
                emote = "happy";
                weight = 0.0f;
            } else {
                emote = "cheer";
                weight = 0.0f;
            }
        }
        break;
    }
    case 9: {
        Actor_82349F78 *actor = self->state->game->actor;

        if (actor != 0) {
            self->state->actorMode = 0;
            fn_824E1A20(actor, 0);
        }
        fn_8234B020(self->state->game->crowd->emotes);
        return;
    }
    }
    fn_8234B0C8(self->state->game->crowd->emotes, emote, weight);
}

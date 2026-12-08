typedef struct Rep_8236BEF0 Rep_8236BEF0;

typedef struct Anim_8236BEF0 {
    char data[0x4c];
} Anim_8236BEF0;

typedef struct AnimTable_8236BEF0 {
    char pad0[0x284];
    Anim_8236BEF0 anims[3]; /* 0x284 */
    char pad310[0x144];
} AnimTable_8236BEF0;

typedef struct Player_8236BEF0 {
    char pad0[0x20];
    char sound[0x20c];    /* 0x020 */
    int soundActive;      /* 0x22c */
    char pad230[0x30];
    int lives;            /* 0x260 */
    char pad264[0x2c];
    int action;           /* 0x290 */
    char pad294[8];
    float actionTime;     /* 0x29c */
    char pad2a0[0xc4];
    int pending;          /* 0x364 */
    int interrupted;      /* 0x368 */
    Anim_8236BEF0 *anim;  /* 0x36c */
    unsigned int alternate; /* 0x370 */
    char pad374[0x1c];
    int celebrating;      /* 0x390 */
    char pad394[0x10];
    float excitement;     /* 0x3a4 */
    char pad3a8[0x18];
    int canCheer;         /* 0x3c0 */
} Player_8236BEF0;

typedef struct PlayerPtr_8236BEF0 {
    Player_8236BEF0 *px; /* 0x0 */
    Rep_8236BEF0 *rep;   /* 0x4 */
} PlayerPtr_8236BEF0;

typedef struct Settings_8236BEF0 {
    char pad0[8];
    int mode; /* 0x8 */
} Settings_8236BEF0;

typedef struct Replay_8236BEF0 {
    char pad0[4];
    unsigned char active; /* 0x4 */
} Replay_8236BEF0;

typedef struct Camera_8236BEF0 {
    char pad0[0xc];
    void *target; /* 0xc */
} Camera_8236BEF0;

typedef struct View_8236BEF0 {
    char pad0[0xd4];
    Camera_8236BEF0 *camera; /* 0xd4 */
} View_8236BEF0;

typedef struct Hud_8236BEF0 {
    char pad0[0x5c];
    void *caption; /* 0x5c */
} Hud_8236BEF0;

typedef struct Game_8236BEF0 {
    char pad0[0x30];
    PlayerPtr_8236BEF0 *playersBegin; /* 0x030 */
    PlayerPtr_8236BEF0 *playersEnd;   /* 0x034 */
    char pad38[0x5c];
    Hud_8236BEF0 *hud;                /* 0x094 */
    char pad98[0x2b0];
    int goalScored;                   /* 0x348 */
    char pad34c[0x164];
    View_8236BEF0 **view;             /* 0x4b0 */
    char pad4b4[0x9c8];
    int bigCaption;                   /* 0xe7c */
    char pade80[0x68];
    int team;                         /* 0xee8 */
} Game_8236BEF0;

extern AnimTable_8236BEF0 lbl_831D2D90;
extern unsigned int lbl_83265A28;
extern Replay_8236BEF0 *lbl_832975B0;

extern PlayerPtr_8236BEF0 *fn_82522588(PlayerPtr_8236BEF0 *out, PlayerPtr_8236BEF0 *in);
extern void fn_822315A0(Rep_8236BEF0 *rep);
extern Settings_8236BEF0 *fn_8225F160(void);
extern Replay_8236BEF0 *fn_82250A18(void);
extern void fn_825604A0(void *sound);
extern void fn_8229F618(void *target);
extern void fn_82358FD8(Game_8236BEF0 *self, unsigned short *buf, int count, const char *key);
extern void fn_8229ECE8(void *caption, unsigned short *title, unsigned short *text);
extern void fn_8229EE18(void *caption, unsigned short *title, unsigned short *text);

static __forceinline float Random(unsigned int *seed)
{
    union {
        unsigned int i;
        float f;
    } value;

    *seed = *seed * 0x19660d + 0x3c6ef35f;
    value.i = *seed & 0x7fffff | 0x3f800000;
    return value.f - 1.0f;
}

static __forceinline Replay_8236BEF0 *GetReplay(void)
{
    if (lbl_832975B0 == 0) {
        return fn_82250A18();
    }
    return lbl_832975B0;
}

void fn_8236BEF0(Game_8236BEF0 *self)
{
    PlayerPtr_8236BEF0 *it;
    PlayerPtr_8236BEF0 sp;
    Player_8236BEF0 *player;
    int lives;
    unsigned short title[256];
    unsigned short text[256];

    for (it = self->playersBegin; it != self->playersEnd; it++) {
        player = fn_82522588(&sp, it)->px;
        player->celebrating = 1;
        player->anim = player->alternate != 0 ? &lbl_831D2D90.anims[1] : &lbl_831D2D90.anims[0];
        if (player->canCheer != 0 && player->excitement > 0.5f) {
            if (Random(&lbl_83265A28) > 0.35f) {
                player->anim = &lbl_831D2D90.anims[2];
            }
        }
        player->alternate = 1 - player->alternate;
        if (player->action != 0x18) {
            if (player->action == 5 || player->action == 0x11) {
                player->interrupted = 1;
            }
            lives = player->lives;
            player->pending = 0;
            player->action = 0x18;
            if (lives < 1) {
                lives = 1;
            }
            player->actionTime = 0.0f;
            player->lives = lives;
        }
        if (sp.rep != 0) {
            fn_822315A0(sp.rep);
        }
    }
    if (fn_8225F160()->mode == 1 && GetReplay()->active == 0) {
        player = self->playersBegin[self->team == 0].px;
        if (player->soundActive != 0) {
            fn_825604A0(player->sound);
            player->soundActive = 0;
        }
    }
    fn_8229F618((*self->view)->camera->target);
    fn_82358FD8(self, title, 0x100, "replay");
    fn_82358FD8(self, text, 0x100, "caption_goal");
    if (self->bigCaption != 0) {
        fn_8229ECE8(self->hud->caption, title, text);
    } else {
        fn_8229EE18(self->hud->caption, title, text);
    }
    self->goalScored = 1;
}

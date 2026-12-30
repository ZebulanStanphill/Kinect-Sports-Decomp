typedef struct HandleVtable_823A3B90 {
    void *pad00[2];
    char *(*getObj)(void *self); /* 0x08 */
} HandleVtable_823A3B90;

typedef struct Handle_823A3B90 {
    HandleVtable_823A3B90 *vt;
} Handle_823A3B90;

typedef struct Player_823A3B90 {
    char pad000[0x24];
    int f24; /* 0x24 */
    char pad028[0x168 - 0x28];
    Handle_823A3B90 *handle; /* 0x168 */
    int active;              /* 0x16c */
    char pad170[0x214 - 0x170];
    int f214; /* 0x214 */
    char pad218[0x278 - 0x218];
    int f278; /* 0x278 */
} Player_823A3B90;

typedef struct Slot_823A3B90 {
    char pad00[0x08];
    unsigned int count; /* 0x08 */
} Slot_823A3B90;

typedef struct Team_823A3B90 {
    Slot_823A3B90 **slots; /* 0x00 */
    char pad04[0x0c];
    int cur; /* 0x10 */
} Team_823A3B90;

typedef struct TeamVec_823A3B90 {
    Team_823A3B90 **begin; /* 0x00 */
    Team_823A3B90 **end;   /* 0x04 */
} TeamVec_823A3B90;

typedef struct HudSub_823A3B90 {
    char pad00[0x0c];
    int f0c; /* 0x0c */
} HudSub_823A3B90;

typedef struct Hud_823A3B90 {
    char pad00[0x18];
    HudSub_823A3B90 *sub; /* 0x18 */
    char pad1c[0xd0 - 0x1c];
    void *fd0; /* 0xd0 */
} Hud_823A3B90;

typedef struct Game_823A3B90 {
    char pad000[0x08];
    TeamVec_823A3B90 *teams; /* 0x08 */
    char pad00c[0xd4 - 0x0c];
    Hud_823A3B90 *hud; /* 0xd4 */
    char pad0d8[0x178 - 0xd8];
    int mode; /* 0x178 */
    char pad17c[0x208 - 0x17c];
    float f208; /* 0x208 */
} Game_823A3B90;

typedef struct Singleton_823A3B90 {
    char pad00[4];
    unsigned char f04; /* 0x04 */
} Singleton_823A3B90;

typedef struct Mgr_823A3B90 {
    char pad00[0x18];
    int f18; /* 0x18 */
} Mgr_823A3B90;

typedef struct Self_823A3B90 {
    char pad00[0x08];
    Game_823A3B90 *game;       /* 0x08 */
    float f0c;                 /* 0x0c */
    float timer;               /* 0x10 */
    int state;                 /* 0x14 */
    float f18;                 /* 0x18 */
    unsigned int curPlayer[4]; /* 0x1c */
} Self_823A3B90;

extern Singleton_823A3B90 *lbl_832975B0;

extern Singleton_823A3B90 *fn_82250A18(void);
extern void fn_8229E090(void *obj, int a, int b);
extern void fn_822A0D08(Hud_823A3B90 *hud);
extern void fn_822A0EB8(Hud_823A3B90 *hud);
extern Player_823A3B90 *fn_822ABA88(Slot_823A3B90 *slot, unsigned int idx);
extern int fn_822E8178(void *p, int idx);
extern void fn_822E8240(void *p, int a, int b);
extern void fn_82359698(Game_823A3B90 *game, int val);
extern void fn_823980B0(Game_823A3B90 *game, int a, int b);
extern void fn_823A4048(Self_823A3B90 *self, int nextState);
extern int fn_823A4208(Self_823A3B90 *self, int teamIdx, unsigned int playerIdx, int flag);
extern void fn_824D78A0(void *obj, int val);
extern Mgr_823A3B90 *fn_824E3740(void);
extern unsigned char fn_8288B760(Handle_823A3B90 *handle);
extern void fn_82A1E1A8(int ms);

static __forceinline Singleton_823A3B90 *GetSingleton_823A3B90(void)
{
    return lbl_832975B0 != 0 ? lbl_832975B0 : fn_82250A18();
}

static __forceinline Slot_823A3B90 *GetSlot_823A3B90(Self_823A3B90 *self, int i)
{
    Team_823A3B90 *team = self->game->teams->begin[i];
    return team->slots[team->cur];
}

static __forceinline void ClearHudD0_823A3B90(Hud_823A3B90 *hud)
{
    if (hud->fd0 != 0) {
        fn_8229E090(hud->fd0, 0, 1);
        hud->fd0 = 0;
    }
}

void fn_823A3B90(Self_823A3B90 *self, float dt)
{
    switch (self->state) {
    case 0:
        self->timer -= dt;
        if (self->timer < 0.0f) {
            fn_823A4048(self, (self->game->mode == 2) ? 2 : 1);
        }
        break;
    case 1: {
        unsigned char allReady = 1;
        unsigned char allDone = 1;
        int i;

        self->f18 -= dt;
        for (i = 0; i < (int)(self->game->teams->end - self->game->teams->begin); i++) {
            unsigned int j;
            for (j = 0; j < GetSlot_823A3B90(self, i)->count; j++) {
                Player_823A3B90 *player = fn_822ABA88(GetSlot_823A3B90(self, i), j);
                Handle_823A3B90 *handle = player->handle;

                if (player->f278 == 0 && player->f24 != 0) {
                    int active;

                    allDone = 0;
                    if (handle != 0) {
                        active = fn_8288B760(handle);
                    } else {
                        active = player->active;
                    }
                    if (active != 0) {
                        allReady = 0;
                        if (self->curPlayer[i] == j) {
                            Singleton_823A3B90 *s = GetSingleton_823A3B90();
                            int flag = (self->f18 <= 0.0f && s->f04 != 0) ? 1 : 0;

                            if (fn_823A4208(self, i, j, flag) != 0) {
                                if (handle != 0) {
                                    int handed = player->f214;
                                    char *obj = handle->vt->getObj(handle);

                                    fn_822E8240(obj + 0x1ec, 1, 0);
                                    fn_822E8240(obj + 0x1ec, handed != 0, 1);
                                }
                                if (j == 0 && GetSlot_823A3B90(self, i)->count > 1) {
                                    self->curPlayer[i]++;
                                    if (self->state == 1) {
                                        fn_823980B0(self->game, 0, 0);
                                        fn_823980B0(self->game, 1, 0);
                                        fn_822A0EB8(self->game->hud);
                                        self->timer = 1.5f;
                                    }
                                    self->state = 0;
                                    break;
                                }
                            }
                        }
                    } else if (handle != 0) {
                        char *obj = handle->vt->getObj(handle);
                        int a = fn_822E8178(obj + 0x1ec, 1);

                        if (fn_822E8178(obj + 0x1ec, 0) != 0) {
                            player->f214 = a;
                            player->f278 = 1;
                            {
                                void *p24 = (void *)player->f24;
                                if (p24 != 0) {
                                    fn_824D78A0(p24, a);
                                }
                            }
                        }
                    }
                }
            }
        }
        if (allDone != 0) {
            fn_823A4048(self, 2);
            ClearHudD0_823A3B90(self->game->hud);
        } else if (allReady != 0) {
            fn_823980B0(self->game, 0, 0);
            fn_823980B0(self->game, 1, 0);
            if (fn_824E3740()->f18 == 0) {
                Game_823A3B90 *g = self->game;
                if (GetSingleton_823A3B90()->f04 != 0) {
                    fn_822A0D08(g->hud);
                } else {
                    ClearHudD0_823A3B90(g->hud);
                }
            } else {
                ClearHudD0_823A3B90(self->game->hud);
            }
            fn_822A0EB8(self->game->hud);
        } else {
            self->f0c -= dt;
            if (self->f0c <= 0.0f) {
                fn_82A1E1A8(2000);
                self->f0c = 2.0f;
            }
        }
        break;
    }
    case 2: {
        Game_823A3B90 *game = self->game;
        if (game->hud->sub->f0c == 0) {
            if (game->mode == 2) {
                fn_82359698(game, 0x11);
            } else {
                game->f208 = 0.0f;
                fn_82359698(self->game, 4);
            }
        }
        break;
    }
    }
}

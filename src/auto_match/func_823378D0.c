typedef struct EntrySub_823378D0 {
    char pad00[0x16c];
    float f16c; /* 0x16c */
} EntrySub_823378D0;

typedef struct Entry_823378D0 {
    char pad00[0x40];
    EntrySub_823378D0 *f40; /* 0x40 */
} Entry_823378D0;

typedef struct Table_823378D0 {
    char pad00[0x1c4];
    Entry_823378D0 **entries; /* 0x1c4 */
    char pad1c8[0x1d4 - 0x1c8];
    int activeIndex; /* 0x1d4 */
} Table_823378D0;

typedef struct Sub1C_823378D0 {
    char pad00[0x40];
    Table_823378D0 *table; /* 0x40 */
} Sub1C_823378D0;

typedef struct TableFull_823378D0 {
    char pad00[0x1c4];
    Entry_823378D0 **entries; /* 0x1c4 */
    char pad1c8[0x2b4 - 0x1c8];
    int f2b4; /* 0x2b4 */
} TableFull_823378D0;

typedef struct Scene_823378D0 {
    char pad00[0x1c];
    Sub1C_823378D0 sub1c; /* 0x1c (table at +0x5c) */
} Scene_823378D0;

typedef struct Context_823378D0 {
    char pad00[0x174];
    Scene_823378D0 *scene; /* 0x174 */
} Context_823378D0;

typedef struct State_823378D0 {
    char pad00[0xc];
    Context_823378D0 *context; /* 0x00c */
    char pad10[0x18 - 0x10];
    int f18; /* 0x018 */
    int f1c; /* 0x01c */
    int f20; /* 0x020 */
    int pad24;
    int f28; /* 0x028 */
    char pad2c[0x3c - 0x2c];
    int f3c; /* 0x03c */
    int f40; /* 0x040 */
    int pad44;
    float f48; /* 0x048 */
    char pad4c[0x180 - 0x4c];
    int f180; /* 0x180 */
    int f184; /* 0x184 */
    int f188; /* 0x188 */
    int f18c; /* 0x18c */
} State_823378D0;

typedef struct VTable_823378D0 {
    char pad00[0x24];
    void (*fn24)(void *obj); /* 0x24 */
} VTable_823378D0;

typedef struct InnerSub_823378D0 {
    char pad00[0x20];
    int f20; /* 0x20 */
    char pad24[0x78 - 0x24];
    int f78; /* 0x78 */
} InnerSub_823378D0;

typedef struct InnerObj_823378D0 {
    VTable_823378D0 *vtable; /* 0x00 */
    char pad04[0x3c - 0x04];
    InnerSub_823378D0 *sub; /* 0x3c */
} InnerObj_823378D0;

typedef struct PlayerSub_823378D0 {
    InnerObj_823378D0 *obj; /* 0x00 */
    char pad04[0x64 - 0x04];
    int f64; /* 0x64 */
} PlayerSub_823378D0;

typedef struct Player_823378D0 {
    char pad00[0xfc];
    PlayerSub_823378D0 *sub; /* 0xfc */
} Player_823378D0;

typedef struct Fade_823378D0 {
    char pad00[0x108];
    float f108; /* 0x108 */
    float f10c; /* 0x10c */
} Fade_823378D0;

typedef struct Hud_823378D0 {
    char pad00[0x10];
    Fade_823378D0 *fade; /* 0x010 */
    char pad14[0x2c0 - 0x14];
    char f2c0[0x24]; /* 0x2c0 */
    void *f2e4;      /* 0x2e4 */
} Hud_823378D0;

typedef struct Self_823378D0 {
    char pad00[0x24];
    Player_823378D0 *player; /* 0x024 */
    char pad28[0x10c - 0x28];
    float f10c; /* 0x10c */
    int pad110;
    void *f114;        /* 0x114 */
    Hud_823378D0 *hud; /* 0x118 */
    char pad11c[0x1a0 - 0x11c];
    State_823378D0 *state; /* 0x1a0 */
} Self_823378D0;

extern void fn_82338740(Self_823378D0 *self, float val);
extern void fn_82338F98(Self_823378D0 *self);
extern int fn_824CD030(Player_823378D0 *player);
extern void fn_822B6858(Self_823378D0 *self);
extern void fn_827F5708(void *obj, float val);
extern void fn_8234B0C8(void *obj, const char *name, float val);
extern int fn_8242E560(Context_823378D0 *ctx);
extern void fn_827F57E8(Fade_823378D0 *fade, float a, float b);
extern void fn_822B8700(Hud_823378D0 *hud, int flag);
extern void fn_823377B0(Self_823378D0 *self);
extern void fn_82338F48(Self_823378D0 *self, int flag);
extern void fn_822C8C08(void *obj, const char *name);

static __forceinline Entry_823378D0 *GetActiveEntry(Sub1C_823378D0 *sub)
{
    return sub->table->activeIndex == -1 ? 0 : sub->table->entries[sub->table->activeIndex];
}

static __forceinline void SetFade(Hud_823378D0 *hud, float target)
{
    fn_827F57E8(hud->fade, target, 4.0f);
    hud->fade->f108 = hud->fade->f10c;
}

void fn_823378D0(Self_823378D0 *self)
{
    Sub1C_823378D0 *sub = &self->state->context->scene->sub1c;
    float f;
    Player_823378D0 *player;
    State_823378D0 *state;

    if (GetActiveEntry(sub) != 0) {
        f = GetActiveEntry(sub)->f40->f16c;
    } else {
        f = 0.0f;
    }
    fn_82338740(self, f);
    fn_82338F98(self);

    player = self->player;
    if (player != 0) {
        if (fn_824CD030(player) != 0) {
            player->sub->obj->vtable->fn24(player->sub->obj);
            player->sub->obj->sub->f78 = 0;
        }
        player->sub->f64 = 2;
    }

    self->state->f18 = 0;
    self->state->f40 = 0;
    self->state->f180 = 0;
    self->state->f184 = 0;
    self->state->f188 = 1;
    self->state->f18c = 0;
    self->state->f1c = 0;
    self->state->f20 = 0;
    fn_822B6858(self);

    self->f10c = self->state->f48;
    if (self->hud->f2e4 != 0) {
        fn_827F5708(self->hud->f2e4, 1.0f);
    }
    fn_8234B0C8(self->hud->f2c0, "happy", 0.0f);

    player = self->player;
    if ((int)player != 0 && fn_824CD030(player) != 0) {
        player->sub->obj->sub->f20 = 0;
    }
    self->state->f20 = 0;

    if ((int)self->player != 0 && fn_8242E560(self->state->context) == 0) {
        SetFade(self->hud, 1.0f);
        fn_822B8700(self->hud, 1);
    } else {
        SetFade(self->hud, 0.0f);
        fn_822B8700(self->hud, 0);
    }

    state = self->state;
    if (state->f28 != 0) {
        fn_822C8C08(self->f114, "introcutscene");
    } else if (((TableFull_823378D0 *)state->context->scene->sub1c.table)->f2b4 != 0 && state->f3c >= 1 &&
               state->f3c <= 3) {
        fn_823377B0(self);
        if ((int)self->player == 0) {
            fn_822C8C08(self->f114, "podium_celebrate");
        } else {
            fn_82338F48(self, 1);
        }
    }
}

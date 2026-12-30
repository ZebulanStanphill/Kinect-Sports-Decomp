typedef struct Sound_825DD6C0 {
    int id;       /* 0x00 */
    float volume; /* 0x04 */
    float pitch;  /* 0x08 */
    float pan;    /* 0x0c */
} Sound_825DD6C0;

typedef struct Bank_825DD6C0 {
    char pad00[0x210];
    int overrideSoundId; /* 0x210 */
} Bank_825DD6C0;

typedef struct Smooth_825DD6C0 {
    float value;
    float current;
    char pad08[0x28 - 0x08];
} Smooth_825DD6C0;

typedef struct Angle_825DD6C0 {
    float value;
    float current;
    char pad08[0x50 - 0x08];
} Angle_825DD6C0;

typedef struct Player_825DD6C0 {
    char pad00[0x90];
    char block90[0x50]; /* 0x090 */
    char blockE0[0x50]; /* 0x0e0 */
    int soundIds1[3];   /* 0x130 */
    char pad13C[0x178 - 0x13c];
    float f178; /* 0x178 */
    char pad17C[0x254 - 0x17c];
    int soundIds2[3]; /* 0x254 */
    char pad260[0x29c - 0x260];
    float f29c; /* 0x29c */
    char pad2A0[0x378 - 0x2a0];
    int soundIds3[3]; /* 0x378 */
    char pad384[0x3c0 - 0x384];
    float f3c0; /* 0x3c0 */
    char pad3C4[0x3e0 - 0x3c4];
    float f3e0; /* 0x3e0 */
    char pad3E4[0x444 - 0x3e4];
    float f444; /* 0x444 */
    char pad448[0x4a0 - 0x448];
    char block4A0[0x120]; /* 0x4a0 */
    char pad5C0[0x6e0 - 0x5c0];
    char block6E0[0x120];    /* 0x6e0 */
    Sound_825DD6C0 sound800; /* 0x800 */
    Sound_825DD6C0 sound810; /* 0x810 */
    unsigned char idx820;    /* 0x820 */
    char pad821[3];
    int state824;            /* 0x824 */
    int cachedId828;         /* 0x828 */
    Sound_825DD6C0 sound82c; /* 0x82c */
    Sound_825DD6C0 sound83c; /* 0x83c */
    unsigned char idx84c;    /* 0x84c */
    char pad84D[3];
    int state850; /* 0x850 */
    char pad854[0xc20 - 0x854];
    Angle_825DD6C0 angleC20; /* 0xc20 */
    Angle_825DD6C0 angleC70; /* 0xc70 */
    char padCC0[0xd38 - 0xcc0];
    Smooth_825DD6C0 smoothD38; /* 0xd38 */
    Smooth_825DD6C0 smoothD60; /* 0xd60 */
    char padD88[0xf1c - 0xd88];
    int flagF1C; /* 0xf1c */
    char padF20[0xf28 - 0xf20];
    int flagF28; /* 0xf28 */
    char padF2C[0xf30 - 0xf2c];
    int flagF30; /* 0xf30 */
    char padF34[0xf84 - 0xf34];
    int overrideActive; /* 0xf84 */
    char padF88[0xfbc - 0xf88];
    float blendFactor; /* 0xfbc */
} Player_825DD6C0;

extern void XMemCpy(void *dst, const void *src, unsigned int size);
extern void fn_825DD5C8(Bank_825DD6C0 *bank, Player_825DD6C0 *player, int id, Sound_825DD6C0 *out);
extern void fn_82621548(Smooth_825DD6C0 *smooth, float dt);
extern void fn_826214A8(Angle_825DD6C0 *angle, float value, int apply);

static __forceinline unsigned char ClampIdx(int idx)
{
    if (idx >= 2) {
        idx = 2;
    }
    return (unsigned char)idx;
}

void fn_825DD6C0(Bank_825DD6C0 *bank, Player_825DD6C0 *player, float dt)
{
    unsigned char i;
    int baseId;
    int targetId;

    for (i = 0; i < 3; i++) {
        player->soundIds3[i] = player->soundIds2[i];
    }
    XMemCpy(&player->soundIds3, &player->soundIds2, 0x124);
    fn_82621548(&player->smoothD38, dt);
    player->f444 = player->smoothD38.current;
    fn_82621548(&player->smoothD60, dt);
    player->f3e0 = player->smoothD60.current;
    if (player->f29c > player->f178) {
        player->f3c0 = (player->f29c - player->f178) * player->blendFactor + player->f178;
    }

    if (player->state824 != player->state850) {
        fn_825DD5C8(bank, player, player->soundIds1[player->idx820], &player->sound800);
        XMemCpy(&player->sound810, &player->sound83c, sizeof(Sound_825DD6C0));
        XMemCpy(player->block90, player->blockE0, sizeof(player->block90));
        XMemCpy(player->block4A0, player->block6E0, sizeof(player->block4A0));
    } else {
        unsigned char prev = player->idx84c;
        if (player->idx820 != prev) {
            player->idx820 = ClampIdx(player->idx820);
            fn_825DD5C8(bank, player, player->soundIds2[player->idx820], &player->sound800);
            XMemCpy(&player->sound810, &player->sound83c, sizeof(Sound_825DD6C0));
            XMemCpy(player->block90, player->blockE0, sizeof(player->block90));
        }
    }

    if (player->flagF1C != 0) {
        XMemCpy(&player->sound810, &player->sound83c, sizeof(Sound_825DD6C0));
        XMemCpy(player->block90, player->blockE0, sizeof(player->block90));
    }

    if (player->flagF28 != 0) {
        player->idx84c = ClampIdx(player->idx84c);
        fn_825DD5C8(bank, player, player->soundIds2[player->idx84c], &player->sound800);
        XMemCpy(&player->sound810, &player->sound83c, sizeof(Sound_825DD6C0));
        XMemCpy(player->block90, player->blockE0, sizeof(player->block90));
        XMemCpy(player->block4A0, player->block6E0, sizeof(player->block4A0));
    }

    player->idx84c = ClampIdx(player->idx84c);
    targetId = player->soundIds2[player->idx84c];
    if (bank->overrideSoundId != 0) {
        baseId = targetId;
        targetId = bank->overrideSoundId;
    } else {
        baseId = targetId;
    }
    if (targetId != player->cachedId828) {
        fn_825DD5C8(bank, player, targetId, &player->sound82c);
        player->cachedId828 = targetId;
        if (bank->overrideSoundId != 0 || player->overrideActive != 0) {
            fn_825DD5C8(bank, player, baseId, &player->sound800);
            XMemCpy(&player->sound810, &player->sound83c, sizeof(Sound_825DD6C0));
        }
        player->overrideActive = bank->overrideSoundId != 0;
    }

    if (player->flagF30 != 0) {
        XMemCpy(&player->sound810, &player->sound82c, sizeof(Sound_825DD6C0));
        fn_826214A8(&player->angleC20, player->sound82c.pitch, 1);
        fn_826214A8(&player->angleC70, player->sound82c.pitch, 1);
    }
}

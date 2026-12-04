typedef struct Localizer_8241F6A8 Localizer_8241F6A8;

typedef struct Hud_8241F6A8 {
    char pad0[0x1c];
    Localizer_8241F6A8 *localizer; /* 0x1c */
} Hud_8241F6A8;

typedef struct Anim_8241F6A8 {
    char pad0[0x30];
    unsigned short name[1]; /* 0x30 */
} Anim_8241F6A8;

typedef struct Actor_8241F6A8 {
    void **anims; /* 0x00 */
    char pad4[0x10 - 0x4];
    int current; /* 0x10 */
} Actor_8241F6A8;

typedef struct Actors_8241F6A8 {
    Actor_8241F6A8 **byId; /* 0x0 */
} Actors_8241F6A8;

typedef struct Player_8241F6A8 Player_8241F6A8;

typedef struct Game_8241F6A8 {
    char pad0[0x8];
    Actors_8241F6A8 *actors; /* 0x8 */
    char padC[0xd4 - 0xc];
    Hud_8241F6A8 *hud; /* 0xd4 */
    char padD8[0x658 - 0xd8];
    float captionDelay;    /* 0x658 */
    float captionDuration; /* 0x65c */
    char pad660[0x2b20 - 0x660];
    Player_8241F6A8 *localPlayer; /* 0x2b20 */
} Game_8241F6A8;

typedef struct Slot_8241F6A8 {
    int actorId; /* 0x0 */
    char pad4[0x1ac - 0x4];
} Slot_8241F6A8;

struct Player_8241F6A8 {
    Game_8241F6A8 *game; /* 0x00 */
    char pad4[0x8 - 0x4];
    Slot_8241F6A8 *slots; /* 0x08 */
    char padC[0x18 - 0xc];
    int slotIndex; /* 0x18 */
};

extern const char *lbl_821939D8[0x20];
extern const unsigned short lbl_820E975C[];
extern Anim_8241F6A8 *fn_822ABA88(void *obj, int key);
extern unsigned short *fn_82358FD8(Localizer_8241F6A8 *localizer, unsigned short *buffer, int size,
                                   const char *key);
extern int fn_82528EE0(unsigned short *buf, int size, const unsigned short *fmt, ...);
extern void fn_82293E20(Hud_8241F6A8 *self, float delay, const unsigned short *text,
                        const unsigned short *second, const unsigned short *third, float duration);

void fn_8241F6A8(Player_8241F6A8 *self, int score)
{
    unsigned short text[0x400];
    unsigned short formatted[0x400];
    Game_8241F6A8 *game = self->game;
    Actor_8241F6A8 *actor = game->actors->byId[self->slots[self->slotIndex].actorId];
    Anim_8241F6A8 *anim = fn_822ABA88(actor->anims[actor->current], 0);
    float duration = game->captionDuration;
    float delay = game->captionDelay;

    if (self == game->localPlayer) {
        Hud_8241F6A8 *hud = game->hud;
        fn_82358FD8(hud->localizer, text, 0x400, lbl_821939D8[16]);
        fn_82528EE0(formatted, 0x400, text, score);
        fn_82293E20(hud, delay, formatted, lbl_820E975C, anim->name, duration);
    }
}

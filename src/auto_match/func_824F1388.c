/* Fades one crowd channel: while fading, the level moves by the channel's speed until it
   reaches 0 or 1 and the channel's sound plays at the level times the mix volume; at full
   level a countdown starts the fade out, at zero a random chance starts the fade in. */
typedef struct Player_824F1388 {
    char pad000[0x118];
    int quiet; /* 0x118 */
} Player_824F1388;

typedef struct Game_824F1388 {
    char pad000[0x190];
    Player_824F1388 **players; /* 0x190 */
    char pad194[0x4];
    void **sounds;             /* 0x198 */
} Game_824F1388;

typedef struct Crowd_824F1388 {
    char pad00[0x54];
    Game_824F1388 *game;      /* 0x54 */
    char pad58[0x4];
    float levels[7];          /* 0x5C */
    float timers[7];          /* 0x78 */
    float speeds[7];          /* 0x94 */
    unsigned char fading[8];  /* 0xB0 */
    int mix;                  /* 0xB8 */
    float scale;              /* 0xBC */
} Crowd_824F1388;

extern unsigned int lbl_83265A28;
extern float lbl_831C3270[];

extern int fn_82520780(unsigned int *seed, float chance);
extern void fn_827F5708(void *sound, float volume);

void fn_824F1388(Crowd_824F1388 *self, int index, float delta)
{
    float level = self->levels[index];
    float volume;
    int slot;

    if (self->fading[index]) {
        level = self->speeds[index] + level;
        self->levels[index] = level;
        if (level <= 0.0f) {
            self->levels[index] = 0.0f;
            self->fading[index] = 0;
            self->game->players[index + 1]->quiet = 1;
        } else if (level >= 1.0f) {
            self->levels[index] = 1.0f;
            self->fading[index] = 0;
        }
        if (self->mix != 0 && self->scale < 0.0f) {
            volume = lbl_831C3270[index * 3 + self->mix] * self->scale;
        } else {
            volume = lbl_831C3270[index * 3 + self->mix];
        }
        slot = index + 1;
        if (slot != 0) {
            fn_827F5708(self->game->sounds[slot - 1], self->levels[index] * volume);
        }
    } else if (level == 1.0f) {
        self->timers[index] -= delta;
        if (self->timers[index] <= 0.0f) {
            self->speeds[index] = -0.03f;
            self->fading[index] = 1;
        }
    } else if (level == 0.0f && fn_82520780(&lbl_83265A28, 0.005f) != 0) {
        self->speeds[index] = 0.03f;
        self->timers[index] = 3.0f;
        self->fading[index] = 1;
        self->game->players[index + 1]->quiet = 0;
    }
}

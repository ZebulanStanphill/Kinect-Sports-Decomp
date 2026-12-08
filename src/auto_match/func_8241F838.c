typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Queue_8241F838 {
    char pad0[0xd0];
    char sounds[1]; /* 0xd0 */
} Queue_8241F838;

typedef struct Game_8241F838 Game_8241F838;

typedef struct Lane_8241F838 {
    Game_8241F838 *game; /* 0x000 */
    char pad4[0x1cc];
    float center;        /* 0x1d0 */
} Lane_8241F838;

struct Game_8241F838 {
    char pad0[0x29c];
    float spacing;              /* 0x029c */
    char pad2a0[0x670 - 0x2a0];
    int first;                  /* 0x0670 */
    int end;                    /* 0x0674 */
    char pad678[0x2b20 - 0x678];
    Lane_8241F838 *activeLane;  /* 0x2b20 */
    char pad2b24[0x2bf8 - 0x2b24];
    Queue_8241F838 **queue;     /* 0x2bf8 */
};

extern int lbl_832976F4;
extern float fn_82809950(float x); /* sinf */
extern void fn_82547C80(void *queue, unsigned char sound, unsigned char play);

/* Finds the slot under position.x and returns its left and right edges. */
void fn_8241F838(Lane_8241F838 *self, __vector4 position, float *left, float *right)
{
    Game_8241F838 *game = self->game;
    float width = fn_82809950(0.5235988f) * game->spacing;
    float origin;
    int first;
    int last;
    int slot;

    game = self->game;
    first = game->first;
    last = game->end;
    origin = self->center - width * ((float)(unsigned int)(last - first) * 0.5f);
    slot = (int)((position.vector4_f32[0] - origin) / width) + first;
    if (lbl_832976F4 != 0) {
        int maximum = last - 1;
        int clamped = slot >= first ? slot : first;

        slot = clamped < maximum ? clamped : maximum;
    } else if (slot < first || slot > last - 1) {
        return;
    }
    if (self == game->activeLane) {
        fn_82547C80((*game->queue)->sounds, (unsigned char)slot, 1);
    }
    *left = (float)slot * width + origin;
    *right = ((float)slot + 1.0f) * width + origin;
}

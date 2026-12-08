typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Game_82422090 {
    char pad000[0x9a8];
    float duration;
    char pad9ac[0xc24 - 0x9ac];
    int playing;
    char padc28[0x1480 - 0xc28];
    int sound;
    char pad1484[0x0c];
    int stopCommand;
    char pad1494[0x2b58 - 0x1494];
    int *soundBank; /* 0x2b58 */
} Game_82422090;

typedef struct Player_82422090 Player_82422090;

typedef struct Owner_82422090 {
    Game_82422090 *game;
} Owner_82422090;

typedef struct Sound_82422090 {
    char pad000[0x118];
    int active; /* 0x118 */
} Sound_82422090;

typedef struct Nested_82422090 {
    char pad000[0x190];
    Sound_82422090 **sound; /* 0x190 */
} Nested_82422090;

struct Player_82422090 {
    char pad000[0x50];
    __vector4 position; /* 0x50 */
    char pad060[0x130];
    Nested_82422090 *nested; /* 0x190 */
};

typedef struct State_82422090 {
    Owner_82422090 *owner;
    Player_82422090 *player;
    int mode;
    int waiting;
    int pad10;
    int dirty;
    float duration;
    float elapsed;
} State_82422090;

typedef struct Tags_82422090 {
    int begin;
    int end;
    int capacity;
} Tags_82422090;

extern char lbl_83296BC0[];
extern char lbl_83296BD0[];
extern void fn_8252D970(Player_82422090 *, float);
extern void fn_82417FC0(Owner_82422090 *, void *);
extern int fn_825354B8(int *, const __vector4 *, int, int, void *, void *);
extern void fn_82536288(int *);
extern void fn_822C18B8(Tags_82422090 *);
extern unsigned char fn_82536590(int *, int);

void fn_82422090(State_82422090 *self, int playSound)
{
    Owner_82422090 *owner = self->owner;
    if (owner->game->playing != 0) {
        const float zero = 0.0f;

        struct {
            int sound;
            char pad04[12];
            Tags_82422090 tags;
            char pad1c[4];
            __vector4 position;
        } audio;

        fn_8252D970(self->player, zero);
        if (self->player->nested != 0) {
            (*self->player->nested->sound)->active = 0;
        }
        audio.position = self->player->position;
        if (playSound != 0) {
            int bank;
            audio.tags.begin = 0;
            audio.tags.end = 0;
            audio.tags.capacity = 0;
            {
                Owner_82422090 *audioOwner = self->owner;
                Game_82422090 *game = audioOwner->game;
                fn_82417FC0(audioOwner, &audio.tags);
                {
                    int soundId = game->sound;
                    Game_82422090 *current = audioOwner->game;
                    audio.sound = soundId;
                    bank = *current->soundBank;
                }
                audio.sound = fn_825354B8(&audio.sound, &audio.position, 0, bank, lbl_83296BC0, lbl_83296BD0);
                fn_82536288(&audio.sound);
                fn_822C18B8(&audio.tags);
            }
        }
        self->duration = zero;
        self->waiting = 0;
        self->mode = 0;
    } else {
        self->waiting = 1;
        self->duration = owner->game->duration;
        self->mode = 2;
        self->elapsed = 0.0f;
        fn_82536590(&owner->game->stopCommand, 0);
    }
    self->dirty = 1;
}

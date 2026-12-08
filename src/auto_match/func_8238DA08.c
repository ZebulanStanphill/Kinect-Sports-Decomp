/* Counts the hero-moment cooldown down; when it has run out, starts the hero moment while the
   player's character can celebrate (laugh, tell every listener) or ends it (happy). */
typedef union Timer_8238DA08 {
    float value;
    unsigned int bits;
} Timer_8238DA08;

typedef struct Entry_8238DA08 {
    struct Listener_8238DA08 *listener; /* 0x0 */
    int field4;                         /* 0x4 */
} Entry_8238DA08;

typedef struct Listener_8238DA08 {
    char pad00[0x28];
    void *object; /* 0x28 */
} Listener_8238DA08;

typedef struct EntryList_8238DA08 {
    Entry_8238DA08 *begin; /* 0x0 */
    Entry_8238DA08 *end;   /* 0x4 */
} EntryList_8238DA08;

typedef struct Game_8238DA08 {
    char pad000[0xa8];
    EntryList_8238DA08 *listeners; /* 0x0A8 */
    char pad0AC[0x5b8];
    void *events; /* 0x664 */
} Game_8238DA08;

typedef struct Body_8238DA08 {
    char pad000[0x158];
    void *animation; /* 0x158 */
} Body_8238DA08;

typedef struct Character_8238DA08 {
    char pad000[0x24];
    Body_8238DA08 *body; /* 0x024 */
    char pad028[0xf0];
    char *face; /* 0x118 */
} Character_8238DA08;

typedef struct HeroMoment_8238DA08 {
    char pad00[0x8];
    Game_8238DA08 *game; /* 0x08 */
    char pad0C[0x4];
    int active;           /* 0x10 */
    Timer_8238DA08 timer; /* 0x14 */
} HeroMoment_8238DA08;

extern Character_8238DA08 *fn_823735F0(Game_8238DA08 *game);
extern int fn_824A5DE0(void *animation);
extern int fn_824CCFC8(void *object);
extern void fn_823807F0(void *events, int id);
extern void fn_8234B0C8(void *self, void *key, float value);
extern void fn_824C97F0(void *object, const char *name);

void fn_8238DA08(HeroMoment_8238DA08 *self, float delta)
{
    Character_8238DA08 *character;
    Body_8238DA08 *body;
    Entry_8238DA08 *entry;
    Entry_8238DA08 *end;

    if (self->timer.bits != 0) {
        float left = self->timer.value - delta;
        self->timer.value = -left >= 0.0f ? 0.0f : left;
    }
    if (self->timer.value > 0.0f) {
        return;
    }
    character = fn_823735F0(self->game);
    if (character != 0) {
        body = character->body;
        if (body != 0 && body->animation != 0 && fn_824A5DE0(body->animation) != 0 &&
            fn_824CCFC8(body) != 0) {
            if (self->active != 0) {
                return;
            }
            fn_823807F0(self->game->events, 7);
            self->active = 1;
            self->timer.value = 1.0f;
            character = fn_823735F0(self->game);
            if (character != 0 && (int)character->body != 0) {
                fn_8234B0C8(character->face + 0x2c0, "laugh", 30.0f);
            }
            entry = self->game->listeners->begin;
            end = self->game->listeners->end;
            for (; entry != end; entry++) {
                fn_824C97F0(entry->listener->object, "HeroMoment");
            }
            return;
        }
    }
    if (self->active != 0) {
        fn_823807F0(self->game->events, 6);
        self->active = 0;
        self->timer.value = 1.0f;
        character = fn_823735F0(self->game);
        if (character != 0 && (int)character->body != 0) {
            fn_8234B0C8(character->face + 0x2c0, "happy", 30.0f);
        }
    }
}

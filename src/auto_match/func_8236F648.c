typedef struct Value_8236F648 {
    char pad[0x20];
    float value; /* 0x20 */
} Value_8236F648;

typedef struct Array_8236F648 {
    Value_8236F648 **data; /* 0x0 */
    char pad[0xc];
    unsigned int index; /* 0x10 */
} Array_8236F648;

typedef struct Player_8236F648 {
    char pad[0x168];
    void *source; /* 0x168 */
    int active;   /* 0x16c */
} Player_8236F648;

typedef struct Game_8236F648 {
    char pad[8];
    Array_8236F648 ***arrays; /* 0x8 */
    char gap[0x98];
    void *sink; /* 0xa4 */
    char gap2[0x118];
    int leadLimit; /* 0x1c0 */
    char gap3[4];
    int bigLead; /* 0x1c8 */
    char gap4[0x34];
    int round; /* 0x200 */
} Game_8236F648;

extern unsigned int lbl_831D1B28[];
extern Player_8236F648 *fn_822AA770(Array_8236F648 *array);
extern unsigned char fn_8288B760(void *source);
extern void *fn_8236FB68(int id);
extern void fn_82508078(void *sink, void *item, int flags);

static __forceinline Array_8236F648 *GetArray(Game_8236F648 *game, int index)
{
    Game_8236F648 *owner = game;

    return (*owner->arrays)[index];
}

static __forceinline int Score(Game_8236F648 *game, int index)
{
    Array_8236F648 *array = (*game->arrays)[index];

    return (int)array->data[array->index]->value;
}

static __forceinline int ScoreOwner(Game_8236F648 *game, int index)
{
    Array_8236F648 *array = GetArray(game, index);

    return (int)array->data[array->index]->value;
}

static __forceinline int Max(int a, int b)
{
    return a < b ? b : a;
}

static __forceinline int Min(int a, int b)
{
    return a < b ? a : b;
}

void fn_8236F648(Game_8236F648 *self, int index)
{
    Player_8236F648 *player = fn_822AA770((*self->arrays)[index]);
    int active;
    int other;
    int leading;
    int hi;
    int lo;
    int difference;
    int id;
    void *item;

    if (player != 0 && (player->source ? fn_8288B760(player->source) : player->active) != 0) {
        active = 1;
    } else {
        active = 0;
    }
    other = index == 0;
    leading = ScoreOwner(self, index) > ScoreOwner(self, other);
    hi = Max(Score(self, index), Score(self, other));
    lo = Min(Score(self, index), Score(self, other));
    difference = hi - lo;
    if (active && leading && difference > self->bigLead) {
        id = 7;
    } else if (self->round == 1) {
        id = 0x11;
    } else if (self->round >= self->leadLimit) {
        if (!active) {
            return;
        }
        id = 0x12;
    } else {
        if (!active) {
            return;
        }
        if (!leading) {
            return;
        }
        if ((unsigned int)difference <= lbl_831D1B28[0x1f]) {
            return;
        }
        id = 0x1b;
    }
    item = fn_8236FB68(id);
    if (item != 0) {
        fn_82508078(self->sink, item, 0);
    }
}

/* Commentary before a bowler's throw: tells whether the bowler can still win or lose in the last
   frame, mentions a tenth-frame strike, focus and pressure, and adds two random remarks. */
typedef struct Roll_82427020 {
    unsigned int pins; /* 0x00 */
} Roll_82427020;

typedef struct Frame_82427020 Frame_82427020;

typedef struct FrameVtbl_82427020 {
    unsigned char (*IsDone)(Frame_82427020 *self);
} FrameVtbl_82427020;

struct Frame_82427020 {
    FrameVtbl_82427020 *vtbl; /* 0x00 */
    Roll_82427020 *first;     /* 0x04 */
    Roll_82427020 *second;    /* 0x08 */
};

typedef struct Card_82427020 {
    unsigned int frame; /* 0x00 */
    char pad04[0x20];
    Frame_82427020 *current; /* 0x24 */
} Card_82427020;

typedef struct Bowler_82427020 {
    char pad000[0x4];
    int playing;         /* 0x004 */
    Card_82427020 *card; /* 0x008 */
    char pad00c[0x34];
    unsigned int streak; /* 0x040 */
    char pad044[0x1ac - 0x44];
} Bowler_82427020;

typedef struct BowlerVector_82427020 {
    Bowler_82427020 *begin;    /* 0x00 */
    Bowler_82427020 *end;      /* 0x04 */
    Bowler_82427020 *capacity; /* 0x08 */
} BowlerVector_82427020;

typedef struct Team_82427020 {
    char pad00[0x8];
    BowlerVector_82427020 bowlers; /* 0x08 */
    char pad14[0x4];
    int current; /* 0x18 */
} Team_82427020;

typedef struct Game_82427020 {
    char pad0000[0xa4];
    void *speech; /* 0x00a4 */
    char pad00a8[0xb40 - 0xa8];
    unsigned int wellPins;     /* 0x0b40 */
    unsigned int pressurePins; /* 0x0b44 */
    unsigned int streakLength; /* 0x0b48 */
    char pad0b4c[0x2b20 - 0xb4c];
    Team_82427020 *localTeam; /* 0x2b20 */
    char pad2b24[0x2c9c - 0x2b24];
    int mood; /* 0x2c9c */
} Game_82427020;

typedef struct Self_82427020 {
    char pad00[0x4];
    Team_82427020 *team; /* 0x04 */
    Game_82427020 *game; /* 0x08 */
} Self_82427020;

typedef struct CardVector_82427020 {
    Card_82427020 **begin;    /* 0x00 */
    Card_82427020 **end;      /* 0x04 */
    Card_82427020 **capacity; /* 0x08 */
} CardVector_82427020;

extern void fn_82536690(CardVector_82427020 *vector, Card_82427020 *const *value);
extern void fn_82508078(void *speech, const char *name, int flags);
extern void fn_8265CA20(void *p);
extern unsigned int fn_82426EA0(Card_82427020 *card);
extern unsigned int fn_82426D20(Card_82427020 *card);
extern int fn_82426C30(Bowler_82427020 *bowler, unsigned int pins);
extern unsigned int lbl_83265A28;
extern const char *lbl_831E48D4[7];
extern const char *lbl_831E48F0[4];

static __forceinline float Random(void)
{
    union {
        unsigned int bits;
        float f;
    } u;

    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    u.bits = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
    return u.f - 1.0f;
}

static __forceinline int NotEnd(const Bowler_82427020 *it, const Bowler_82427020 *end)
{
    if (it != end) {
        return 1;
    }
    return 0;
}

static __forceinline int NotLast(Card_82427020 **it, Card_82427020 **end)
{
    if (it != end) {
        return 1;
    }
    return 0;
}

static __forceinline void Say(Self_82427020 *self, const char *name)
{
    if (self->team == self->game->localTeam) {
        fn_82508078(self->game->speech, name, 0);
    }
}

static __forceinline unsigned char IsStrike(const Frame_82427020 *frame)
{
    unsigned char strike = 0;

    if (frame->first != 0 && frame->first->pins == 10) {
        strike = 1;
    }
    return strike;
}

static __forceinline int Size(const BowlerVector_82427020 *vector)
{
    const Bowler_82427020 *last = vector->end;
    const Bowler_82427020 *first = vector->begin;

    return last - first;
}

/* The last frame is open: it is not finished, its first ball is thrown and, after a strike, so is
   the second. */
static __forceinline int IsDeciding(Card_82427020 *card)
{
    if (card->frame + 1 == 10 && !card->current->vtbl->IsDone(card->current)) {
        Frame_82427020 *frame = card->current;

        if (frame->first != 0 && (!IsStrike(frame) || frame->second != 0)) {
            return 1;
        }
    }
    return 0;
}

void fn_82427020(Self_82427020 *self)
{
    Team_82427020 *team = self->team;
    int count = Size(&team->bowlers);
    Bowler_82427020 *current = &team->bowlers.begin[team->current];
    int solo = count == 1 && current->playing != 0;
    CardVector_82427020 others;
    Bowler_82427020 *bowler;
    Bowler_82427020 *end;
    Card_82427020 **other;
    Card_82427020 **last;
    Card_82427020 *card;

    others.begin = 0;
    others.end = 0;
    others.capacity = 0;
    bowler = self->team->bowlers.begin;
    end = self->team->bowlers.end;
    for (; NotEnd(bowler, end); bowler++) {
        if (bowler->card != current->card) {
            fn_82536690(&others, &bowler->card);
        }
    }
    card = current->card;
    if (IsDeciding(card)) {
        int allBelow = 1;
        int anyAbove = 0;
        unsigned int best = fn_82426EA0(card);
        unsigned int score = fn_82426D20(card);

        other = others.begin;
        last = others.end;
        for (; NotLast(other, last); other++) {
            unsigned int theirs = fn_82426D20(*other);

            allBelow = theirs < score ? allBelow : 0;
            if (theirs >= best) {
                anyAbove = 1;
            }
        }
        if (allBelow && anyAbove) {
            Say(self, "bowlercanwin");
        }
    }
    card = current->card;
    if (IsDeciding(card)) {
        int anyBelow = 0;
        int allAbove = 1;
        unsigned int best = fn_82426EA0(card);
        unsigned int score = fn_82426D20(card);

        other = others.begin;
        last = others.end;
        for (; NotLast(other, last); other++) {
            unsigned int theirs = fn_82426EA0(*other);

            if (score > theirs) {
                anyBelow = 1;
            }
            allAbove = theirs >= best ? allAbove : 0;
        }
        if (anyBelow && allAbove) {
            Say(self, "bowlercanlose");
        }
    }
    if (others.begin != 0) {
        fn_8265CA20(others.begin);
    }
    others.end = 0;
    others.begin = 0;
    others.capacity = 0;
    card = current->card;
    if (card->frame + 1 == 10 && IsStrike(card->current)) {
        Say(self, "bowlercomframe10strike");
    }
    if (self->game->mood == 3) {
        Say(self, "bowlerfocused");
    }
    if (!solo && current->streak >= self->game->streakLength &&
        fn_82426C30(current, self->game->pressurePins) != 0) {
        Say(self, "bowlerversuspressurenofeeling");
    }
    if (current->streak >= self->game->streakLength && fn_82426C30(current, self->game->wellPins) != 0) {
        Say(self, "bowlerplayingwell");
    }
    if (!solo) {
        Say(self, lbl_831E48D4[(int)(Random() * 7.0f)]);
    }
    Say(self, lbl_831E48F0[(int)(Random() * 3.0f)]);
}

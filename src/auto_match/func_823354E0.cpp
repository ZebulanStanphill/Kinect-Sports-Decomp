typedef struct Info_823354E0 {
    char name[0x40];
    int count;        /* 0x40 */
    float weight;     /* 0x44 */
    char label[0x40]; /* 0x48 */
    float values[19]; /* 0x88 */
} Info_823354E0;

typedef struct Weights_823354E0 {
    float none;  /* 0x00 */
    float third; /* 0x04 */
    float most;  /* 0x08 */
    float all;   /* 0x0c */
} Weights_823354E0;

typedef struct Rules_823354E0 {
    char pad000[0x94c];
    Weights_823354E0 weights[1]; /* 0x94c */
} Rules_823354E0;

typedef struct Round_823354E0 Round_823354E0;
typedef struct Player_823354E0 Player_823354E0;
typedef struct Request_823354E0 Request_823354E0;
class Lane_823354E0;

class Lane_823354E0
{
  public:
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0c();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1c();
    virtual void Slot20();
    virtual void Slot24();
    virtual void Roll(Player_823354E0 *player, Request_823354E0 *request, bool apply, int *result, int *again,
                      int *done, const float &time); /* 0x28 */
};

struct Player_823354E0 {
    char pad00[0x14];
    int frame; /* 0x14 */
    char pad18[0x194];
};

struct Request_823354E0 {
    int count;          /* 0x00 */
    int remaining;      /* 0x04 */
    unsigned int total; /* 0x08 */
    int result;         /* 0x0c */
    char pad10[0x54];
};

struct Round_823354E0 {
    char *game;               /* 0x000 */
    Lane_823354E0 *lane;      /* 0x004 */
    Player_823354E0 *players; /* 0x008 */
    char pad00c[0x0c];
    int current; /* 0x018 */
    char pad01c[0x238];
    unsigned int pins; /* 0x254 */
};

typedef struct Timer_823354E0 {
    char pad00[0x14];
    int difficulty; /* 0x14 */
} Timer_823354E0;

typedef struct Bowler_823354E0 {
    char pad000[0x18];
    Info_823354E0 *infos; /* 0x018 */
    int infoCount;        /* 0x01c */
    Info_823354E0 info;   /* 0x020 */
    char pad0f4[0x11c];
    int rolls; /* 0x210 */
    char pad214[0x10];
    int state;   /* 0x224 */
    float time;  /* 0x228 */
    float delay; /* 0x22c */
    char pad230[0x2c];
    int result;           /* 0x25c */
    unsigned int knocked; /* 0x260 */
    int frame;            /* 0x264 */
} Bowler_823354E0;

typedef union RandomBits_823354E0 {
    unsigned int bits;
    float value;
} RandomBits_823354E0;

extern "C" {
extern Info_823354E0 *fn_8235D4B8(char *game, int *count);
extern int fn_823360A8(Bowler_823354E0 *self, Round_823354E0 *round, Info_823354E0 *infos, int count);
extern void fn_82335DF0(Info_823354E0 *dst, const Info_823354E0 *src);
extern Timer_823354E0 *fn_8225F160(void);
extern void fn_82536590(void *sound, int flags);
extern void *XMemSet(void *dst, int value, unsigned int size);
extern unsigned int lbl_83265A28;
}

typedef struct Throw_823354E0 {
    int valid;   /* 0x00 */
    float power; /* 0x04 */
    float speed; /* 0x08 */
} Throw_823354E0;

static __forceinline unsigned int Fraction(unsigned int remaining, float fraction)
{
    int count = (unsigned int)((float)remaining * fraction);
    int limit = remaining - 1;

    if (limit < count) {
        return limit;
    }
    return count;
}

static __forceinline float NextRandom(unsigned int *seed)
{
    RandomBits_823354E0 random;

    *seed = *seed * 0x19660d + 0x3c6ef35f;
    random.bits = (*seed & 0x7fffff) | 0x3f800000;
    return random.value - 1.0f;
}

extern "C" void fn_823354E0(Bowler_823354E0 *self, Round_823354E0 *round)
{
    int result;
    int done;
    int again;
    Request_823354E0 request;
    int retried;
    unsigned int remaining;
    unsigned int count;
    unsigned int knocked;
    char *game;
    float speed;
    int index;
    int limit;
    char *sound;

    game = round->game;
    speed = *(float *)(game + 0xae4);
    if (round == *(Round_823354E0 **)(game + 0x2b20)) {
        Throw_823354E0 *info = (Throw_823354E0 *)(game + 0x2cac);

        info->power = *(float *)(game + 0x6d0);
        info->speed = speed;
        info->valid = 1;
    }
    remaining = round->pins;
    done = 0;
    result = 0;
    retried = 0;
    again = 1;
    do {
        if (again != 0) {
            remaining = round->pins;
            result = 0;
            if (retried != 0) {
                if (self->infos == 0) {
                    self->infos = fn_8235D4B8(round->game, &self->infoCount);
                }
                index = fn_823360A8(self, round, self->infos, self->infoCount);
                fn_82335DF0(&self->info, &self->infos[index]);
            }
            count = self->info.count;
            self->rolls = 0;
        } else {
            Rules_823354E0 *rules = (Rules_823354E0 *)(round->game + 0x1a0);
            Weights_823354E0 *weights = &rules->weights[fn_8225F160()->difficulty];
            float roll;
            float total;
            float all;
            float scale;
            float none;
            float third;
            float most;

            total = weights->none + weights->third + weights->most + weights->all;
            none = weights->none / total;
            third = weights->third / total;
            most = weights->most / total;
            roll = NextRandom(&lbl_83265A28);
            if (roll < none) {
                count = 0;
            } else if (roll < third + none) {
                count = Fraction(remaining, 0.333f);
            } else if (roll < most + third + none) {
                count = Fraction(remaining, 0.666f);
            } else {
                count = remaining;
            }
        }
        {
            XMemSet(&request, 0, 0x64);
            request.count = count;
            remaining -= count;
            request.remaining = remaining;
            request.total = round->pins;
            request.result = result;
            self->frame = round->players[round->current].frame;
            round->lane->Roll(&round->players[round->current], &request, true, &result, &again, &done, 0.0f);
            if (again != 0) {
                retried = 1;
            }
        }
    } while (done == 0);
    self->result = result;
    knocked = round->pins - remaining;
    self->knocked = knocked;
    switch (result) {
    case 9:
        sound = round->game + 0x1584;
        break;
    case 10:
        lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
        if ((int)lbl_83265A28 > 0) {
            sound = round->game + 0x1584;
        } else {
            sound = round->game + 0x1588;
        }
        break;
    default:
        if (knocked == 0) {
            sound = round->game + 0x1590;
        } else if (knocked > *(unsigned int *)(round->game + 0xae0)) {
            sound = round->game + 0x1588;
        } else {
            sound = round->game + 0x158c;
        }
        break;
    }
    if (sound != 0) {
        fn_82536590(sound, 0);
    }
    self->time = 0.0f;
    self->delay = 0.0f;
    self->state = 10;
}

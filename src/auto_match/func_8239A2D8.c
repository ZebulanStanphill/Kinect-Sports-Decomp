/* Chooses what the crowd looks at this frame: the middle of the players on the active side, a
 * randomly alternating side while idle, the ball or the tracked object, with the height kept
 * between 1.0 and 1.3, and hands the point to the crowd group. */
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __vrlimi(__vector4 a, __vector4 b, int mask, int rotate);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vaddfp(__vector4 a, __vector4 b);
__vector4 __vmulfp(__vector4 a, __vector4 b);

typedef struct Group_8239A2D8 {
    char pad00[0x8];
    unsigned int count; /* 0x08 */
} Group_8239A2D8;

typedef struct List_8239A2D8 {
    Group_8239A2D8 **groups; /* 0x00 */
    char pad04[0xc];
    int current; /* 0x10 */
} List_8239A2D8;

typedef struct ListVec_8239A2D8 {
    List_8239A2D8 **begin; /* 0x00 */
    List_8239A2D8 **end;   /* 0x04 */
} ListVec_8239A2D8;

typedef struct Player_8239A2D8 {
    char pad00[0x80];
    __vector4 position; /* 0x80 */
} Player_8239A2D8;

typedef struct Tracked_8239A2D8 {
    char pad000[0x10];
    __vector4 position; /* 0x010 */
    char pad020[0x134];
    int visible; /* 0x154 */
} Tracked_8239A2D8;

typedef struct Fan_8239A2D8 {
    char pad00[0x28];
    char *animator; /* 0x28 */
} Fan_8239A2D8;

typedef struct FanRef_8239A2D8 {
    Fan_8239A2D8 *fan; /* 0x00 */
    int pad04;         /* 0x04 */
} FanRef_8239A2D8;

typedef struct Crowd_8239A2D8 {
    FanRef_8239A2D8 *begin; /* 0x00 */
    FanRef_8239A2D8 *end;   /* 0x04 */
} Crowd_8239A2D8;

typedef struct Game_8239A2D8 {
    char pad000[0x81c];
    char events[4]; /* 0x81c */
} Game_8239A2D8;

typedef struct Sport_8239A2D8 {
    char pad000[0x8];
    ListVec_8239A2D8 *lists; /* 0x008 */
    char pad00c[0x9c];
    Crowd_8239A2D8 *crowd; /* 0x0a8 */
    char pad0ac[0xc8];
    Game_8239A2D8 *game; /* 0x174 */
    int state;           /* 0x178 */
    char pad17c[0x68];
    Tracked_8239A2D8 *tracked; /* 0x1e4 */
    char pad1e8[0x10];
    Player_8239A2D8 *ball; /* 0x1f8 */
    char pad1fc[0x66c];
    char sleepEvent[8]; /* 0x868 */
    float lookTimer;    /* 0x870 */
    int lookSide;       /* 0x874 */
} Sport_8239A2D8;

extern unsigned int lbl_83265A28;

int fn_8255AEF0(char *events, char *event);
unsigned int fn_824C97F0(char *animator, char *name);
int fn_82397ED8(Sport_8239A2D8 *self);
int fn_82399CB8(Sport_8239A2D8 *self);
Player_8239A2D8 *fn_822ABA88(Group_8239A2D8 *group, unsigned int index);
__vector4 *fn_822B6A58(__vector4 *out, Player_8239A2D8 *player, int index);
int fn_82397D50(Sport_8239A2D8 *self);
void fn_824C8210(Crowd_8239A2D8 *crowd, __vector4 target);

static __forceinline float NextRandom(unsigned int *seed)
{
    union {
        unsigned int i;
        float f;
    } value;

    *seed = *seed * 0x19660d + 0x3c6ef35f;
    value.i = *seed & 0x7fffff | 0x3f800000;
    return value.f - 1.0f;
}

static __forceinline float RandomBetween(unsigned int *seed, float minimum, float maximum)
{
    return minimum + (maximum - minimum) * NextRandom(seed);
}

static __forceinline float Max(float a, float b)
{
    return a - b >= 0.0f ? a : b;
}

static __forceinline float Min(float a, float b)
{
    return b - a >= 0.0f ? a : b;
}

static __forceinline __vector4 VectorSet(const float *x, const float *y, const float *z, const float *w)
{
    __vector4 vx = __lvlx(x, 0);
    __vector4 vy = __lvlx(y, 0);
    __vector4 vz = __lvlx(z, 0);
    __vector4 vw = __lvlx(w, 0);
    vx = __vrlimi(vx, vy, 4, 3);
    vz = __vrlimi(vz, vw, 4, 3);
    return __vrlimi(vx, vz, 3, 2);
}

static __forceinline __vector4 Replicate(float value)
{
    return __vspltw(__lvlx(&value, 0), 0);
}

/* The point at head height above a position. */
static __forceinline __vector4 LookTarget(__vector4 position)
{
    float height = Min(1.3f, Max(position.vector4_f32[1], 1.0f));
    float zero = 0.0f;

    return VectorSet(&position.vector4_f32[0], &height, &position.vector4_f32[2], &zero);
}

void fn_8239A2D8(Sport_8239A2D8 *self, float dt)
{
    __vector4 target;

    if (fn_8255AEF0(self->game->events, self->sleepEvent) != 0) {
        FanRef_8239A2D8 *it;
        FanRef_8239A2D8 *end;

        for (it = self->crowd->begin, end = self->crowd->end; it != end; it++) {
            fn_824C97F0(it->fan->animator, "Sleep");
        }
    }
    if (fn_82397ED8(self) != 0) {
        List_8239A2D8 *list = self->lists->begin[fn_82399CB8(self)];
        __vector4 first;
        __vector4 second;

        fn_822B6A58(&first, fn_822ABA88(list->groups[list->current], 0), 3);
        if (list->groups[list->current]->count > 1) {
            target = __vmulfp(
                __vaddfp(first, *fn_822B6A58(&second, fn_822ABA88(list->groups[list->current], 1), 3)),
                Replicate(0.5f));
        } else {
            target = first;
        }
    } else if (self->state == 2) {
        List_8239A2D8 *list;

        self->lookTimer -= dt;
        if (!(self->lookTimer > 0.0f)) {
            float delay = RandomBetween(&lbl_83265A28, 1.0f, 5.0f);

            self->lookSide = self->lookSide == 0;
            self->lookTimer = delay;
        }
        list = self->lists->begin[self->lookSide];
        target = LookTarget(fn_822ABA88(list->groups[list->current], 0)->position);
    } else if (fn_82397D50(self) != 0 && self->ball != 0) {
        target = LookTarget(self->ball->position);
    } else if (self->tracked != 0 && self->tracked->visible != 0) {
        target = LookTarget(self->tracked->position);
    } else {
        return;
    }
    fn_824C8210(self->crowd, target);
}

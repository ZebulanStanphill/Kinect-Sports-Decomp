#include "xdk/vectorintrinsics.h"

typedef struct Options_82378EE8 {
    int pad;
    unsigned char enabled;
} Options_82378EE8;

typedef struct Tuning_82378EE8 {
    char pad[0x70];
    int enabled;
    int pad74;
    float height;
    char pad7C[0x2c];
    float normalTime, longTime, specialTime, limit;
} Tuning_82378EE8;

typedef struct Animation_82378EE8 {
    char pad[0x20];
    char *state;
} Animation_82378EE8;

typedef struct Player_82378EE8 {
    char pad[0x1c];
    void *team;
    int pad20;
    int controller;
    int pad28;
    int side;
    char pad30[0x114 - 0x30];
    Animation_82378EE8 *animation;
    char pad118[0x1c8 - 0x118];
    int action;
    char pad1CC[0x34c - 0x1cc];
    int special;
} Player_82378EE8;

typedef struct Match_82378EE8 {
    char pad[0x1f70];
    __vector4 target;
} Match_82378EE8;

typedef struct Ball_82378EE8 {
    char pad[0xa0];
    int blocked;
    char padA4[0x14];
    int hitsPost;
    char padBC[0x118 - 0xbc];
    float time;
    char pad11C[0x174 - 0x11c];
    int active;
    char pad178[0x18];
    __vector4 fallback;
    char pad1A0[0x10];
    float delay;
    int pad1B4;
    int disabled;
    char pad1BC[0x209c - 0x1bc];
    int sent;
    int pad20A0;
    int pending, started;
    char pad20AC[0x24];
    Match_82378EE8 *match;
    char pad20D4[12];
    Player_82378EE8 *source, *player, *receiver;
    int kind;
    int pad20F0;
    float power;
    char pad20F8[0x18];
    __vector4 position;
    float extraTime, offset;
    char pad2128[8];
    Player_82378EE8 *previous, *other, *next;
    int pad213C;
    float nextPower;
    int pad2144;
    int nextKind;
    char pad214C[0x44];
    int following;
} Ball_82378EE8;

extern Options_82378EE8 *lbl_832975B0;
extern Tuning_82378EE8 Tuning_831D1BD0;
extern const __vector4 lbl_8329EA20;
extern int lbl_831DCD58[];
extern Options_82378EE8 *fn_82250A18(void);
extern int fn_824CD030(int);
extern int fn_82560708(void);
extern int fn_824CCD80(int);
extern void *fn_822AA770(void *);
extern unsigned int fn_822AA7E0(void *);
extern unsigned char fn_822BD338(void *, const char *);
extern void fn_8237C500(Ball_82378EE8 *, float, int, int, int, int, float, __vector4);
extern double __fsel(double, double, double);

static __forceinline int ready(Player_82378EE8 *p)
{
    return p && p->controller && fn_824CD030(p->controller);
}

static __forceinline __vector4 limited(Ball_82378EE8 *self)
{
    float height = Tuning_831D1BD0.height;
    float y = self->position.y;
    float value = (float)__fsel(height - y, y, height);
    return __vsel(self->position, __vspltw(__lvlx(&value, 0), 0), lbl_8329EA20);
}

static __forceinline int extended(int kind, float power)
{
    switch (kind) {
    case 5:
    case 6:
    case 7:
    case 15:
        return 1;
    case 13:
        return (int)power;
    default:
        return 0;
    }
}

void fn_82378EE8(Ball_82378EE8 *self)
{
    int enabled = (lbl_832975B0 ? lbl_832975B0 : fn_82250A18())->enabled;
    self->following = 0;
    if (!Tuning_831D1BD0.enabled || (!self->active && !enabled) || self->blocked)
        return;
    if (self->kind < 24 && ready(self->receiver)) {
        float time = self->extraTime + self->time;
        if (time <= Tuning_831D1BD0.limit) {
            __vector4 pos = limited(self);
            if (!self->sent) {
                int id = fn_82560708() ? fn_824CCD80(self->receiver->controller) : 0;
                fn_8237C500(self, time, self->kind, id, 1, 1, self->power, pos);
                self->pending = 1;
            }
        }
    } else if (ready(self->next) && !self->disabled) {
        __vector4 pos = limited(self);
        self->following = 1;
        if (self->pending) {
            self->sent = 1;
            self->pending = 0;
        }
        if (!self->sent) {
            int id = fn_82560708() ? fn_824CCD80(self->next->controller) : 0;
            fn_8237C500(self, self->delay, self->nextKind, id, 1, 0, self->nextPower, pos);
        }
    } else if (self->kind < 24 && !enabled) {
        float limit;
        if (self->player && self->player->special)
            limit = Tuning_831D1BD0.specialTime;
        else if (extended(self->kind, self->power))
            limit = Tuning_831D1BD0.longTime;
        else
            limit = Tuning_831D1BD0.normalTime;
        if (ready(self->player) && self->time < limit) {
            Player_82378EE8 *player = self->player;
            int same = self->source->side == player->side && fn_822AA770(self->source->team);
            int type = self->kind >= 24 ? 6 : lbl_831DCD58[self->kind];
            int pass = type != 2;
            int jump = fn_822BD338(player->animation->state + 4, "prejump") || self->player->action == 6 ||
                       self->player->action == 7;
            int allow = 1;
            int changed = self->previous && self->other && self->previous->side != self->other->side;
            int opponent = self->source && self->player && self->source->side != self->player->side;
            int valid = ready(self->player);
            if (changed && opponent && valid &&
                (fn_822AA7E0(self->previous->team) > 1 || fn_822AA7E0(self->other->team) > 1))
                allow = 0;
            if ((same || pass || jump) && allow && !self->sent) {
                int id = fn_82560708() ? fn_824CCD80(self->player->controller) : 0;
                fn_8237C500(self, self->offset + self->time, self->kind, id, 0, 0, self->power,
                            self->match->target);
                self->started = 1;
            }
        }
    } else if (ready(self->other) && !self->hitsPost) {
        self->started = 0;
        if (!self->sent) {
            int id = fn_82560708() ? fn_824CCD80(self->other->controller) : 0;
            fn_8237C500(self, self->time, self->nextKind, id, 0, 0, self->nextPower, self->fallback);
        }
    }
}

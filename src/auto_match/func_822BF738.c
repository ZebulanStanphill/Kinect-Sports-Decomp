#include "xdk/vectorintrinsics.h"

typedef struct Attack_822BF738 Attack_822BF738;
typedef struct Callback_822BF738 Callback_822BF738;

typedef struct CallbackVtable_822BF738 {
    void *reserved;
    void (*invoke)(Callback_822BF738 *, float, unsigned int, int, int, Attack_822BF738 *, int, __vector4);
} CallbackVtable_822BF738;

struct Callback_822BF738 {
    CallbackVtable_822BF738 *vtable;
};

typedef struct Settings_822BF738 {
    char pad00[0x48];
    float first;
    float second;
    float third;
} Settings_822BF738;

typedef struct Bonus_822BF738 {
    float multiplier;
    char pad04[0x14];
} Bonus_822BF738;

typedef struct BonusList_822BF738 {
    unsigned int count;
    char pad04[8];
    Bonus_822BF738 items[19];
} BonusList_822BF738;

struct Attack_822BF738 {
    char pad000[0x24];
    int local;
    char pad028[0xf0];
    char *animation;
    char pad11C[0x4c];
    void *player;
    int active;
    char pad170[0x58];
    float multiplier;
    char pad1CC[0x34];
    float first;
    float second;
    float third;
    char pad20C[8];
    float duration;
    char pad218[0x58];
    Callback_822BF738 *callback;
    char pad274[0x334];
    Settings_822BF738 *settings;
    char pad5AC[0x14];
    BonusList_822BF738 bonuses;
    char pad794[8];
    float timer;
    int pending;
    int forceFirst;
    int reserved7A8;
    int disabled;
};

extern unsigned char fn_8288B760(void *);
extern void fn_8234B0C8(void *, const char *, float);

static __forceinline float GetBonus(const BonusList_822BF738 *list, float one)
{
    if (list->count != 0) {
        return list->items[list->count - 1].multiplier + one;
    }
    return one;
}

void fn_822BF738(Attack_822BF738 *self, __vector4 direction, unsigned int kind, int index, int flags,
                 int extra)
{
    float power;
    float multiplier;
    float one;
    int active;
    Callback_822BF738 *callback;

    if (self->disabled || self->pending) {
        return;
    }
    if (self->local != 0) {
        switch (kind) {
        default:
            power = 0.0f;
            break;
        case 3:
            power = self->third;
            break;
        case 2:
            power = self->second;
            break;
        case 0:
        case 1:
            power = self->first;
            break;
        }
    } else {
        Settings_822BF738 *settings = self->settings;
        float value;
        switch (kind) {
        default:
            value = 0.0f;
            break;
        case 3:
            value = settings->third;
            break;
        case 2:
            value = settings->second;
            break;
        case 0:
        case 1:
            value = settings->first;
            break;
        }
        power = value;
    }
    one = 1.0f;
    multiplier = one;
    if (self->player) {
        active = fn_8288B760(self->player);
    } else {
        active = self->active;
    }
    if (active) {
        if ((int)kind == 2) {
            if (self->timer > 0.0f) {
                kind = 1;
            }
            self->timer = self->duration;
        }
        if (self->forceFirst) {
            kind = 0;
            if (self->local) {
                power = self->first;
            } else {
                power = self->settings->first;
            }
            multiplier = self->multiplier;
        }
        multiplier = GetBonus(&self->bonuses, one) * multiplier;
    }
    if (self->local) {
        fn_8234B0C8(self->animation + 0x2c0, "attack", 0.5f);
    }
    callback = self->callback;
    if (callback != 0) {
        callback->vtable->invoke(callback, multiplier * power, kind, index, flags, self, extra, direction);
    }
}

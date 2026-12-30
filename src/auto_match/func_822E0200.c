typedef struct SharedPtr_822E0200 {
    void *pointer;
    int *rep; /* 0x04 */
} SharedPtr_822E0200;

typedef struct Target_822E0200 {
    unsigned char pad00[0x48];
    int flags; /* 0x48 */
} Target_822E0200;

typedef struct SubState_822E0200 {
    unsigned char pad00[0xfc];
    Target_822E0200 *target; /* 0xfc */
} SubState_822E0200;

typedef struct State_822E0200 {
    unsigned char pad00[0x24];
    SubState_822E0200 *sub; /* 0x24 */
    unsigned char pad28[0x204 - 0x28];
    int side; /* 0x204 */
} State_822E0200;

typedef struct Owner_822E0200 {
    unsigned char pad00[0x204];
    int flag; /* 0x204 */
} Owner_822E0200;

typedef struct Self_822E0200 {
    unsigned char pad00[0x10];
    Owner_822E0200 *owner; /* 0x10 */
    State_822E0200 *state; /* 0x14 */
    unsigned char pad18[0xbc - 0x18];
    unsigned int pending; /* 0xbc */
} Self_822E0200;

typedef struct Config_822E0200 {
    unsigned char pad00[0x8c];
    int enabled; /* 0x8c */
} Config_822E0200;

typedef struct String_822E0200 {
    unsigned char data[28];
} String_822E0200;

extern Config_822E0200 lbl_831CD598;
extern const char lbl_82196582[1];
extern const float lbl_8218EC10;
extern SharedPtr_822E0200 *fn_82365BD8(SharedPtr_822E0200 *, SharedPtr_822E0200 *);
extern int fn_822E0BE8(Self_822E0200 *, SharedPtr_822E0200 *, int, float *, float *, int *, int,
                       unsigned int *);
extern void fn_823754D8(Owner_822E0200 *, SharedPtr_822E0200 *, int);
extern void fn_822315A0(int *);
extern String_822E0200 *fn_82230110(void *, const char *);
extern void fn_822DF348(Self_822E0200 *, SharedPtr_822E0200 *, String_822E0200 *, int, float, float, int, int,
                        int, int, int);

unsigned int fn_822E0200(Self_822E0200 *self, SharedPtr_822E0200 *player, int forced)
{
    unsigned int result;
    int side;
    float power[2];
    float angle[2];
    unsigned int outResult;
    int ok;

    result = 0;
    {
        SharedPtr_822E0200 copy;
        ok = fn_822E0BE8(self, fn_82365BD8(&copy, player), forced != 0 ? 4 : 3, power, angle, &side, forced,
                         &result);
    }
    outResult = result;
    if (ok != 0) {
        float magnitude = power[0];
        int mode = side != 0 ? 4 : 3;

        self->state->side = side;
        if (lbl_831CD598.enabled != 0 && magnitude < lbl_8218EC10 && side == 0) {
            SharedPtr_822E0200 copy;
            SharedPtr_822E0200 forwarded;
            SharedPtr_822E0200 *selected = fn_82365BD8(&copy, player);
            Owner_822E0200 *owner = self->owner;

            fn_823754D8(owner, fn_82365BD8(&forwarded, selected), 1);
            if (selected->rep != 0) {
                fn_822315A0(selected->rep);
            }
            self->pending = 1;
        } else {
            Target_822E0200 *target = self->state->sub->target;
            int flags = target != 0 ? target->flags : 0;
            int a10 = 0;
            int a9 = 0;
            int a8;
            String_822E0200 name;
            SharedPtr_822E0200 copy;

            if (self->owner->flag != 0) {
                a8 = 0;
            } else if (forced != 0) {
                a8 = 1;
                if (side != 0) {
                    a9 = 1;
                } else if ((outResult & 1) != 0) {
                    a9 = 2;
                } else if ((outResult & 2) != 0) {
                    a9 = 3;
                }
                a10 = 1;
            } else {
                a8 = flags & ~1;
            }
            fn_822DF348(self, fn_82365BD8(&copy, player), fn_82230110(&name, lbl_82196582), mode, angle[0],
                        magnitude, 1, a8, a9, a10, 2);
        }
    }
    if (player->rep != 0) {
        fn_822315A0(player->rep);
    }
    return outResult;
}

typedef struct State_8249C5E8 {
    int current;                /* 0x00 (of the first state) */
    unsigned int mask;          /* 0x04 */
    char pad8[0x20];
} State_8249C5E8;

typedef struct Player_8249C5E8 {
    char pad0[0x34];
    State_8249C5E8 states[1];   /* 0x34 */
} Player_8249C5E8;

typedef struct Players_8249C5E8 {
    char pad0[0xc];
    Player_8249C5E8 *player[4]; /* 0x0c */
    unsigned int locked;        /* 0x1c */
} Players_8249C5E8;

typedef struct Callbacks_8249C5E8 {
    char pad0[0x20];
    int (*isBusy)(void);        /* 0x20 */
} Callbacks_8249C5E8;

typedef struct Target_8249C5E8 {
    char pad0[0x30];
    float value;                /* 0x30 */
} Target_8249C5E8;

typedef struct Obj_8249C5E8 {
    char pad0[0x14];
    Target_8249C5E8 *targets[2]; /* 0x14 */
    char pad1c[0x94 - 0x1c];
    float timer;                /* 0x94 */
} Obj_8249C5E8;

extern Players_8249C5E8 lbl_8326B4BC;
extern int lbl_83265A58;
extern unsigned int lbl_83265A5C;
extern Callbacks_8249C5E8 lbl_83276774;
extern const float lbl_8327F880[8];
extern const float lbl_821916FC;
extern void fn_8249B210(Obj_8249C5E8 *self, int flag);

static __forceinline unsigned int Mask(Player_8249C5E8 *p)
{
    State_8249C5E8 *s = p->states;
    return s[s->current].mask;
}

void fn_8249C5E8(Obj_8249C5E8 *self)
{
    int result;
    int busy;
    int i;

    if (self->timer > 0.0f) {
        self->timer = self->timer - lbl_8327F880[5];
    } else {
        self->timer = lbl_821916FC;
    }
    if (lbl_83265A58 != 1 && lbl_83265A5C == 0) {
        busy = lbl_83276774.isBusy ? lbl_83276774.isBusy() : 0;
        if (busy == 0) {
            result = 0;
            if (lbl_8326B4BC.locked == 0) {
                for (i = 0; i < 4; i++) {
                    Player_8249C5E8 *p = lbl_8326B4BC.player[i];
                    if (p != 0)
                        result |= Mask(p) & 0x10;
                }
                if (result != 0) {
                    fn_8249B210(self, 1);
                    return;
                }
            }
            for (i = 0; i < 2; i++) {
                self->targets[i]->value = 0.0f;
            }
        }
    }
}

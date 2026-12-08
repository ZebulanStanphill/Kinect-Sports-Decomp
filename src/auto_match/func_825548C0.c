typedef struct Animation_825548C0 Animation_825548C0;
typedef struct Layer_825548C0 Layer_825548C0;
typedef struct Clock_825548C0 Clock_825548C0;

typedef struct Player_825548C0 {
    char pad000[0x114];
    Clock_825548C0 *clock; /* 0x114 */
    char pad118[0x160 - 0x118];
    int name;    /* 0x160 */
    int pad164;  /* 0x164 */
    int current; /* 0x168 */
    char pad16c[0x184 - 0x16c];
    float time; /* 0x184 */
} Player_825548C0;

typedef struct AnimDesc_825548C0 {
    int pad00;
    float speed;        /* 0x04 */
    float rate;         /* 0x08 */
    int blend;          /* 0x0c */
    float blendTime;    /* 0x10 */
    float start;        /* 0x14 */
    int loop;           /* 0x18 */
    int kind;           /* 0x1c */
    float time;         /* 0x20 */
    int name;           /* 0x24 */
    int pad28;
    unsigned int id;    /* 0x2c */
    int flags;          /* 0x30 */
    unsigned int options; /* 0x34 */
    int hold;           /* 0x38 */
} AnimDesc_825548C0;

typedef struct Actor_825548C0 {
    char pad000[0x190];
    Player_825548C0 **players; /* 0x190 */
    int pad194;
    Layer_825548C0 **layers;   /* 0x198 */
    unsigned char *states;     /* 0x19c */
} Actor_825548C0;

extern unsigned int lbl_83265A28;
/* The link-time pooled 0.0f, read as a variable: the original keeps its address and reloads it after calls. */
extern const float ltcg_pool_0_0f;

extern float fn_827F6318(Clock_825548C0 *clock);
extern void fn_827F62A8(Animation_825548C0 *animation, float time, int flags);
extern void fn_827F6430(Animation_825548C0 *animation, float time);
extern void fn_827F6308(Animation_825548C0 *animation, int loop);
extern void fn_827F6370(Animation_825548C0 *animation, float rate);
extern void fn_827F6210(Animation_825548C0 *animation, float speed);
extern void fn_827F6420(Animation_825548C0 *animation, int value);
extern void fn_827F6418(Animation_825548C0 *animation, int value);
extern int fn_8251F720(int *name, int flags);
extern void fn_8255F448(Player_825548C0 *player, Animation_825548C0 *animation, int id, int flags);
extern void fn_827F21F0(Player_825548C0 *player);
extern void fn_827F2220(Player_825548C0 *player);
extern void fn_827F58A8(Layer_825548C0 *layer, int mode, float weight, float time);

void fn_825548C0(Actor_825548C0 *self, unsigned int index, Animation_825548C0 *animation,
                 AnimDesc_825548C0 *desc)
{
    float start = desc->start;
    int loop = desc->loop;
    union {
        unsigned int bits;
        float value;
    } random;

    if (start == -1.0f) {
        Clock_825548C0 *clock = self->players[index]->clock;

        if (clock != 0)
            start = fn_827F6318(clock);
        else
            start = ltcg_pool_0_0f;
    } else if (start == -2.0f) {
        lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
        random.bits = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
        start = random.value - 1.0f;
    }
    fn_827F62A8(animation, start, 1);
    fn_827F6430(animation, start);
    fn_827F6308(animation, loop);
    if (desc->rate != ltcg_pool_0_0f)
        fn_827F6370(animation, desc->rate);
    else
        fn_827F6210(animation, desc->speed);
    self->players[index]->time = desc->time;
    if (desc->hold == 1) {
        fn_827F6420(animation, 1);
        fn_827F6418(animation, 0);
    }
    if (desc->id != 0) {
        fn_8255F448(self->players[index], animation, desc->id, desc->flags);
    } else {
        Player_825548C0 *player = self->players[index];
        int flags = desc->flags;
        int id = fn_8251F720(&desc->name, 0);

        fn_8255F448(player, animation, id, flags);
        player->current = 0;
        player->name = desc->name;
    }
    if (desc->options & 1)
        fn_827F21F0(self->players[index]);
    if (desc->options & 2)
        fn_827F2220(self->players[index]);
    if (index != 0) {
        float blendTime = desc->blendTime;
        Layer_825548C0 *layer = self->layers[index - 1];
        float weight = desc->blend != 0x20 ? 1.0f : 0.5f;
        int mode;

        if (desc->kind == 0x41)
            self->states[index] = 3;
        mode = 0;
        switch (desc->blend) {
        case 0x20:
            mode = 0;
            break;
        case 0x21:
            mode = 1;
            break;
        case 0x22:
            mode = 4;
            break;
        }
        fn_827F58A8(layer, mode, weight, blendTime);
    }
}

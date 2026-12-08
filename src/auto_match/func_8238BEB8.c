typedef struct SlotRef_8238BEB8 {
    void *table;   /* 0x0 */
    void *counter; /* 0x4 */
} SlotRef_8238BEB8;

typedef struct Player_8238BEB8 {
    char pad000[0x24];
    int active;        /* 0x024 */
    char pad028[0x4];
    int team;          /* 0x02C */
    char pad030[0x238];
    int holding;       /* 0x268 */
    char pad26C[0x10];
    float stance;      /* 0x27C */
    char pad280[0x28];
    float blend;       /* 0x2A8 */
    int blending;      /* 0x2AC */
    char pad2B0[0x20];
    int triggered;     /* 0x2D0 */
} Player_8238BEB8;

typedef struct Match_8238BEB8 {
    char pad00[0x8];
    void *game; /* 0x08 */
} Match_8238BEB8;

extern int lbl_831DCD58[24];
extern Player_8238BEB8 *fn_822CEE40(Player_8238BEB8 *player);
extern int fn_822CEFA0(Player_8238BEB8 *player);
extern int fn_822CEF30(Player_8238BEB8 *player, float threshold);
extern SlotRef_8238BEB8 *fn_82365BD8(SlotRef_8238BEB8 *out, SlotRef_8238BEB8 *src);
extern void fn_82372230(void *game, SlotRef_8238BEB8 *ref, Player_8238BEB8 *first, Player_8238BEB8 *second,
                        int index, float time, float direction);
extern void fn_822315A0(void *counter);

static __forceinline void Trigger(Player_8238BEB8 *player)
{
    player->triggered = 1;
    if (fn_822CEF30(player, 4.5f) == 0) {
        player->stance = 0.0f;
    } else {
        player->stance = -1.0f;
    }
}

void fn_8238BEB8(Match_8238BEB8 *self, SlotRef_8238BEB8 *ref, Player_8238BEB8 *player, Player_8238BEB8 *other,
                 int kind, float time, float direction, int forced)
{
    SlotRef_8238BEB8 copy;
    Player_8238BEB8 *partner = fn_822CEE40(player);
    int role;

    if (partner != 0) {
        int mask = player->active != 0 ? forced : 0;
        int holding = partner->active != 0 ? partner->holding : 0;

        if (((holding | mask) & 1) != 0) {
            partner->blending = 0;
        } else {
            float blend;

            if (fn_822CEFA0(partner) != 0 || kind == 8) {
                blend = 1.0f;
            } else {
                Player_8238BEB8 *linked;

                blend = (kind == 3 || kind == 5) ? 0.0f : 1.0f;
                linked = fn_822CEE40(partner);
                if (linked != 0 && linked->blending != 0) {
                    blend = (linked->blend + blend) * 0.5f;
                }
            }
            partner->blend = blend;
            partner->blending = 1;
        }
    }
    if (kind < 24) {
        role = lbl_831DCD58[kind];
    } else {
        role = 6;
    }
    if (partner == other && forced == 0 && player->active != 0 && role == 1) {
        Trigger(player);
    } else if (player->team != other->team && other->active != 0 && role == 2) {
        Trigger(other);
    }
    fn_82372230(self->game, fn_82365BD8(&copy, ref), player, other, kind, time, direction);
    if (ref->counter != 0) {
        fn_822315A0(ref->counter);
    }
}

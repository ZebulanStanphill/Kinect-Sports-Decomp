/* Gets the current player's position and direction for the tracked state: the state is remapped through the
   game's state table first (unless the override is set), the position is mirrored in x when the state is the
   mirrored one, and z is blended towards an offset position by the blend weight when blending is on. */
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);

typedef struct Player_822CDCF8 {
    char pad0[0x48];
    void *body;                 /* 0x48 */
} Player_822CDCF8;

typedef struct Team_822CDCF8 {
    Player_822CDCF8 **players;  /* 0x00 */
    char pad4[0xc];
    int current;                /* 0x10 */
} Team_822CDCF8;

typedef struct Game_822CDCF8 {
    char pad0[0x204];
    int overrideState;          /* 0x204 */
    char pad208[0x5dc];
    void *stateMap;             /* 0x7e4 */
} Game_822CDCF8;

typedef struct Self_822CDCF8 {
    char pad0[0x1c];
    Team_822CDCF8 *team;        /* 0x01c */
    char pad20[0x8];
    int state;                  /* 0x028 */
    int key;                    /* 0x02c */
    char pad30[0x190];
    Game_822CDCF8 *game;        /* 0x1c0 */
    char pad1c4[0xe0];
    int mirroredState;          /* 0x2a4 */
    float blend;                /* 0x2a8 */
    int blending;               /* 0x2ac */
} Self_822CDCF8;

int fn_82381548(void *map, int key);
int fn_822AC918(void *body, int state, __vector4 *position, __vector4 *direction);
int fn_822CEEC8(Self_822CDCF8 *self);

extern __vector4 lbl_8329EA10;   /* select mask: z */
extern __vector4 lbl_8329EA30;   /* select mask: x */
extern float lbl_831D76EC;
extern const float lbl_821917A8[];

static __forceinline __vector4 ReplicateP(const float *p)
{
    return __vspltw(__lvlx(p, 0), 0);
}

void fn_822CDCF8(Self_822CDCF8 *self, __vector4 *position, __vector4 *direction)
{
    Team_822CDCF8 *team = self->team;
    Game_822CDCF8 *game = self->game;
    int state = self->state;
    void *body = team->players[team->current]->body;
    int mirrored;
    int mapped;

    if (game->overrideState == 0) {
        mirrored = state == self->mirroredState;
        mapped = fn_82381548(game->stateMap, self->key);
        if (mapped >= 0) {
            fn_822AC918(body, mapped != state, position, direction);
            if (mapped == 1)
                mirrored = mirrored == 0;
        } else {
            fn_822AC918(body, state, position, direction);
        }
        if (mirrored != 0) {
            float x = -position->vector4_f32[0];
            *position = __vsel(*position, ReplicateP(&x), lbl_8329EA30);
        }
        {
            float weight = self->blend;
            if (self->blending != 0) {
                float z = position->vector4_f32[2];
                float offset = fn_822CEEC8(self) != 0 ? lbl_831D76EC : lbl_821917A8[2];
                float target = offset + z;
                float r = (z - target) * weight + target;
                *position = __vsel(*position, ReplicateP(&r), lbl_8329EA10);
            }
        }
    } else {
        fn_822AC918(body, state, position, direction);
    }
}

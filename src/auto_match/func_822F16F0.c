typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Body_822F16F0 {
    char pad00[0x80];
    __vector4 velocity; /* 0x80 */
} Body_822F16F0;

typedef struct Player_822F16F0 {
    void **rounds; /* 0x00 */
    char pad04[0x10 - 0x4];
    int round; /* 0x10 */
} Player_822F16F0;

typedef struct Players_822F16F0 {
    Player_822F16F0 **data; /* 0x00 */
} Players_822F16F0;

typedef struct Ball_822F16F0 Ball_822F16F0;

typedef struct BallVtbl_822F16F0 {
    char pad00[0x1c];
    unsigned int (*getId)(Ball_822F16F0 *self); /* 0x1c */
} BallVtbl_822F16F0;

struct Ball_822F16F0 {
    BallVtbl_822F16F0 *vt; /* 0x00 */
    char pad04[0x68 - 0x4];
    unsigned int inPlay; /* 0x68 */
    char pad6c[0x94 - 0x6c];
    float height; /* 0x94 */
};

typedef struct Match_822F16F0 {
    char pad000[0x8];
    Players_822F16F0 *players; /* 0x008 */
    char pad00c[0x178 - 0xc];
    int state; /* 0x178 */
    char pad17c[0x2e0 - 0x17c];
    Ball_822F16F0 *ball; /* 0x2e0 */
    char pad2e4[0x83c - 0x2e4];
    float *spins; /* 0x83c */
    char pad840[0x844 - 0x840];
    int level; /* 0x844 */
} Match_822F16F0;

typedef struct Racket_822F16F0 {
    char pad000[0x170];
    float height; /* 0x170 */
    float scale;  /* 0x174 */
} Racket_822F16F0;

typedef struct Court_822F16F0 {
    char pad000[0x2d8];
    Racket_822F16F0 *racket; /* 0x2d8 */
    char pad2dc[0x2e0 - 0x2dc];
    Ball_822F16F0 *ball; /* 0x2e0 */
} Court_822F16F0;

typedef struct Scene_822F16F0 {
    char pad000[0x1bc];
    Court_822F16F0 *court; /* 0x1bc */
} Scene_822F16F0;

typedef struct Side_822F16F0 {
    char pad00[0x2c];
    int side; /* 0x2c */
} Side_822F16F0;

typedef struct Owner_822F16F0 {
    char pad00[0x10];
    int count; /* 0x10 */
} Owner_822F16F0;

typedef struct Spin_822F16F0 {
    char pad00[0xc];

    union {
        Side_822F16F0 *side;
        Scene_822F16F0 *scene;
    } u; /* 0x0c */

    Match_822F16F0 *match; /* 0x10 */
    Owner_822F16F0 *owner; /* 0x14 */
    char pad18[0x2c - 0x18];
    float spin; /* 0x2c */
} Spin_822F16F0;

extern unsigned int lbl_83265A28;
extern float lbl_831CD218[];

extern Body_822F16F0 *fn_822ABA88(void *map, unsigned int key);
extern float fn_82539560(float x, float inMin, float inMax, float outMin, float outMax);

static __forceinline float Random01(void)
{
    union {
        unsigned int bits;
        float value;
    } r;

    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    r.bits = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
    return r.value - 1.0f;
}

static __forceinline float Sign(float x)
{
    return x >= 0.0f ? 1.0f : -1.0f;
}

static __forceinline float Lerp(float from, float to, float t)
{
    return (to - from) * t + from;
}

static __forceinline Court_822F16F0 *GetCourt(Spin_822F16F0 *self)
{
    return self->u.scene->court;
}

static __forceinline float Reach(Spin_822F16F0 *self, float minScale, float maxScale)
{
    return fn_82539560(GetCourt(self)->ball->height + GetCourt(self)->racket->height,
                       GetCourt(self)->racket->scale * minScale, GetCourt(self)->racket->scale * maxScale,
                       0.0f, 1.0f);
}

float fn_822F16F0(Spin_822F16F0 *self)
{
    Match_822F16F0 *match = self->match;

    switch (match->state) {
    case 1:
        return 0.0f;
    case 2: {
        float coin;
        float high;
        float low;
        float spin;

        if (match->ball->inPlay == 0) {
            self->spin = 0.0f;
        }
        coin = Random01();
        high = Lerp(lbl_831CD218[41], lbl_831CD218[42], Reach(self, lbl_831CD218[43], lbl_831CD218[44]));
        low = Lerp(lbl_831CD218[37], lbl_831CD218[38], Reach(self, lbl_831CD218[39], lbl_831CD218[40]));
        spin = Lerp(low, high, Random01()) * Sign(coin * 2.0f - 1.0f);
        if (Sign(spin) == Sign(self->spin)) {
            float chance =
                Lerp(lbl_831CD218[45], lbl_831CD218[46], Reach(self, lbl_831CD218[47], lbl_831CD218[48]));

            if (chance >= Random01()) {
                spin = spin * -1.0f;
            }
        }
        self->spin = spin;
        return spin;
    }
    default: {
        Player_822F16F0 *player = match->players->data[self->u.side->side == 0];
        Body_822F16F0 *body = fn_822ABA88(player->rounds[player->round], match->ball->vt->getId(match->ball));
        __vector4 velocity = body->velocity;
        float count = (float)self->owner->count;
        float direction = -Sign(velocity.vector4_f32[0]);
        float *spins;
        int level;

        if ((int)(Random01() * count) == 0) {
            direction = direction * -1.0f;
        }
        match = self->match;
        level = match->level;
        spins = match->spins;
        return Lerp(spins[level + 45], spins[level + 50], Random01()) * direction;
    }
    }
}

typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vaddfp(__vector4 a, __vector4 b);

typedef struct Node_8255B490 {
    char pad0[0x10];
    __vector4 position;   /* 0x10 */
    char pad20[0x40];
    float scale;          /* 0x60 */
    char pad64[0x6c];
    int dirty;            /* 0xd0 */
    char padd4[0xbc];
} Node_8255B490;          /* 0x190 */

typedef struct Clip_8255B490 {
    int pad0;
    char track[0x90];     /* 0x04 */
} Clip_8255B490;          /* 0x94 */

typedef struct ClipSet_8255B490 {
    char pad0[0x10];
    Clip_8255B490 *clips; /* 0x10 */
} ClipSet_8255B490;

typedef struct Player_8255B490 {
    char pad0[0x88];
    float time;                 /* 0x88 */
    char pad8c[0x44];
    ClipSet_8255B490 *clipSet;  /* 0xd0 */
} Player_8255B490;

typedef struct Anim_8255B490 {
    char pad0[0xc];
    float length;               /* 0x0c */
    Clip_8255B490 *clip;        /* 0x10 */
} Anim_8255B490;

typedef struct Owner_8255B490 {
    char pad0[0x820];
    float rate;                 /* 0x820 */
    char pad824[0x14];
    float paused;               /* 0x838 */
} Owner_8255B490;

typedef struct Self_8255B490 {
    Owner_8255B490 *owner;      /* 0x000 */
    char pad4[0x2c];
    Node_8255B490 root;         /* 0x030 */
    Node_8255B490 head;         /* 0x1c0 */
    char pad350[0];
} Self_8255B490;

typedef struct Self2_8255B490 {
    char pad0[0x340];
    int clipIndex;              /* 0x340 */
    unsigned char hasClip;      /* 0x344 */
    char pad345[0xb];
    float time;                 /* 0x350 */
    float prevTime;             /* 0x354 */
    Player_8255B490 *player;    /* 0x358 */
    float animTime;             /* 0x35c */
    Anim_8255B490 *anim;        /* 0x360 */
} Self2_8255B490;

extern float lbl_8327F880[];
extern float lbl_821CA45C[];

void fn_82567CC0(Player_8255B490 *player, Node_8255B490 *node, float dt);
void fn_82559D80(const void *track, float time, __vector4 *out, int flag);
void fn_825B9A58(const void *a, const void *b, const void *c, const void *d, float time, __vector4 *out);
float fn_825B98E0(const void *track, float time, float *a, float *b);
void fn_82562788(Node_8255B490 *node, const __vector4 *rotation);

static __forceinline void SetPosition(Node_8255B490 *node, __vector4 position)
{
    node->position = position;
    node->dirty = 1;
}

void fn_8255B490(Self_8255B490 *self)
{
    Self2_8255B490 *s = (Self2_8255B490 *)self;
    float dt = 0.0f;
    float prev;
    Node_8255B490 *root;
    Anim_8255B490 *anim;

    if (self->owner->paused <= 0.0f) {
        dt = self->owner->rate * lbl_8327F880[5];
    }
    prev = s->time;
    s->prevTime = prev;
    s->time = prev + dt;
    root = &self->root;
    fn_82567CC0(s->player, root, dt);
    anim = s->anim;
    if (anim != 0) {
        __vector4 offset;

        s->animTime += dt;
        if (s->animTime >= anim->length) {
            s->animTime = s->animTime - anim->length;
        }
        fn_82559D80(anim->clip->track, s->animTime, &offset, 1);
        SetPosition(root, __vaddfp(self->root.position, offset));
    }
    if (s->hasClip != 0) {
        Player_8255B490 *player = s->player;
        float time = player->time;
        const char *track = player->clipSet->clips[s->clipIndex].track;
        __vector4 position;
        __vector4 rotation;
        float a;
        float b;
        float t;

        fn_82559D80(track, time, &position, 1);
        fn_825B9A58(track + 0x24, track + 0x30, track + 0x3c, track + 0x48, time, &rotation);
        t = fn_825B98E0(track + 0x54, time, &b, &a);
        SetPosition(&self->head, position);
        fn_82562788(&self->head, &rotation);
        self->head.dirty = 1;
        self->head.scale = (lbl_821CA45C[1] - t) * b + a * t;
    }
}

#include <math.h>

typedef struct VTable_8239B7C8 {
    char pad0[0x3c];
    unsigned int (*get_rally)(void *);
} VTable_8239B7C8;

typedef struct Match_8239B7C8 {
    VTable_8239B7C8 *vt;
} Match_8239B7C8;

typedef struct Array_8239B7C8 {
    void **data;
    char pad4[0xc];
    int selected;
} Array_8239B7C8;

typedef struct Player_8239B7C8 {
    char pad0[0x24];
    int excited;
    char pad28[0x21c];
    int backhand;
    int valid_shot;
    char pad24C[0x14];
    float side_offset;
} Player_8239B7C8;

typedef struct Context_8239B7C8 {
    char pad0[8];
    Array_8239B7C8 ***arrays;
    char padC[0x98];
    void *audio;
    char padA8[0xd0];
    int muted;
    char pad17C[0xf8];
    unsigned int tense_rally;
    unsigned int long_rally;
    float slow_speed;
    float fast_speed;
    char pad284[0x10];
    float side_limit;
    char pad298[0x38];
    int swelling;
    unsigned int tense_extra;
    char pad2D8[4];
    void *crowd;
    Match_8239B7C8 *match;
} Context_8239B7C8;

typedef struct Actor_8239B7C8 {
    char pad0[0x178];
    float speed;
    char pad17C[8];
    int smash;
    int powerful;
    char pad18C[0xdc];
    float spin;
} Actor_8239B7C8;

extern Player_8239B7C8 *fn_822ABA88(void *, unsigned int);
extern void fn_8239C118(Context_8239B7C8 *, unsigned int);
extern void fn_8239FF60(void *, int);
extern void fn_82508078(void *, const char *, int);
extern unsigned int lbl_83265A28;

static int next_rand_pos(void)
{
    lbl_83265A28 = lbl_83265A28 * 0x19660du + 0x3c6ef35fu;
    return (int)lbl_83265A28 > 0;
}

void fn_8239B7C8(Context_8239B7C8 *self, Actor_8239B7C8 *actor, int index, unsigned int key)
{
    Array_8239B7C8 *arr;
    Player_8239B7C8 *player;
    unsigned int rally;
    int is_long;

    if (self->muted != 0) {
        return;
    }

    arr = (*self->arrays)[index];
    player = fn_822ABA88(arr->data[arr->selected], key);

    if (actor->powerful != 0) {
        fn_82508078(self->audio, "inplay_shot_powerful", 0);
        if (player->excited != 0) {
            fn_8239FF60(self->crowd, 0x17);
        }
    }

    if (actor->smash != 0 && self->muted == 0) {
        fn_8239C118(self, next_rand_pos() ? 0x16u : 0x20u);
        fn_8239FF60(self->crowd, 0x19);
        if (self->swelling == 0 && self->muted == 0) {
            fn_82508078(self->audio, "crowd_swell", 0);
        }
    }

    rally = self->match->vt->get_rally(self->match);
    if (rally > self->tense_extra + self->long_rally && self->muted == 0) {
        fn_82508078(self->audio, "inplay_tense_point", 0);
    }

    is_long = self->tense_rally < rally;
    if (is_long & 1) {
        if (actor->speed > self->fast_speed) {
            if (self->muted == 0) {
                fn_82508078(self->audio, "inplay_rally_fast", 0);
            }
        } else if (actor->speed < self->slow_speed) {
            if (self->muted == 0) {
                fn_82508078(self->audio, "inplay_rally_slow", 0);
            }
        }
    }

    if (fabsf(player->side_offset) > self->side_limit && self->muted == 0) {
        fn_82508078(self->audio, "inplay_successive_side_hits", 0);
    }

    if (actor->spin > 0.0f) {
        fn_8239C118(self, next_rand_pos() ? 0x1fu : 0x1eu);
    } else if (actor->spin < 0.0f) {
        fn_8239C118(self, next_rand_pos() ? 0x1bu : 0x1eu);
    }

    if (player->valid_shot != 0) {
        if (player->backhand != 0) {
            if (self->muted == 0) {
                fn_82508078(self->audio, "inplay_shot_backhand", 0);
            }
        } else {
            if (self->muted == 0) {
                fn_82508078(self->audio, "inplay_shot_forehand", 0);
            }
        }
    }
}

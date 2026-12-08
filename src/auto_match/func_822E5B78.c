typedef struct Reaction_822E5B78 {
    char pad0[0x130];
    int active;   /* 0x130 */
    int targetId; /* 0x134 */
} Reaction_822E5B78;

typedef struct State_822E5B78 {
    char pad0[0x1e4];
    Reaction_822E5B78 *reaction; /* 0x1e4 */
} State_822E5B78;

typedef struct Animations_822E5B78 {
    char pad0[0x24];
    int set; /* 0x24 */
} Animations_822E5B78;

typedef struct Animator_822E5B78 {
    char pad0[0x20];
    void *player; /* 0x20 */
} Animator_822E5B78;

typedef struct Character_822E5B78 {
    char pad0[0x14];
    int id; /* 0x14 */
    char pad18[0xfc];
    Animator_822E5B78 *animator;     /* 0x114 */
    Animations_822E5B78 *animations; /* 0x118 */
    char pad11c[0xa0];
    State_822E5B78 *state; /* 0x1bc */
} Character_822E5B78;

typedef struct ClipList_822E5B78 {
    void **begin; /* 0x00 */
    void **end;   /* 0x04 */
    void **last;  /* 0x08 */
} ClipList_822E5B78;

typedef union Bits_822E5B78 {
    unsigned int u;
    float f;
} Bits_822E5B78;

extern const float lbl_821CA45C[2];
extern unsigned int lbl_83265A28;

extern void fn_8255FD70(ClipList_822E5B78 *out, int set, const char *name);
extern void fn_822C72E0(void *player, void *clip);
extern void fn_8265CA20(void *p);

void fn_822E5B78(Character_822E5B78 *self)
{
    Reaction_822E5B78 *reaction = self->state->reaction;

    if ((int)reaction != 0 && reaction->active != 0 && reaction->targetId == self->id) {
        void **begin;
        void **end;

        {
            ClipList_822E5B78 clips;
            fn_8255FD70(&clips, self->animations->set, "hitreaction");
            begin = clips.begin;
            end = clips.end;
        }
        if (begin != end) {
            Bits_822E5B78 r;
            float count = (float)(end - begin);
            int index;

            lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
            r.u = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
            index = (int)(count * (r.f - lbl_821CA45C[1]));
            fn_822C72E0(self->animator->player, begin[index]);
        }
        if (begin != 0) {
            fn_8265CA20(begin);
        }
    }
}

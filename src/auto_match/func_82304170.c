#include "xdk/vectorintrinsics.h"

typedef struct Playback_82304170 {
    char pad00[0x110];
    void *sound; /* 0x110 */
} Playback_82304170;

typedef struct Track_82304170 {
    char pad00[0xc];
    Playback_82304170 *playback; /* 0xc */
} Track_82304170;

typedef struct Save_82304170 {
    char pad00[0x118];
    Track_82304170 *track; /* 0x118 */
    char pad11c[0x10c];
    float countdown; /* 0x228 */
} Save_82304170;

typedef struct Motion_82304170 {
    __vector4 values[3];
} Motion_82304170;

typedef struct Animation_82304170 {
    Motion_82304170 *rotation; /* 0x0 */
    Motion_82304170 *position; /* 0x4 */
    char pad08[4];
    char animation[0x40]; /* 0xc */
} Animation_82304170;

typedef struct State_82304170 {
    char pad00[0x24];
    void *motion; /* 0x24 */
    char pad28[0x28];
    int state;           /* 0x50 */
    Save_82304170 *save; /* 0x54 */
    float elapsed;       /* 0x58 */
    char pad5c[4];
    Animation_82304170 animationData; /* 0x60 */
    void *name;                       /* 0xac */
    char padb0[0x10];
    unsigned char complete; /* 0xc0 */
} State_82304170;

extern void fn_8250E790(void *, __vector4, __vector4);
extern void fn_8250EC68(void *);
extern void *fn_822B84C0(Track_82304170 *, void *, void *);
extern int fn_8255FA88(void *);
extern void fn_827F6308(void *, int);
extern void fn_827F6210(void *, float);
extern void fn_822C6880(void *, __vector4);
extern void fn_822C72E0(State_82304170 *, const char *);
extern const float lbl_821CA45C[2];

static __forceinline void Update(Animation_82304170 *animation)
{
    fn_8250E790(animation->animation, animation->rotation->values[1], animation->position->values[2]);
}

void fn_82304170(State_82304170 *self, float elapsed)
{
    self->elapsed += elapsed;
    if (!self->complete) {
        Update(&self->animationData);
        self->save->countdown -= elapsed;
        if (self->save->countdown < 0.0f) {
            void *sound;
            fn_8250EC68(self->animationData.animation);
            sound = fn_822B84C0(self->save->track, self->name, (char *)self->name + 4);
            fn_827F6308(sound, 1);
            fn_827F6210(sound, lbl_821CA45C[1]);
            self->complete = 1;
            self->save->countdown = 0.0f;
            self->state = 1;
            fn_822C6880(self->motion, __VMXGetReg(77));
        }
    } else if (fn_8255FA88(self->save->track->playback->sound)) {
        fn_822C72E0(self, "SaveComplete");
    }
}

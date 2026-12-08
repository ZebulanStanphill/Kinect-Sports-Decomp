typedef struct Sp_82493900 {
    int *px;
    int *rep;
} Sp_82493900;

typedef struct Actor_82493900 {
    char pad0[0x234];
    int frame; /* 0x234 */
} Actor_82493900;

typedef struct Audio_82493900 {
    char pad0[0x174];
    char *events; /* 0x174 */
} Audio_82493900;

typedef struct Scene_82493900 {
    char pad0[0x30];
    Sp_82493900 *actorsBegin; /* 0x30 */
    Sp_82493900 *actorsEnd;   /* 0x34 */
} Scene_82493900;

typedef struct Replay_82493900 {
    char pad0[0x1c];
    int startFrame;       /* 0x1c */
    char pad20[0xc];
    float duration;       /* 0x2c */
    int pad30;
    unsigned int fromKey; /* 0x34 */
    unsigned int toKey;   /* 0x38 */
    int pad3c;
    float time;           /* 0x40 */
    int musicStopped;     /* 0x44 */
    Scene_82493900 *scene; /* 0x48 */
} Replay_82493900;

extern float fn_82490F58(void *timeline, unsigned int from, unsigned int to);
extern int fn_82490EA0(void *timeline, int frame, float step);
extern void fn_8243D2D8(void *events, const char *name, int a, int b);
extern Sp_82493900 *fn_82522588(Sp_82493900 *out, Sp_82493900 *in);
extern void fn_822315A0(int *rep);
extern void fn_8242E858(Scene_82493900 *scene, int index);

void fn_82493900(Replay_82493900 *self, float dt, int frame, void *timeline)
{
    float time;
    float duration;
    float progress;
    Scene_82493900 *scene;
    Sp_82493900 *it;
    int relative;
    int index;

    time = dt + self->time;
    self->time = time;
    duration = self->duration;
    progress = fn_82490F58(timeline, self->fromKey, self->toKey) / duration;
    if (self->musicStopped == 0 && progress < 13.5f && time / duration > progress - 2.5f) {
        fn_8243D2D8(((Audio_82493900 *)self->scene)->events + 8, "event_replay_music_stop", 0, 0);
        self->musicStopped = 1;
    }
    scene = self->scene;
    relative = frame - self->startFrame;
    for (it = scene->actorsBegin; it != scene->actorsEnd; it++) {
        Sp_82493900 actor;

        ((Actor_82493900 *)fn_82522588(&actor, it)->px)->frame = relative;
        if (actor.rep != 0) {
            fn_822315A0(actor.rep);
        }
    }
    index = fn_82490EA0(timeline, frame, 0.05f);
    if (index != -1) {
        fn_8242E858(self->scene, index);
    }
}

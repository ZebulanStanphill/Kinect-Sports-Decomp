/* ui::VideoTutorial update: steps the tutorial through its intro, video and outro states and asks
 * for the next state once the wipe, the timers or the video player allow it. */
typedef struct Hooks_8228FC38 {
    char pad00[0x20];
    int (*isWipeDone)(void);  /* 0x20 */
    int (*isWipeReady)(void); /* 0x24 */
} Hooks_8228FC38;

typedef struct Player_8228FC38 {
    char pad00[0x18];
    void *video; /* 0x18 */
} Player_8228FC38;

typedef struct VideoState_8228FC38 {
    int state; /* 0x0 */
    int value; /* 0x4 */
} VideoState_8228FC38;

typedef struct RenderFlags_8228FC38 {
    char pad00[0x3];
    unsigned char pad03 : 3;  /* 0x03 */
    unsigned char frozen : 1; /* 0x03, mask 0x10 */
    unsigned char low : 4;
} RenderFlags_8228FC38;

typedef struct RenderState_8228FC38 {
    char pad00[0x8];
    unsigned char *flags; /* 0x08 */
} RenderState_8228FC38;

typedef struct Renderer_8228FC38 {
    char pad00[0xf0];
    RenderState_8228FC38 *state; /* 0xf0 */
} Renderer_8228FC38;

typedef struct VideoTutorial_8228FC38 {
    int pad00;
    int nextState; /* 0x04 */
    int state;     /* 0x08 */
    char pad0c[0x8];
    void *movie; /* 0x14 */
    int pad18;
    Player_8228FC38 *player; /* 0x1c */
    char pad20[0x30];
    void *prompt; /* 0x50 */
    int pad54;
    int active;         /* 0x58 */
    int wipe;           /* 0x5c */
    int closing;        /* 0x60 */
    unsigned int sound; /* 0x64 */
    int paused;         /* 0x68 */
    int videoStarted;   /* 0x6c */
    int musicPending;   /* 0x70 */
    int skipPressed;    /* 0x74 */
    int skipHeld;       /* 0x78 */
    int finished;       /* 0x7c */
    int aborted;        /* 0x80 */
    int cancelled;      /* 0x84 */
    int wipeDone;       /* 0x88 */
    char pad8c[0x8];
    float timer; /* 0x94 */
} VideoTutorial_8228FC38;

extern Hooks_8228FC38 lbl_83276774;
extern Renderer_8228FC38 *lbl_83265988;

int *fn_82512C30(void);
void fn_8228F478(VideoTutorial_8228FC38 *self, const char *event);
void fn_8228F3E8(VideoTutorial_8228FC38 *self);
void fn_8228F738(VideoTutorial_8228FC38 *self, int effect);
void fn_82512A48(unsigned int id);
void fn_82672C20(void *movie, const char *method, void *arguments, int count);
void fn_8228F4F0(VideoTutorial_8228FC38 *self);
void fn_82BFEDE8(void *video, VideoState_8228FC38 *out);
void fn_822848B8(void *prompt);
void fn_8228F078(VideoTutorial_8228FC38 *self);
int fn_825552C8(Player_8228FC38 *player);
void fn_8266F628(void *movie, unsigned int frame);

static __forceinline int IsWipeDone(void)
{
    return lbl_83276774.isWipeDone != 0 ? lbl_83276774.isWipeDone() : 0;
}

static __forceinline int IsWipeReady(void)
{
    return lbl_83276774.isWipeReady != 0 ? lbl_83276774.isWipeReady() : 0;
}

static __forceinline void SetFlag(unsigned char *flags, unsigned char mask)
{
    *flags |= mask;
}

static __forceinline int IsClosed(VideoTutorial_8228FC38 *self)
{
    if (self->active != 0) {
        if (self->wipe != 0) {
            return self->wipeDone;
        }
        return IsWipeDone();
    }
    return 1;
}

static __forceinline int CanOpen(VideoTutorial_8228FC38 *self)
{
    if (self->active != 0) {
        if (self->wipe != 0) {
            return 1;
        }
        return IsWipeDone();
    }
    return 1;
}

static __forceinline void GetVideoState(Player_8228FC38 *player, VideoState_8228FC38 *state)
{
    if (player->video == 0) {
        state->state = 1;
    } else {
        fn_82BFEDE8(player->video, state);
    }
}

static __forceinline void ReleasePrompt(VideoTutorial_8228FC38 *self)
{
    if (self->prompt != 0) {
        fn_822848B8(self->prompt);
        self->prompt = 0;
    }
}

void fn_8228FC38(VideoTutorial_8228FC38 *self, float dt)
{
    if (self->musicPending != 0 && *fn_82512C30() != 0) {
        fn_8228F478(self, "bgmusic");
        self->musicPending = 0;
    }
    switch (self->state) {
    case 9: {
        if (IsClosed(self)) {
            fn_8228F3E8(self);
            fn_8228F738(self, 0);
            if (self->sound != 0) {
                fn_82512A48(self->sound);
                self->sound = 0;
            }
            if (self->paused != 0) {
                self->paused = 0;
                fn_8228F478(self, "gameresume");
            }
            if (self->active != 0) {
                self->nextState = 10;
            }
        }
        if (self->active == 0) {
            self->timer += dt;
            if (self->timer >= 0.75f) {
                self->nextState = 10;
            }
        }
        break;
    }
    case 7:
        self->timer += dt;
        if (self->timer >= 6.0f) {
            fn_82672C20(self->movie, "_root.tutorialCtrl.endOuttro", 0, 0);
            self->nextState = 8;
        }
        break;
    case 5: {
        VideoState_8228FC38 state;
        int ended;

        if (self->skipPressed != 0 || self->skipHeld != 0) {
            if (self->prompt == 0) {
                int ready;

                if (self->active != 0 && self->wipe == 0) {
                    ready = IsWipeReady();
                } else {
                    ready = 1;
                }
                if (ready != 0) {
                    fn_8228F4F0(self);
                }
            }
        }
        GetVideoState(self->player, &state);
        ended = state.state == 7;
        if (self->aborted != 0) {
            ReleasePrompt(self);
            if (lbl_83265988 != 0) {
                unsigned char *flags = lbl_83265988->state->flags;

                if (flags[3] & 0x10) {
                    self->nextState = 9;
                    break;
                }
                SetFlag(&flags[3], 0x10);
            }
            fn_8228F078(self);
            fn_8228F3E8(self);
            fn_82672C20(self->movie, "_root.tutorialCtrl.startOuttro", 0, 0);
            self->nextState = 6;
        } else if (self->finished != 0 || self->cancelled != 0 || ended) {
            VideoState_8228FC38 last;

            GetVideoState(self->player, &last);
            if (self->videoStarted == 0 && self->player != 0 && last.state == 3) {
                self->videoStarted = fn_825552C8(self->player);
            }
            ReleasePrompt(self);
            self->nextState = 9;
        }
        break;
    }
    case 3:
        self->timer += dt;
        if (self->timer >= 2.0f) {
            fn_82672C20(self->movie, "_root.tutorialCtrl.endIntro", 0, 0);
            self->nextState = 4;
        }
        break;
    case 1:
        if (CanOpen(self)) {
            self->musicPending = 1;
            fn_8228F738(self, 1);
            fn_8266F628(self->movie, 0);
            fn_82672C20(self->movie, "_root.tutorialCtrl.startIntro", 0, 0);
            self->nextState = 2;
        }
        break;
    }
}

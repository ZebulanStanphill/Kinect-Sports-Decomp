#include <algorithm>
#include <vector>
#include "xdk/vectorintrinsics.h"

struct String_822B8768 {
    int pad[7];
};

struct Callback_822B8768 {
    char storage[0x10];
    void *impl; /* 0x10 */
};

struct Weights_822B8768 {
    char pad0[0xe8];
    std::vector<float> current; /* 0xe8 */
    std::vector<float> target;  /* 0xf8 */
    char pad108[8];
    int pending;   /* 0x110 */
    int completed; /* 0x114 */
};

struct Owner_822B8768 {
    char pad0[0x190];
    char listeners[4]; /* 0x190 */
};

struct Label_822B8768 {
    char pad0[4];
    int skeleton; /* 0x04 */
    char pad8[4];
    String_822B8768 text; /* 0x0c */
};

struct Motion_822B8768 {
    char pad0[0x30];
    __vector4 offset; /* 0x30 */
    int valid;        /* 0x40 */
    int count;        /* 0x44 */
    char pad48[0x84];
    int frames; /* 0xcc */
};

struct Track_822B8768 {
    char pad0[0x84];
    unsigned char leftActive; /* 0x84 */
    char pad85[0x7f];
    unsigned char rightActive; /* 0x104 */
    char pad105[0x13];
    int blend; /* 0x118 */
    char pad11C[4];
    int leftTime;  /* 0x120 */
    int leftCount; /* 0x124 */
    int leftFade;  /* 0x128 */
    char pad12C[4];
    int leftState; /* 0x130 */
    char pad134[0x10];
    int rightBlend; /* 0x144 */
    char pad148[4];
    int rightTime;  /* 0x14c */
    int rightCount; /* 0x150 */
    int rightFade;  /* 0x154 */
    char pad158[4];
    int rightState; /* 0x15c */
};

struct Tracker_822B8768 {
    char pad0[0xc];
    Owner_822B8768 *owner;     /* 0x0c */
    Weights_822B8768 *weights; /* 0x10 */
    char pad14[0x14];
    Label_822B8768 label; /* 0x28 */
    char pad50[4];
    int lost;       /* 0x54 */
    int lostTime;   /* 0x58 */
    int lostCount;  /* 0x5c */
    int confidence; /* 0x60 */
    char pad64[0xc];
    Motion_822B8768 motion; /* 0x70 */
    char pad140[0x10];
    Track_822B8768 track; /* 0x150 */
    char pad2B0[0x10];
    char gestures[0x6c]; /* 0x2c0 */
    int fader;           /* 0x32c */
    char pad330[4];
    int fader2; /* 0x334 */
    char pad338[4];
    float fade; /* 0x33c */
    char pad340[8];
    float speedX; /* 0x348 */
    char pad34C[8];
    float speedY; /* 0x354 */
    char pad358[8];
    float speedZ; /* 0x360 */
    float speedW; /* 0x364 */
};

extern "C" {
void fn_8255F788(int fader, float value);
void fn_824CA800(char *listeners, Callback_822B8768 *callback);
void fn_82359C18(Callback_822B8768 *callback);
void fn_827F5708(void *target, float value);
void fn_827F3580(int target, float from, float to, int curve);
void fn_82230360(String_822B8768 *self, const char *text, unsigned int length);
void fn_8234EED8(Label_822B8768 *label);
String_822B8768 *fn_82230110(String_822B8768 *self, const char *text);
void fn_82230300(String_822B8768 *self, int built, int newSize);
void fn_8234C258(Track_822B8768 *track, int side, String_822B8768 *name);
void fn_8234B020(char *gestures);
extern const char lbl_821AC494[];
extern float lbl_821CA45C[];
}

static void ResetMotion_822B8768(Motion_822B8768 *motion)
{
    motion->count = 0;
    motion->frames = 0;
    motion->valid = 0;
    motion->offset = __VMXGetReg(77);
}

extern "C" void fn_822B8768(Tracker_822B8768 *self)
{
    Callback_822B8768 callback;
    String_822B8768 name;
    Weights_822B8768 *weights;
    Track_822B8768 *track;
    Label_822B8768 *label;

    fn_8255F788((int)self->owner, 0.0f);
    callback.impl = 0;
    fn_824CA800(self->owner->listeners, &callback);
    fn_82359C18(&callback);
    {
        float one = lbl_821CA45C[1];
        weights = self->weights;
        {
            int *pPending = &weights->pending;
            *pPending = 0;
        }
        weights->completed = 0;
        weights = self->weights;
        std::fill(weights->current.begin(), weights->current.end(), one);
        std::fill(weights->target.begin(), weights->target.end(), one);
    }
    fn_827F5708(weights, 0.0f);
    label = &self->label;
    fn_827F3580(self->label.skeleton, 0.0f, 0.0f, 0x12);
    self->lost = 0;
    self->lostTime = 0;
    self->lostCount = 0;
    {
        int *pConfidence = &self->confidence;
        *pConfidence = 1;
    }
    fn_82230360(&label->text, "untracked", 9);
    fn_8234EED8(label);
    ResetMotion_822B8768(&self->motion);
    track = &self->track;
    if (track->blend != 0) {
        fn_827F3580(track->blend, 0.0f, 0.0f, 0x12);
        fn_827F3580(track->rightBlend, 0.0f, 0.0f, 0x12);
        track->leftTime = 0;
        track->leftCount = 0;
        track->rightTime = 0;
        track->rightCount = 0;
        fn_82230110(&name, lbl_821AC494);
        fn_8234C258(track, 0, &name);
        fn_8234C258(track, 1, &name);
        fn_827F5708((void *)track->leftFade, 0.0f);
        track->leftState = 0;
        fn_827F5708((void *)track->rightFade, 0.0f);
        track->rightState = 0;
        fn_82230300(&name, 1, 0);
    }
    track->leftActive = 0;
    track->rightActive = 0;
    fn_8234B020(self->gestures);
    fn_8255F788(self->fader, 0.0f);
    self->fade = 0.0f;
    if (self->fader2 != 0) {
        fn_827F5708((void *)self->fader2, 0.0f);
    }
    self->speedX = 0.0f;
    self->speedY = 0.0f;
    self->speedZ = 0.0f;
    self->speedW = 0.0f;
}

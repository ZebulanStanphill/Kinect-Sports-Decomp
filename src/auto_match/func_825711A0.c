// Sets up an animation job: clears its two arrays, applies the "findbymsg" message-driven
// defaults when the animation name asks for them, looks the clip name up in the model's clip
// name table (-3 for "findbymsg", -1 when missing, then 0) and stores the playback scale.

typedef struct Array_825711A0 {
    void *begin;                    // 0x00
    void *end;                      // 0x04
    void *capacity;                 // 0x08
    unsigned short elementSize;     // 0x0c
    unsigned short growBy;          // 0x0e
    unsigned short count;           // 0x10
    unsigned short pad12;
} Array_825711A0;                   // 0x14

typedef struct Track_825711A0 {
    char pad00[0x10];
    int blend;                      // 0x10
    int blendTarget;                // 0x14
    int fadeIn;                     // 0x18
    int fadeTarget;                 // 0x1c
    int fadeOut;                    // 0x20
    int loopTarget;                 // 0x24
    char pad28[0xc];
    int mode;                       // 0x34
    int message;                    // 0x38
} Track_825711A0;

typedef struct Animation_825711A0 {
    Array_825711A0 events;          // 0x00
    Array_825711A0 keys;            // 0x14
    char pad28[4];
    Track_825711A0 track;           // 0x2c
    char pad68[0x20];
    float weight;                   // 0x88
    float time;                     // 0x8c
    char pad90[8];
    int playMode;                   // 0x98
    int blendMode;                  // 0x9c
    char padA0[0x24];
    int clip;                       // 0xc4
    float scale;                    // 0xc8
    char padCC[0x3c];
    unsigned int flags;             // 0x108
} Animation_825711A0;

typedef struct ClipTable_825711A0 {
    int rows;                       // 0x00
    int clipCount;                  // 0x04
    char pad08[0xc];
    unsigned char data[1];          // 0x14
} ClipTable_825711A0;

typedef struct Model_825711A0 {
    char pad000[0xbbc];
    ClipTable_825711A0 *clips;      // 0xbbc
} Model_825711A0;

typedef struct Tuning_825711A0 {
    char pad00[0x50];
    float messageWeight;            // 0x50
} Tuning_825711A0;

extern Tuning_825711A0 lbl_831D4558;
extern void fn_8251E370(Array_825711A0 *array, int elementSize, int count);
extern int fn_82526A20(const char *a, const char *b);

static __forceinline int CompareNames(const unsigned char *a, const unsigned char *b)
{
    unsigned char c1 = *a;
    unsigned char c2 = *b;

    while (c1 == c2) {
        a++;
        b++;
        if (c1 == 0) {
            return 0;
        }
        c2 = *b;
        c1 = *a;
    }
    return c1 - c2;
}

static __forceinline int FindClip(Model_825711A0 *model, const unsigned char *name)
{
    ClipTable_825711A0 *table = model->clips;
    const unsigned char *entry = table->data + (table->clipCount + 8) * table->rows * 8;
    const unsigned char *end = entry + table->clipCount * 0x40;
    int index = 0;

    for (; entry < end; entry += 0x40, index++) {
        if (CompareNames(entry, name) == 0) {
            return index;
        }
    }
    return -1;
}

void fn_825711A0(Animation_825711A0 *self, const char *animationName, const char *clipName, float scale,
                 Model_825711A0 *model)
{
    Track_825711A0 *track;

    fn_8251E370(&self->keys, 0xc, 0);
    fn_8251E370(&self->events, 0xd0, 0);
    self->flags |= 0xc;
    if (animationName != 0 && fn_82526A20(animationName, "findbymsg") == 0) {
        track = &self->track;
        self->flags |= 0x13;
        self->track.message = -1;
        self->track.mode = -2;
        self->track.blend = 0;
        self->track.fadeIn = -1;
        self->track.blendTarget = 0;
        self->track.fadeTarget = 0;
        self->track.loopTarget = -1;
        self->track.fadeOut = 0;
        self->time = 0.0f;
        self->weight = lbl_831D4558.messageWeight;
        if (track != 0 && track->message > -1) {
            self->flags |= 0x10;
        }
        self->playMode = 1;
        self->blendMode = 2;
    }
    self->clip = -1;
    if (clipName != 0) {
        if (fn_82526A20(clipName, "findbymsg") == 0) {
            self->clip = -3;
        } else {
            self->clip = FindClip(model, (const unsigned char *)clipName);
        }
    }
    if (self->clip == -1) {
        self->clip = 0;
    }
    self->scale = scale;
}

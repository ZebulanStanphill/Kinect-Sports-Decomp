typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Joint_824AE188 {
    __vector4 position; /* 0x0 */
    char pad10[0x100 - 0x10];
} Joint_824AE188;

typedef struct Body_824AE188 {
    char pad0[0x40];
    Joint_824AE188 *joints; /* 0x40 */
    char pad44[0x48 - 0x44];
    unsigned int frame; /* 0x48 */
} Body_824AE188;

typedef struct Sample_824AE188 {
    __vector4 head;     /* 0x0 */
    __vector4 neck;     /* 0x10 */
    __vector4 spine;    /* 0x20 */
    float time;         /* 0x30 */
    float lean;         /* 0x34 */
    unsigned int frame; /* 0x38 */
} Sample_824AE188;

typedef struct History_824AE188 {
    Sample_824AE188 *begin; /* 0x0 */
    Sample_824AE188 *end;   /* 0x4 */
    Sample_824AE188 *first; /* 0x8 */
    Sample_824AE188 *next;  /* 0xc */
    unsigned int count;     /* 0x10 */
} History_824AE188;

typedef struct Tracker_824AE188 {
    char pad0[4];
    History_824AE188 history; /* 0x4 */
    char pad18[0x1d - 0x18];
    unsigned char enabled; /* 0x1d */
} Tracker_824AE188;

typedef struct Self_824AE188 {
    char pad0[0x3c];
    Tracker_824AE188 *tracker; /* 0x3c */
} Self_824AE188;

typedef struct Source_824AE188 Source_824AE188;

typedef struct SourceVt_824AE188 {
    void (*GetUser)(Source_824AE188 *self, void *user, int *index);
    void (*GetBody)(Source_824AE188 *self, int index, Body_824AE188 **body);
} SourceVt_824AE188;

struct Source_824AE188 {
    SourceVt_824AE188 *vt;
};

typedef struct User_824AE188 {
    int id;
    int flags;
} User_824AE188;

extern const float lbl_8218E8E8;

extern void *fn_82F4EBC0(unsigned char id);
extern float fn_82F4ED08(void *clock);
extern void fn_824AE6C0(History_824AE188 *history, Sample_824AE188 *sample);

static __forceinline Sample_824AE188 *At(History_824AE188 *history, int index)
{

    if (index >= history->end - history->first) {
        index -= history->end - history->begin;
    }
    return &history->first[index];
}

void fn_824AE188(Self_824AE188 *self, Source_824AE188 *source)
{
    if (self->tracker->enabled) {
        Body_824AE188 *body;
        int index;
        User_824AE188 user;
        Tracker_824AE188 *tracker;
        unsigned int count;
        Joint_824AE188 *joints;
        __vector4 head;
        __vector4 neck;
        __vector4 spine;

        source->vt->GetUser(source, &user, &index);
        source->vt->GetBody(source, index, &body);
        joints = body->joints;
        head = joints[0].position;
        neck = joints[1].position;
        spine = joints[2].position;
        {
            Sample_824AE188 sample;
            sample.head = head;
            sample.neck = neck;
            sample.spine = spine;
            sample.time = fn_82F4ED08(fn_82F4EBC0(0));
            tracker = self->tracker;
            count = tracker->history.count;
            sample.frame = body->frame;
            sample.lean = -((sample.spine.vector4_f32[2] - sample.neck.vector4_f32[2]) * lbl_8218E8E8 +
                            sample.neck.vector4_f32[2] - sample.head.vector4_f32[2]);
            if (count == 0 || At(&tracker->history, count - 1)->frame != sample.frame) {
                fn_824AE6C0(&tracker->history, &sample);
            }
        }
    }
}

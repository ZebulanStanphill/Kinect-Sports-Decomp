/* The original copies colours as two 8-byte words (ld/std), so the type has a 64-bit view. */
typedef union Color_8260E9F8 {
    struct {
        float r;
        float g;
        float b;
        float a;
    } c;
    unsigned __int64 words[2];
} Color_8260E9F8;

typedef struct Tint_8260E9F8 {
    char pad0[0x48];
    float pulse;   /* 0x48 */
    float phase;   /* 0x4c */
    int enabled;   /* 0x50 */
    float time;    /* 0x54 */
    int direction; /* 0x58 */
} Tint_8260E9F8;

typedef struct Model_8260E9F8 {
    char pad0[0x20];
    Tint_8260E9F8 tint; /* 0x20 */
} Model_8260E9F8;

typedef struct Obj_8260E9F8 {
    char pad0[0x8c0];
    Model_8260E9F8 *model;
} Obj_8260E9F8;

typedef struct Entry_8260E9F8 {
    char pad0[0x10];
    Obj_8260E9F8 *obj;
    char pad14[0x1c];
} Entry_8260E9F8;

typedef struct Owner_8260E9F8 {
    char pad0[0x88];
    float time; /* 0x88 */
    char pad8c[0xd8 - 0x8c];
    Entry_8260E9F8 *entries;
} Owner_8260E9F8;

typedef struct Msg_8260E9F8 {
    char pad0[4];
    float startTime;     /* 0x04 */
    float endTime;       /* 0x08 */
    char padc[4];
    unsigned int color;  /* 0x10 */
    unsigned char id;    /* 0x14 */
    char pad15[3];
    float brightness;    /* 0x18 */
    float pulseFrom;     /* 0x1c */
    float pulseTo;       /* 0x20 */
    int forward;         /* 0x24 */
} Msg_8260E9F8;

extern int fn_82569980(Owner_8260E9F8 *owner, unsigned char id);
extern float fn_82539560(float x, float inMin, float inMax, float outMin, float outMax);
extern void fn_82552F88(unsigned int packed, Color_8260E9F8 *out);
extern void fn_82553008(Tint_8260E9F8 *tint, const Color_8260E9F8 *color);
extern Color_8260E9F8 lbl_82196290;

void fn_8260E9F8(Owner_8260E9F8 *owner, int unused, Msg_8260E9F8 *msg, int unused2, int state)
{
    int idx;
    Obj_8260E9F8 *obj;
    Model_8260E9F8 *model;

    idx = fn_82569980(owner, msg->id);
    obj = (idx != -1) ? owner->entries[idx].obj : 0;
    if (obj != 0) {
        if (state == 2) {
            model = obj->model;
            if (model != 0) {
                Color_8260E9F8 color;
                Tint_8260E9F8 *tint;
                int forward;
                float t = fn_82539560(owner->time, msg->startTime, msg->endTime, 0.0f, 1.0f);
                float pulse = (msg->pulseTo - msg->pulseFrom) * t + msg->pulseFrom;

                fn_82552F88(msg->color, &color);
                color.c.r = (color.c.r - 1.0f) * t + 1.0f;
                color.c.g = (color.c.g - 1.0f) * t + 1.0f;
                color.c.b = (color.c.b - 1.0f) * t + 1.0f;
                color.c.a = (color.c.a - 1.0f) * t + 1.0f;
                color.c.r *= msg->brightness;
                color.c.g *= msg->brightness;
                color.c.b *= msg->brightness;
                forward = msg->forward;
                tint = &model->tint;
                if (tint->pulse == 0.0f) {
                    tint->phase = 0.0f;
                }
                tint->pulse = pulse;
                tint->enabled = 0;
                tint->time = 0.0f;
                if (forward != 0) {
                    tint->direction = 1;
                } else {
                    tint->direction = -1;
                }
                fn_82553008(tint, &color);
            }
        } else if (state == 1 || state == 3) {
            model = obj->model;
            if (model != 0 && msg->forward != 0) {
                fn_82553008(&model->tint, &lbl_82196290);
            }
        }
    }
}

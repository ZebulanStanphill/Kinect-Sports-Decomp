/* The original copies colours as two 8-byte words (ld/std), so the type has a 64-bit view. */
typedef union Color_8260ECA8 {
    struct {
        float r;
        float g;
        float b;
        float a;
    } c;

    unsigned __int64 words[2];
} Color_8260ECA8;

typedef struct Tint_8260ECA8 {
    char pad0[0x10];
    float hue;        /* 0x10 */
    float saturation; /* 0x14 */
    float value;      /* 0x18 */
    char pad1c[4];
    Color_8260ECA8 color; /* 0x20 */
} Tint_8260ECA8;

typedef struct Model_8260ECA8 {
    char pad0[0x20];
    Tint_8260ECA8 tint; /* 0x20 */
} Model_8260ECA8;

typedef struct Obj_8260ECA8 {
    char pad0[0x8c0];
    Model_8260ECA8 *model;
} Obj_8260ECA8;

typedef struct Entry_8260ECA8 {
    char pad0[0x10];
    Obj_8260ECA8 *obj;
    char pad14[0x1c];
} Entry_8260ECA8;

typedef struct Owner_8260ECA8 {
    char pad0[0xd8];
    Entry_8260ECA8 *entries;
} Owner_8260ECA8;

typedef struct Msg_8260ECA8 {
    char pad0[0x10];
    unsigned int color;
    unsigned char id;
} Msg_8260ECA8;

extern int fn_82569980(Owner_8260ECA8 *owner, unsigned char id);
extern void fn_82552F88(unsigned int packed, Color_8260ECA8 *out);
extern void fn_8254A870(float red, float green, float blue, float *hue, float *saturation, float *value);

void fn_8260ECA8(Owner_8260ECA8 *owner, int unused, Msg_8260ECA8 *msg)
{
    int idx;
    Obj_8260ECA8 *obj;
    Model_8260ECA8 *model;
    Color_8260ECA8 color;

    idx = fn_82569980(owner, msg->id);
    obj = (idx != -1) ? owner->entries[idx].obj : 0;
    if (obj != 0) {
        model = obj->model;
        if (model != 0) {
            Tint_8260ECA8 *tint;

            fn_82552F88(msg->color, &color);
            tint = &model->tint;
            tint->color = color;
            fn_8254A870(color.c.r, color.c.g, color.c.b, &tint->hue, &tint->saturation, &tint->value);
        }
    }
}

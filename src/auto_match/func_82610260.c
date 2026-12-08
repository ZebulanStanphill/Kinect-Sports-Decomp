typedef struct Rect_82610260 {
    float x;
    float y;
    float w;
    float h;
    float a;
    float b;
} Rect_82610260;

typedef struct Target_82610260 {
    char pad0[0x40c];
    Rect_82610260 rect;
} Target_82610260;

typedef struct Self_82610260 {
    char pad0[0x60];
    Target_82610260 **target;
} Self_82610260;

typedef struct Event_82610260 {
    char pad0[8];
    float f8;
    char padc[4];
    Rect_82610260 rect;
} Event_82610260;

typedef struct State_82610260 {
    char pad0[0x10];
    Rect_82610260 saved;
    int count;
    int haveSaved;
} State_82610260;

extern State_82610260 lbl_832823B0;
extern float lbl_82193C20[];

static __forceinline void SetPos(Target_82610260 *t, float x, float y)
{
    t->rect.x = x;
    t->rect.y = y;
}

static __forceinline void SetSize(Target_82610260 *t, float w, float h)
{
    t->rect.h = h;
    t->rect.w = w;
}

void fn_82610260(Self_82610260 *self, int unused1, Event_82610260 *ev, int unused2, int mode)
{
    Target_82610260 *t = self->target ? *self->target : 0;

    if (mode == 0) {
        if (lbl_832823B0.haveSaved == 0) {
            lbl_832823B0.saved.x = t->rect.x;
            lbl_832823B0.saved.y = t->rect.y;
            lbl_832823B0.saved.w = t->rect.w;
            lbl_832823B0.saved.h = t->rect.h;
            lbl_832823B0.saved.a = t->rect.a;
            lbl_832823B0.saved.b = t->rect.b;
            lbl_832823B0.haveSaved = 1;
        }
        if (ev->f8 != 0.0f) {
            lbl_832823B0.count++;
        }
        SetPos(t, ev->rect.x, ev->rect.y);
        SetSize(t, ev->rect.w * lbl_82193C20[40], ev->rect.h * lbl_82193C20[40]);
        t->rect.a = ev->rect.a;
        t->rect.b = ev->rect.b;
        return;
    }
    if (mode == 1) {
        if (--lbl_832823B0.count == 0) {
            goto restore;
        }
    }
    if (mode != 3) {
        return;
    }
restore:
    SetPos(t, lbl_832823B0.saved.x, lbl_832823B0.saved.y);
    SetSize(t, lbl_832823B0.saved.w * lbl_82193C20[40], lbl_832823B0.saved.h * lbl_82193C20[40]);
    t->rect.a = lbl_832823B0.saved.a;
    t->rect.b = lbl_832823B0.saved.b;
    lbl_832823B0.haveSaved = 0;
    lbl_832823B0.count = 0;
}

#include "xdk/vectorintrinsics.h"

typedef struct Rect_8229BE10 {
    float x0;
    float y0;
    float x1;
    float y1;
} Rect_8229BE10;

typedef struct Manager_8229BE10 {
    char pad0[0xe4];
    void *strings; /* 0xe4 */
    char padE8[4];
    Rect_8229BE10 *bounds; /* 0xec */
} Manager_8229BE10;

typedef struct Player_8229BE10 Player_8229BE10;

typedef struct PlayerVt_8229BE10 {
    void *slot0;
    int (*isTracked)(Player_8229BE10 *self);
} PlayerVt_8229BE10;

struct Player_8229BE10 {
    PlayerVt_8229BE10 *vt;
};

typedef struct WString_8229BE10 {
    union {
        unsigned short buf[8];
        unsigned short *ptr;
    } bx;

    unsigned int size;
    unsigned int res;
} WString_8229BE10;

typedef struct Panel_8229BE10 {
    char pad0[0x10];
    int split; /* 0x10 */
    char pad14[0x10];
    int hidden; /* 0x24 */
    char pad28[0x48];
    WString_8229BE10 left; /* 0x70 */
    char pad88[4];
    WString_8229BE10 right; /* 0x8c */
    char padA4[0x14];
    int states[2]; /* 0xb8 */
} Panel_8229BE10;

typedef struct Entry_8229BE10 {
    int state;
    int outside;
    __vector4 pos;
    const char *name;
} Entry_8229BE10;

extern unsigned short lbl_820E975C;

extern Manager_8229BE10 *fn_8249ABC0(void);
extern Player_8229BE10 *fn_82F4EBE8(unsigned int index);
extern void fn_82F52188(__vector4 *out, Player_8229BE10 *player, int mode);
extern int fn_8249F490(Rect_8229BE10 *rect, __vector4 pos);
extern int fn_82528BF8(void *table, const char *key, unsigned short *out, int size, int a, int b);
extern int fn_82528EE0(unsigned short *buf, int size, const unsigned short *format, ...);
extern void fn_8229CB40(Panel_8229BE10 *self, const unsigned short *left, const unsigned short *right);
extern void fn_8229CAD0(Panel_8229BE10 *self, const unsigned short *text);

static __forceinline const unsigned short *CStr(WString_8229BE10 *s)
{
    if (s->res >= 8)
        return s->bx.ptr;
    return s->bx.buf;
}

void fn_8229BE10(Panel_8229BE10 *self)
{
    Entry_8229BE10 entries[2];
    Entry_8229BE10 temp;
    Rect_8229BE10 bounds;
    __vector4 pos;
    Player_8229BE10 *player;
    Entry_8229BE10 *e;
    unsigned short text[256];
    int changed;
    int count;
    int n;
    int i;
    unsigned int index;

    for (i = 0; i < 2; i++) {
        entries[i].state = 0;
        entries[i].pos = __VMXGetReg(77);
        entries[i].outside = 0;
        entries[i].name = 0;
    }
    count = 0;
    bounds = *fn_8249ABC0()->bounds;
    for (index = 0; index < 2; index++) {
        player = fn_82F4EBE8(index);
        if (player != 0 && player->vt->isTracked(player) != 0) {
            fn_82F52188(&pos, player, 1);
            e = &entries[count];
            e->pos = pos;
            if (fn_8249F490(&bounds, pos) != 0)
                e->state = 1;
            else
                e->outside = 1;
            count++;
            if (count == 2)
                break;
        }
    }
    changed = 0;
    if (self->split != 0) {
        n = 2;
        if (count == 2 && entries[0].pos.vector4_f32[0] < entries[1].pos.vector4_f32[0]) {
            temp = entries[0];
            entries[0] = entries[1];
            entries[1] = temp;
        }
    } else {
        n = 1;
        if (count == 2 && entries[0].pos.vector4_f32[2] < entries[1].pos.vector4_f32[2])
            entries[0] = entries[1];
    }
    for (i = 0; i < n; i++) {
        e = &entries[i];
        if (e->outside != 0) {
            if (e->pos.vector4_f32[0] > bounds.x1)
                e->state = 3;
            else if (e->pos.vector4_f32[0] < bounds.x0)
                e->state = 2;
            else if (e->pos.vector4_f32[2] > bounds.y1)
                e->state = 4;
            else if (e->pos.vector4_f32[2] < bounds.y0)
                e->state = 5;
        }
        if (e->state != self->states[i]) {
            switch (e->state) {
            case 0:
                e->name = "stateLostSmall";
                break;
            case 2:
                e->name = "stateLeft";
                break;
            case 3:
                e->name = "stateRight";
                break;
            case 5:
                e->name = "stateForward";
                break;
            case 4:
                e->name = "stateBackward";
                break;
            }
            changed = 1;
            self->states[i] = e->state;
        }
    }
    if (changed == 0)
        return;
    if (self->split != 0) {
        unsigned short left[256] = {lbl_820E975C};
        unsigned short right[256] = {lbl_820E975C};
        const unsigned short *leftText = CStr(&self->left);
        const unsigned short *rightText = CStr(&self->right);

        if (entries[0].name != 0 && self->hidden != 1) {
            void *strings = fn_8249ABC0()->strings;
            if (fn_82528BF8(strings, entries[0].name, left, 0x100, 0, 0) == 0)
                fn_82528EE0(left, 0x100, &lbl_820E975C);
            leftText = left;
        }
        if (entries[1].name != 0 && self->hidden != 2) {
            void *strings = fn_8249ABC0()->strings;
            if (fn_82528BF8(strings, entries[1].name, right, 0x100, 0, 0) == 0)
                fn_82528EE0(right, 0x100, &lbl_820E975C);
            rightText = right;
        }
        fn_8229CB40(self, leftText, rightText);
    } else {

        if (entries[0].name != 0) {
            void *strings = fn_8249ABC0()->strings;
            if (fn_82528BF8(strings, entries[0].name, text, 0x100, 0, 0) == 0)
                fn_82528EE0(text, 0x100, &lbl_820E975C);
            fn_8229CAD0(self, text);
        } else {
            fn_8229CAD0(self, CStr(&self->left));
        }
    }
}

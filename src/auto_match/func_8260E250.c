#include "xdk/vectorintrinsics.h"

typedef struct View_8260E250 {
    char pad0[0x10];
    __vector4 position; /* 0x10 */
} View_8260E250;

typedef struct Camera_8260E250 {
    char pad0[0x250];
    View_8260E250 *view; /* 0x250 */
} Camera_8260E250;

typedef struct Obj_8260E250 {
    char pad0[0x50];
    __vector4 position; /* 0x50 */
} Obj_8260E250;

typedef struct Entry_8260E250 {
    char pad0[0x10];
    Obj_8260E250 *obj;
    char pad14[0x1c];
} Entry_8260E250;

typedef struct Owner_8260E250 {
    char pad0[0xd8];
    Entry_8260E250 *entries;
} Owner_8260E250;

typedef struct Name_8260E250 {
    unsigned int hash;
} Name_8260E250;

typedef struct Msg_8260E250 {
    char pad0[0x10];
    unsigned char id; /* 0x10 */
    char pad11[3];
    Name_8260E250 name; /* 0x14 */
} Msg_8260E250;

extern Camera_8260E250 lbl_83296890;
extern void *lbl_83265988;

extern int fn_82569980(Owner_8260E250 *owner, unsigned char id);
extern unsigned int fn_823AB478(void *game);
extern void fn_82594298(void *name, const __vector4 *position, float volume, unsigned int index);

static __forceinline __vector4 CameraPosition(const Camera_8260E250 *camera)
{
    __vector4 v;

    if (camera->view != 0) {
        v = camera->view->position;
    } else {
        v = __VMXGetReg(77);
    }
    return v;
}

void fn_8260E250(Owner_8260E250 *owner, int unused, Msg_8260E250 *msg, int unused2, int state)
{
    int idx;
    __vector4 position;

    if (state == 0 && msg->name.hash != 0) {
        idx = fn_82569980(owner, msg->id);
        if (idx != -1) {
            position = owner->entries[idx].obj->position;
        } else {
            position = CameraPosition(&lbl_83296890);
        }
        if (lbl_83265988 != 0) {
            fn_82594298(&msg->name, &position, 1.0f, fn_823AB478(lbl_83265988));
        }
    }
}

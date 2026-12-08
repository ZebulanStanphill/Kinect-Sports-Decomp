#include "xdk/vectorintrinsics.h"

typedef struct Sprite_8260E420 {
    char pad0[0x8];
    float width;  /* 0x08 */
    float height; /* 0x0c */
} Sprite_8260E420;

typedef struct Obj_8260E420 {
    char pad0[0x50];
    __vector4 color; /* 0x50 */
    char pad60[0x40];
    float size;      /* 0xa0 */
    char padA4[0x4];
    float baseScale; /* 0xa8 */
    char padAC[0x810];
    float sizeScale; /* 0x8bc */
} Obj_8260E420;

typedef struct Entry_8260E420 {
    char pad0[0x10];
    Obj_8260E420 *obj;
    char pad14[0x1c];
} Entry_8260E420;

typedef struct Owner_8260E420 {
    char pad0[0x10];
    __vector4 color; /* 0x10 */
    char pad20[0xb8];
    Entry_8260E420 *entries; /* 0xd8 */
} Owner_8260E420;

typedef struct Msg_8260E420 {
    char pad0[0x4];
    float startTime;     /* 0x04 */
    float endTime;       /* 0x08 */
    char padc[0x4];
    unsigned char id;    /* 0x10 */
    char pad11[3];
    int type;            /* 0x14 */
    float speed;         /* 0x18 */
    float transform[16]; /* 0x1c */
    int sized;           /* 0x5c */
    float width;         /* 0x60 */
    float height;        /* 0x64 */
    int useSize;         /* 0x68 */
} Msg_8260E420;

extern int fn_82569980(Owner_8260E420 *owner, unsigned char id);
extern Sprite_8260E420 *fn_825B9718(int id, float speed, float angle, const __vector4 *color, const float *transform);

void fn_8260E420(Owner_8260E420 *owner, int unused, Msg_8260E420 *msg, int unused2, int state)
{
    if (state == 0) {
        __vector4 color = owner->color;
        float scale;
        int idx;
        Sprite_8260E420 *sprite;
        float width;
        float height;

        idx = fn_82569980(owner, msg->id);
        if (idx != -1) {
            Obj_8260E420 *obj = owner->entries[idx].obj;

            color = obj->color;
            if (msg->useSize != 0) {
                scale = obj->sizeScale * obj->size;
            } else {
                scale = obj->baseScale;
            }
        } else {
            scale = color.vector4_f32[2];
        }
        sprite = fn_825B9718(msg->type, msg->speed * scale, msg->endTime - msg->startTime,
                             msg->sized ? &color : 0, msg->transform);
        if (msg->sized != 0) {
            width = msg->width * scale;
            height = msg->height * scale;
            sprite->width = width;
            sprite->height = height;
        }
    }
}

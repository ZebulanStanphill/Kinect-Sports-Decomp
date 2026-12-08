#include "xdk/vectorintrinsics.h"

typedef struct Node_8260E320 {
    char pad0[0x8];
    float width;        /* 0x08 */
    float height;       /* 0x0c */
    __vector4 position; /* 0x10 */
    char pad20[0x8];
    float alpha;        /* 0x28 */
    char pad2c[0x8];
    float scale;        /* 0x34 */
    char pad38[0x4e];
    unsigned char positioned; /* 0x86 */
} Node_8260E320;

typedef struct Obj_8260E320 {
    char pad0[0x50];
    __vector4 position; /* 0x50 */
    char pad60[0x40];
    float size;         /* 0xa0 */
    char padA4[0x4];
    float baseScale;    /* 0xa8 */
    char padAC[0x810];
    float sizeScale;    /* 0x8bc */
} Obj_8260E320;

typedef struct Entry_8260E320 {
    char pad0[0x10];
    Obj_8260E320 *obj;
    char pad14[0x1c];
} Entry_8260E320;

typedef struct Owner_8260E320 {
    char pad0[0x10];
    __vector4 origin; /* 0x10 */
    char pad20[0xb8];
    Entry_8260E320 *entries; /* 0xd8 */
} Owner_8260E320;

typedef struct Msg_8260E320 {
    char pad0[0x10];
    unsigned char id;  /* 0x10 */
    char pad11[3];
    int type;          /* 0x14 */
    float scale;       /* 0x18 */
    float alpha;       /* 0x1c */
    int positioned;    /* 0x20 */
    float width;       /* 0x24 */
    float height;      /* 0x28 */
    int useSize;       /* 0x2c */
} Msg_8260E320;

extern int fn_82569980(Owner_8260E320 *owner, unsigned char id);
extern Node_8260E320 *fn_825B9678(int type);

void fn_8260E320(Owner_8260E320 *owner, int unused, Msg_8260E320 *msg, int unused2, int state)
{
    if (state == 0) {
        __vector4 origin = owner->origin;
        __vector4 position;
        float scale;
        int idx;
        Node_8260E320 *node;
        float nodeScale;
        float alpha;
        float width;
        float height;

        idx = fn_82569980(owner, msg->id);
        if (idx != -1) {
            Obj_8260E320 *obj = owner->entries[idx].obj;

            position = obj->position;
            if (msg->useSize != 0) {
                scale = obj->sizeScale * obj->size;
            } else {
                scale = obj->baseScale;
            }
        } else {
            scale = origin.vector4_f32[2];
            position = __VMXGetReg(77);
        }
        nodeScale = msg->scale * scale;
        alpha = msg->alpha;
        node = fn_825B9678(msg->type);
        node->scale = nodeScale;
        node->alpha = alpha;
        if (msg->positioned != 0) {
            node->position = position;
            node->positioned = 1;
            width = msg->width * scale;
            height = msg->height * scale;
            node->width = width;
            node->height = height;
        }
    }
}

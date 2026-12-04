#include "xdk/vectorintrinsics.h"

typedef struct Pose_823188C0 {
    int id;    /* 0x00 */
    float x;   /* 0x04 */
    float y;   /* 0x08 */
    float z;   /* 0x0c */
    float yaw; /* 0x10 */
} Pose_823188C0;

typedef struct Slot_823188C0 {
    Pose_823188C0 pose; /* 0x00 */
    float blend;        /* 0x14 */
    char pad18[0x8];
    __vector4 position; /* 0x20 */
    unsigned int key;   /* 0x30 */
    int value;          /* 0x34 */
    float hold;         /* 0x38 */
    int mode;           /* 0x3c */
    char pad40[0x10];
} Slot_823188C0;

typedef struct Tracker_823188C0 {
    Slot_823188C0 slots[7]; /* 0x000 */
    int mode;               /* 0x230 */
    char poses[0xc];        /* 0x234: std::map<unsigned int, Pose> */
} Tracker_823188C0;

extern Pose_823188C0 *fn_82318848(void *poses, unsigned int key);

void fn_823188C0(Tracker_823188C0 *self, int index, unsigned int key, int value, __vector4 position)
{
    Slot_823188C0 *slot = &self->slots[index];
    Pose_823188C0 *pose;

    if (slot->key != key) {
        slot->blend = 0.0f;
    }
    slot->key = key;
    slot->value = value;
    slot->position = position;
    if (slot->hold <= 0.0f) {
        pose = fn_82318848(self->poses, key);
        slot->pose.id = pose->id;
        slot->pose.z = pose->z;
        slot->pose.x = pose->x;
        slot->pose.y = pose->y;
        slot->pose.yaw = pose->yaw;
        slot->blend = 1.0f;
    }
    slot->mode = self->mode;
    if (self->mode == 0) {
        slot->mode = 1;
    }
}

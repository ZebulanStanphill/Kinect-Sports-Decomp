#include "xdk/vectorintrinsics.h"

typedef struct Attachment_825A2920 {
    char pad00[0x30];
    int pending; /* 0x30 */
    int id;      /* 0x34 */
    char pad38[8];
    unsigned int flags; /* 0x40 */
    char pad44[0x1c];
} Attachment_825A2920;

typedef struct Arr_8251E530 {
    Attachment_825A2920 *begin;
    Attachment_825A2920 *end;
} Arr_8251E530;

typedef struct Object_825A2EE0 {
    char pad00[0x230];
    Arr_8251E530 attachments; /* 0x230 */
} Object_825A2EE0;

typedef struct Target_825A2920 {
    int reserved;
    short start;   /* 0x04 */
    short end;     /* 0x06 */
    short current; /* 0x08 */
    short reserved0a;
    float time; /* 0x0c */
    char pad10[0x10];
    unsigned int flags; /* 0x20 */
    char pad24[0xc];
    __vector4 position; /* 0x30 */
    char pad40[0x54];
    float velocity[3]; /* 0x94 */
    char pada0[0x1a0];
    int active; /* 0x240 */
} Target_825A2920;

typedef struct Group_825A2920 {
    int reserved;
    Target_825A2920 **targets; /* 0x04 */
} Group_825A2920;

typedef struct Context_825A2920 {
    char pad00[0x7fc];
    Group_825A2920 *groups[256]; /* 0x7fc */
} Context_825A2920;

typedef struct Float3_825A2EE0 {
    float x;
    float y;
    float z;
} Float3_825A2EE0;

extern void fn_8251E530(Arr_8251E530 *, char *);
extern int fn_825A2D10(Object_825A2EE0 *, Attachment_825A2920 *);
extern void fn_825A2EE0(Object_825A2EE0 *, Attachment_825A2920 *, __vector4 *, Float3_825A2EE0 *);
extern const float lbl_82192730[7];

void fn_825A2920(Object_825A2EE0 *self, Context_825A2920 *context)
{
    Arr_8251E530 *list = &self->attachments;
    Attachment_825A2920 *end = list->end;
    Attachment_825A2920 *it = list->begin;
    Group_825A2920 **groups;
    float stop;

    if (it != end && it < end) {
        groups = context->groups;
        stop = lbl_82192730[1];
        do {
            Target_825A2920 *target;
            int done;
            __vector4 position;
            Float3_825A2EE0 velocity;

            if (it->pending != 0) {
                if (fn_825A2D10(self, it) == 0) {
                    goto remove;
                }
                it->pending = 0;
            }
            target = groups[(it->id >> 8) & 255]->targets[it->id & 255];
            done = (unsigned char)(target->active == 0 &&
                                   (target->current == target->end ||
                                    (target->time == stop && target->start == target->current)));
            if (done) {
                unsigned int flags = target->flags;
                target->time = stop;
                target->flags = flags | 8;
            remove:
                fn_8251E530(list, (char *)it);
                --it;
                --end;
            } else {
                fn_825A2EE0(self, it, &position, &velocity);
                if (it->flags & 1) {
                    target->position = position;
                }
                if (it->flags & 2) {
                    float x = velocity.x;
                    float y = velocity.y;
                    float z = velocity.z;
                    target->velocity[0] = x;
                    target->velocity[1] = y;
                    target->velocity[2] = z;
                }
            }
            ++it;
        } while (it < end);
    }
}

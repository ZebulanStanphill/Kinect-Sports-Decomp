#include "xdk/vectorintrinsics.h"

typedef struct Matrix_82F60DB8 {
    __vector4 row[4];
} Matrix_82F60DB8;

typedef struct Joint_82F60DB8 {
    __vector4 position, velocity, acceleration;
    unsigned int state;
} Joint_82F60DB8;

typedef struct Skeleton_82F60DB8 {
    __vector4 header[2];
    __vector4 positions[20];
    unsigned int states[20];
    unsigned int tail[4];
} Skeleton_82F60DB8;

typedef struct Body_82F60DB8 {
    Joint_82F60DB8 joint[20];
} Body_82F60DB8;

typedef struct Frame_82F60DB8 {
    Matrix_82F60DB8 transform;
    Body_82F60DB8 *joints;
    unsigned int sequence, time, count, flags;
    unsigned char reserved[12];
} Frame_82F60DB8;

typedef struct Context_82F60DB8 {
    unsigned int header;
    unsigned char queue[92];
    unsigned int sequence, count, lastTime;
} Context_82F60DB8;

extern unsigned int fn_82A1F2F8(void);
extern int fn_82F62058(void *queue, Frame_82F60DB8 **current, Frame_82F60DB8 **previous);
extern int fn_82F62180(void *queue, Frame_82F60DB8 *frame);
extern const float lbl_82006848;

int fn_82F60DB8(Context_82F60DB8 *self, unsigned int count, const Skeleton_82F60DB8 *input,
                unsigned int interval, const Matrix_82F60DB8 *transform, unsigned int flags)
{
    Frame_82F60DB8 *current, *previous;
    Body_82F60DB8 *joints;
    unsigned int now, delta, time, i, j;
    Matrix_82F60DB8 identity;
    int status;
    if (!input || count != self->count)
        return 0x82240403;
    status = fn_82F62058(self->queue, &current, &previous);
    if (status)
        return status;
    now = fn_82A1F2F8();
    delta = self->lastTime ? now - self->lastTime : 0;
    self->lastTime = now;
    if (interval)
        delta = interval;
    time = previous ? previous->time + delta : now;
    current->sequence = self->sequence;
    current->time = time;
    current->count = self->count;
    current->flags = flags;
    {
        const Matrix_82F60DB8 *matrix;
        Matrix_82F60DB8 *dest;
        if (transform)
            matrix = transform;
        else {
            __vector4 unit = __vupkd3d(__vspltisw(0), 1);
            identity.row[0] = __vpermwi(unit, 234);
            identity.row[1] = __vpermwi(unit, 186);
            identity.row[2] = __vpermwi(unit, 174);
            identity.row[3] = __vpermwi(unit, 171);
            matrix = &identity;
        }
        dest = &current->transform;
        dest->row[0] = matrix->row[0];
        dest->row[1] = matrix->row[1];
        dest->row[2] = matrix->row[2];
        dest->row[3] = matrix->row[3];
    }
    current->joints = 0;
    joints = (Body_82F60DB8 *)(current + 1);
    ++self->sequence;
    if (delta && previous) {
        float rate = 1.0f / (delta * lbl_82006848);
        __vector4 scale = __vspltw(__lvlx(&rate, 0), 0);
        for (i = 0; i < count; ++i) {
            const Body_82F60DB8 *prev = &previous->joints[i];
            Body_82F60DB8 *body = joints + i;
            for (j = 0; j < 20; ++j) {
                Joint_82F60DB8 *out = body->joint + j;
                const Joint_82F60DB8 *old = &prev->joint[j];
                out->position = input[i].positions[j];
                out->velocity = __vmulfp(__vsubfp(out->position, old->position), scale);
                out->acceleration = __vmulfp(__vsubfp(out->velocity, old->velocity), scale);
                out->state = input[i].states[j];
            }
        }
    } else {
        for (i = 0; i < count; ++i) {
            Body_82F60DB8 *body = joints + i;
            for (j = 0; j < 20; ++j) {
                Joint_82F60DB8 *out = body->joint + j;
                out->position = input[i].positions[j];
                out->acceleration = out->velocity = __vspltisw(0);
                out->state = input[i].states[j];
            }
        }
    }
    current->joints = joints;
    return fn_82F62180(self->queue, current);
}

// Takes one tracked body out of a sensor frame (six bodies of 0x1c0 bytes, twenty joints each):
// keeps a copy of the frame and of the body, rolls the joint history and recomputes the
// derived joint data, velocities and speed.

#include "xdk/vectorintrinsics.h"

#define JOINT_COUNT 20
#define BODY_COUNT 6
#define STATE_TRACKED 2

typedef struct Body_82F50348 {
    int trackingState;
    char pad4[0xc];
    __vector4 position;            /* 0x10 */
    __vector4 joints[JOINT_COUNT]; /* 0x20 */
    int jointStates[JOINT_COUNT];  /* 0x160 */
    char pad1b0[0x10];
} Body_82F50348;

typedef struct Frame_82F50348 {
    char pad0[0x10];
    __vector4 floorPlane;             /* 0x10 */
    __vector4 gravity;                /* 0x20 */
    Body_82F50348 bodies[BODY_COUNT]; /* 0x30 */
} Frame_82F50348;

typedef struct JointStates_82F50348 {
    int state[JOINT_COUNT];
} JointStates_82F50348;

typedef struct History_82F50348 {
    JointStates_82F50348 states; /* 0x0 */
    __vector4 floorPlane;        /* 0x50 */
    char current[0x7f0];         /* 0x60 */
    char previous[0x7f0];        /* 0x850 */
    char derived[0x804];         /* 0x1040 */
    int tracked;                 /* 0x1844 */
} History_82F50348;

typedef struct Tracker_82F50348 {
    char pad0[0x20];
    Body_82F50348 body;   /* 0x20 */
    Frame_82F50348 frame; /* 0x1e0 */
    int bodyIndex;        /* 0xc90 */
    float speed;          /* 0xc94 */
    char padc98[0x58];
    History_82F50348 *history; /* 0xcf0 */
} Tracker_82F50348;

extern void fn_824B4298(void *dst, const void *src, unsigned int size);
extern void fn_82F50258(Tracker_82F50348 *tracker, __vector4 *joints, __vector4 floorPlane);
extern void fn_82F539A8(char *dst, char *src);
extern void fn_82F4F140(char *current, __vector4 *joints, JointStates_82F50348 *previousStates, void *context,
                        int tracked);
extern void fn_82F4FC68(Tracker_82F50348 *tracker, void *current);
extern void fn_82F4FBE8(Tracker_82F50348 *tracker, void *current);
extern void fn_82F4FD20(Tracker_82F50348 *tracker, void *derived);
extern float fn_82F4FD98(Tracker_82F50348 *tracker, void *derived);
extern void fn_82F4F578(void *derived);

void fn_82F50348(Tracker_82F50348 *tracker, const Frame_82F50348 *frame, int index, void *context,
                 unsigned char adjust)
{
    __vector4 joints[JOINT_COUNT];
    JointStates_82F50348 previousStates;
    const Body_82F50348 *body;
    int i;

    if (index < 0 || index >= BODY_COUNT) {
        return;
    }
    fn_824B4298(&tracker->frame, frame, sizeof(Frame_82F50348));
    tracker->bodyIndex = index;
    for (i = 0; i < JOINT_COUNT; i++) {
        joints[i] = frame->bodies[index].joints[i];
    }
    if (adjust) {
        fn_82F50258(tracker, joints, frame->floorPlane);
    }
    tracker->history->floorPlane = frame->floorPlane;
    body = &frame->bodies[index];
    tracker->history->tracked = body->trackingState == STATE_TRACKED;
    for (i = 0; i < JOINT_COUNT; i++) {
        previousStates.state[i] = tracker->history->states.state[i];
    }
    fn_82F539A8(tracker->history->previous, tracker->history->current);
    fn_82F4F140(tracker->history->current, joints, &previousStates, context, tracker->history->tracked);
    fn_82F4FC68(tracker, tracker->history->current);
    fn_82F4FBE8(tracker, tracker->history->current);
    fn_824B4298(&tracker->body, body, sizeof(Body_82F50348));
    for (i = 0; i < JOINT_COUNT; i++) {
        float x = joints[i].x;
        float y = joints[i].y;
        float z = joints[i].z;

        tracker->history->states.state[i] = frame->bodies[index].jointStates[i];
        tracker->body.joints[i].x = -x;
        tracker->body.joints[i].y = y;
        tracker->body.joints[i].z = -z;
    }
    fn_82F539A8(tracker->history->derived, tracker->history->current);
    fn_82F4FD20(tracker, tracker->history->derived);
    tracker->speed = fn_82F4FD98(tracker, tracker->history->derived);
    fn_82F4F578(tracker->history->derived);
}

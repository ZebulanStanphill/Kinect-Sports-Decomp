// Moves the current camera and the current framing a step toward their targets: the step is the
// blend rate times the elapsed time; positions, angles and look-at points are interpolated and
// the colours are blended by fn_8254A648.

typedef struct Camera_822715B0 {
    int valid;                      // 0x00
    float position[3];              // 0x04
    unsigned int colorA;            // 0x10
    unsigned int colorB;            // 0x14
    int unknown18;                  // 0x18
    unsigned int colorC;            // 0x1c
    unsigned int colorD;            // 0x20
    unsigned int colorE;            // 0x24
    int unknown28;                  // 0x28
    float angle[2];                 // 0x2c
    int unknown34;                  // 0x34
    float target[3];                // 0x38
    int unknown44[9];               // 0x44
} Camera_822715B0;                  // 0x68

typedef struct Framing_822715B0 {
    int valid;                      // 0x00
    float values[6];                // 0x04
} Framing_822715B0;                 // 0x1c

typedef struct Director_822715B0 {
    char pad000[0x124];
    float rate;                     // 0x124
    Framing_822715B0 framing;       // 0x128
    Framing_822715B0 framingTarget; // 0x144
    Camera_822715B0 camera;         // 0x160
    Camera_822715B0 cameraTarget;   // 0x1c8
} Director_822715B0;

extern unsigned int fn_8254A648(unsigned int to, unsigned int from, float t);

static __forceinline float Lerp(float from, float to, float t)
{
    return (to - from) * t + from;
}

void fn_822715B0(Director_822715B0 *self, float elapsed)
{
    Camera_822715B0 *camera = &self->camera;
    Camera_822715B0 *target = &self->cameraTarget;
    Framing_822715B0 *framing = &self->framing;
    Framing_822715B0 *framingTarget = &self->framingTarget;
    float t;

    camera->valid = target->valid;
    t = self->rate * elapsed;
    camera->position[0] = Lerp(camera->position[0], target->position[0], t);
    camera->position[1] = Lerp(camera->position[1], target->position[1], t);
    camera->position[2] = Lerp(camera->position[2], target->position[2], t);
    camera->angle[0] = Lerp(camera->angle[0], target->angle[0], t);
    camera->angle[1] = Lerp(camera->angle[1], target->angle[1], t);
    camera->target[0] = Lerp(camera->target[0], target->target[0], t);
    camera->target[1] = Lerp(camera->target[1], target->target[1], t);
    camera->target[2] = Lerp(camera->target[2], target->target[2], t);
    camera->colorA = fn_8254A648(target->colorA, camera->colorA, t);
    camera->colorB = fn_8254A648(target->colorB, camera->colorB, t);
    camera->colorC = fn_8254A648(target->colorC, camera->colorC, t);
    camera->colorD = fn_8254A648(target->colorD, camera->colorD, t);
    camera->colorE = fn_8254A648(target->colorE, camera->colorE, t);

    framing->valid = framingTarget->valid;
    framing->values[0] = Lerp(framing->values[0], framingTarget->values[0], t);
    framing->values[1] = Lerp(framing->values[1], framingTarget->values[1], t);
    framing->values[2] = Lerp(framing->values[2], framingTarget->values[2], t);
    framing->values[3] = Lerp(framing->values[3], framingTarget->values[3], t);
    framing->values[4] = Lerp(framing->values[4], framingTarget->values[4], t);
    framing->values[5] = Lerp(framing->values[5], framingTarget->values[5], t);
}

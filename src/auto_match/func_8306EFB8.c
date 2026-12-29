#include "xdk/vectorintrinsics.h"

extern void *memset(void *, int, unsigned int);
extern __vector4 fn_8306ED08(void);
extern __vector4 fn_8306ECC8(void);
extern __vector4 fn_8306ECF8(void);

typedef struct {
    __vector4 position;
    char pad[0xd0];
    float score;
    char tail[0x2c];
} Sample_8306EFB8;

typedef struct {
    __vector4 points[3][20];
    int states[20];
    float weights[20];
    int modes[20];
    char data[0x1c0];
    float base, scale;
    char pad[8];
    char field680[0x70];
    char field6f0[0x20], field710[0x20], field730[0x20];
    char field750[0x20];
    __vector4 vectors[6];
    char field7d0[0x40], field810[0x50], field860[0x100], field960[0xc0];
    Sample_8306EFB8 samples[2];
    int flags[2][20];
    char fieldce0[0x20];
    __int64 time;
    unsigned char active;
    float thresholds[5], rate;
    int enabled;
} State_8306EFB8;

#define CLEAR(member) memset(&self->member, 0, sizeof(self->member))

void fn_8306EFB8(State_8306EFB8 *self)
{
    int i;
    self->active = 0;
    self->base = 0.0f;
    self->time = 0;
    self->scale = 0.5f;
    self->enabled = 0;
    self->rate = 1.0f;
    self->thresholds[3] = 0.4f;
    self->thresholds[4] = 0.4f;
    self->thresholds[0] = 0.4f;
    self->thresholds[1] = 0.4f;
    self->thresholds[2] = 0.8f;
    CLEAR(points[0]);
    CLEAR(points[1]);
    CLEAR(points[2]);
    memset(&self->states[0], 0, sizeof(self->states));
    memset(&self->modes[0], 0, sizeof(self->modes));
    CLEAR(data);
    CLEAR(samples[0]);
    CLEAR(samples[1]);
    CLEAR(field680);
    CLEAR(field6f0);
    CLEAR(field710);
    CLEAR(field730);
    CLEAR(field960);
    CLEAR(field750);
    CLEAR(vectors);
    memset(&self->field7d0[0], 0, sizeof(self->field7d0));
    memset(&self->field810[0], 0, sizeof(self->field810));
    CLEAR(field860);
    CLEAR(flags[0]);
    CLEAR(flags[1]);
    CLEAR(fieldce0);
    for (i = 0; i < 20; ++i)
        self->weights[i] = 1.0f;
    self->samples[0].position = self->samples[1].position = fn_8306ED08();
    self->samples[0].score = self->samples[1].score = -1.0f;
    self->vectors[1] = fn_8306ECC8();
    self->vectors[4] = fn_8306ECF8();
}

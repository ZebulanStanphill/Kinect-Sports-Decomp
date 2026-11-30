typedef struct Track_823DF5A0 {
    char padding[0x1330];
    float rate;
    float origin;
    char padding1338[0x34c];
    unsigned int count;
    float times[4];
    float values[4];
} Track_823DF5A0;

typedef struct Source_823DF5A0 {
    Track_823DF5A0 *track;
    char padding[0x90];
    int time;
    float value;
} Source_823DF5A0;

typedef struct Slot_823DF5A0 {
    char padding[0x1d0];
    int state;
} Slot_823DF5A0;

typedef struct State_823DF5A0 {
    char padding[0x4b8];
    void *mode;
    char padding4bc[0x944];
    unsigned char initialized;
    char paddinge01[0xb];
    int state;
    int unusede10;
    Slot_823DF5A0 *slots[3];
    Source_823DF5A0 *source;
} State_823DF5A0;

typedef struct Controller_823DF5A0 {
    char padding[8];
    State_823DF5A0 *state;
} Controller_823DF5A0;

extern unsigned char fn_823D3C28(Source_823DF5A0 *source, float dt);
extern void fn_823CC298(void *mode, unsigned int value);

void fn_823DF5A0(Controller_823DF5A0 *self, float dt)
{
    int i;
    if (self->state->initialized) {
        if (fn_823D3C28(self->state->source, dt)) {
            Source_823DF5A0 *source = self->state->source;
            Track_823DF5A0 *track = source->track;
            float value;
            track->rate = 5.3f;
            track->origin = 0.0f;
            track = source->track;
            value = source->value;
            track->times[track->count] = (float)source->time;
            track->values[track->count] = value;
            ++track->count;
            self->state->state = 2;
        }
    } else {
        for (i = 0; i < 3; ++i)
            self->state->slots[i]->state = 0;
        self->state->initialized = 1;
        fn_823CC298(self->state->mode, 7);
    }
}

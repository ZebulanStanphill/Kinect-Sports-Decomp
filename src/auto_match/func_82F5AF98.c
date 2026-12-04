typedef struct Weights_82F5AF98 {
    float values[20];
} Weights_82F5AF98;

typedef struct Slot_82F5AF98 {
    int state;
    char padding4[0x15c];
    int states[20]; // 0x160
    char padding1b0[0x10];
} Slot_82F5AF98;

typedef struct Object_82F5AF98 {
    char padding[0x30];
    Slot_82F5AF98 slots[1]; // 0x30
} Object_82F5AF98;

typedef struct Tracker_82F5AF98 {
    unsigned int flags;
    char padding4[0x1cc];
    float weights[20]; // 0x1d0
    float timers[20];  // 0x220
    float averages[3]; // 0x270
} Tracker_82F5AF98;

extern const int lbl_82165FD8[20][3];

extern void fn_82F5A730(Tracker_82F5AF98 *self, Object_82F5AF98 *object, int index, Weights_82F5AF98 *out);
extern void fn_82F5A7D0(Tracker_82F5AF98 *self, Object_82F5AF98 *object, int index, Weights_82F5AF98 *out);
extern void fn_82F5AC80(Tracker_82F5AF98 *self, Object_82F5AF98 *object, int index, Weights_82F5AF98 *out);
extern void fn_82F5A8C0(Tracker_82F5AF98 *self, Object_82F5AF98 *object, int index, Weights_82F5AF98 *out);

void fn_82F5AF98(Tracker_82F5AF98 *self, Object_82F5AF98 *object, int index, float dt)
{
    Weights_82F5AF98 factors;
    int i;
    unsigned int group;

    for (i = 0; i < 20; i++) {
        self->weights[i] = 1.0f;
    }
    if (object->slots[index].state == 2) {
        if (self->flags & 1) {
            fn_82F5A730(self, object, index, &factors);
            for (i = 0; i < 20; i++) {
                self->weights[i] = self->weights[i] * factors.values[i];
            }
        }
        if ((unsigned char)(self->flags >> 1) & 1) {
            fn_82F5A7D0(self, object, index, &factors);
            for (i = 0; i < 20; i++) {
                self->weights[i] = self->weights[i] * factors.values[i];
            }
        }
        if ((unsigned char)(self->flags >> 2) & 1) {
            fn_82F5AC80(self, object, index, &factors);
            for (i = 0; i < 20; i++) {
                self->weights[i] = self->weights[i] * factors.values[i];
            }
        }
        if ((unsigned char)(self->flags >> 3) & 1) {
            fn_82F5A8C0(self, object, index, &factors);
            for (i = 0; i < 20; i++) {
                self->weights[i] = self->weights[i] * factors.values[i];
            }
        }
    }
    for (group = 0; group < 3; group++) {
        float sum = 0.0f;
        unsigned int count = 0;
        for (i = 0; i < 20; i++) {
            if (lbl_82165FD8[i][group] != 0) {
                count++;
                sum = self->weights[i] + sum;
            }
        }
        self->averages[group] = sum / (float)count;
    }
    for (i = 0; i < 20; i++) {
        if (object->slots[index].states[i] != 2) {
            self->timers[i] = self->timers[i] + dt;
        } else {
            self->timers[i] = 0.0f;
        }
    }
}

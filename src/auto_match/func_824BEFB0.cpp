#include <vector>

struct Element_82471140 {
    int result;
    float time;
    int index;
    int field0C;
    int field10[4];
    int frame;
    float scale;
};

struct Device_824BEFB0 {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void notify(int);
    virtual int submit();
    char padding[0x10];
    int *state;
};

struct State_824BEFB0 {
    Device_824BEFB0 *device;
    std::vector<Element_82471140> pending;
    char pad14[0x10];
    std::vector<Element_82471140> results;
    char pad34[0x20];
    int nextIndex;
    char pad58[0x5c];
    int result;
    char padB8[0x58];
    float clock[0xff];
    int frame;
    int active;
    char pad514[0x30];
    int hasValue;
    int value;
};

template <> void std::vector<Element_82471140>::push_back(const Element_82471140 &);

extern "C" {
extern float lbl_8326B900[];
extern int lbl_831C6308;

float fn_8248A9A8(float *clock);
int fn_824BE400(State_824BEFB0 *self, float time);
int fn_824BE598(State_824BEFB0 *self, int mode, float time, int result, int flag, int value, int frame);
void *XMemSet(void *dest, int value, unsigned int size);

void fn_824BEFB0(State_824BEFB0 *self)
{
    Element_82471140 second;
    Element_82471140 first;
    if (self->active != 0 && self->device->state[8] != 0) {
        float time = fn_8248A9A8(self->clock);
        if (fn_824BE400(self, time) != 0) {
            int result = self->device->submit();
            if (result >= 0) {
                XMemSet(&first, 0, sizeof(first));
                first.time = time;
                first.result = result;
                first.field0C = 0;
                first.index = self->nextIndex++;
                first.scale = lbl_8326B900[2];
                first.frame = self->frame;
                self->results.push_back(first);
            }
        }
        if (fn_824BE598(self, 0, time, self->result, 1, 0, self->frame)) {
            XMemSet(&second, 0, sizeof(second));
            second.result = lbl_831C6308++;
            second.field10[0] = self->result;
            second.time = fn_8248A9A8(self->clock);
            if (self->hasValue != 0) {
                second.field10[1] = self->value;
            } else {
                second.field10[1] = 0;
            }
            int index = self->nextIndex;
            int frame = self->frame;
            second.field10[3] = 1;
            second.field0C = 0;
            self->nextIndex = index + 1;
            second.index = index;
            second.scale = lbl_8326B900[2];
            second.field10[2] = 0;
            second.frame = frame;
            Device_824BEFB0 *device = self->device;
            int id = second.result;
            device->notify(id);
            self->pending.push_back(second);
        }
    }
}
}

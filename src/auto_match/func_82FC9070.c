#include <string.h>

typedef struct Allocator_82FC9070 Allocator_82FC9070;

typedef struct AllocatorVtable_82FC9070 {
    void *reserved;
    void *(*allocate)(Allocator_82FC9070 *, unsigned int);
} AllocatorVtable_82FC9070;

struct Allocator_82FC9070 {
    const AllocatorVtable_82FC9070 *vtable;
};

typedef struct Delay_82FC9070 {
    int *taps[5];
    unsigned int length;
    int *buffer;
    int *end;
    unsigned int intervals[6];
    int active;
} Delay_82FC9070;

extern float lbl_831BC6C0[5];
extern unsigned int fn_82FBC888(unsigned int);

int fn_82FC9070(Delay_82FC9070 *self, Allocator_82FC9070 *allocator, unsigned int rate)
{
    unsigned int offsets[6];
    float sampleRate = (float)rate;
    unsigned int i;
    unsigned int length;
    unsigned int tap1;
    unsigned int tap2;
    unsigned int tap3;
    unsigned int tap4;
    int first;
    int second;
    int third;
    int fourth;
    int fifth;

    offsets[0] = 0;
    for (i = 1; i < 6; ++i) {
        offsets[i] = fn_82FBC888((unsigned int)(lbl_831BC6C0[i - 1] * sampleRate));
    }

    length = offsets[5];
    self->length = length;
    self->buffer = (int *)allocator->vtable->allocate(allocator, length * sizeof(int));
    if (self->buffer == 0) {
        return 0x34;
    }
    self->end = self->buffer + self->length;
    memset(self->buffer, 0, self->length * sizeof(int));

    tap1 = offsets[1];
    first = tap1 - offsets[0];
    tap2 = offsets[2];
    second = tap2 - tap1;
    tap3 = offsets[3];
    third = tap3 - tap2;
    tap4 = offsets[4];
    fourth = tap4 - tap3;
    fifth = length - tap4;

    self->taps[0] = self->buffer;
    self->taps[1] = self->end - tap1;
    self->taps[2] = self->end - tap2;
    self->taps[3] = self->end - tap3;
    self->taps[4] = self->end - tap4;
    self->intervals[0] = first;
    self->intervals[1] = second;
    self->intervals[2] = third;
    self->intervals[3] = fourth;
    self->intervals[4] = fifth;
    self->active = 1;
    self->intervals[5] = first;
    return 1;
}

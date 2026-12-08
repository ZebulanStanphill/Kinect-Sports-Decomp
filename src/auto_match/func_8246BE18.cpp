#include <vector>

/* Steps the two idle cycles of a character: each one advances through the idle animations at
   the configured rate and, after its minimum time, plays the current one unless the other cycle
   is already playing the same; when both have played (or the round is over) the idle ends. */
typedef struct Idle_8246BE18 {
    char pad00[0x20];
    int animation; /* 0x20 */
    char pad24[0x4];
} Idle_8246BE18;

typedef struct Idles_8246BE18 {
    char pad00[0x4];
    int state;                /* 0x04 */
    void *owner;              /* 0x08 */
    char pad0C[0x10];
    std::vector<Idle_8246BE18> idles; /* 0x1C */
    unsigned int current[2];  /* 0x2C */
    float time[2];            /* 0x34 */
    int played[2];            /* 0x3C */
    float minimum[2];         /* 0x44 */
    int finished;             /* 0x4C */
    char pad50[0xc];
    char leave[4];            /* 0x5C */
    char enter[4];            /* 0x60 */
    char sound[4];            /* 0x64 */
} Idles_8246BE18;

extern "C" {
double __fctid(double);
double __fcfid(double);
extern float lbl_831C6B70[];

int fn_82465328(void *owner);
void fn_82465390(void *owner, void *entry);
void fn_824651F0(void *owner, int *animation);
void fn_82270AC0(void *sound);
}

static __forceinline float RoundDown(float value)
{
    return (float)__fcfid(__fctid(value - 0.49999999));
}

static __forceinline int IsSame(Idles_8246BE18 *self, unsigned int index, unsigned int other)
{
    return self->current[index] == self->current[other] && self->played[other] != 0;
}

extern "C" void fn_8246BE18(Idles_8246BE18 *self, float delta)
{
    unsigned int i;

    if (self->state != 1) {
        return;
    }
    if ((self->played[0] != 0 && self->played[1] != 0 && fn_82465328(self->owner) == 0) ||
        self->finished != 0) {
        if (self->state != 2) {
            if (self->state == 1) {
                fn_82465390(self->owner, self->leave);
            }
            self->state = 2;
        }
    } else {
        for (i = 0; i < 2; i++) {
            float time;
            unsigned int other;
            int same;

            self->time[i] += delta;
            time = self->time[i];
            if (self->played[i] != 0) {
                continue;
            }
            {
                float rate = 1.0f / lbl_831C6B70[11];
                if (RoundDown(time * rate) != RoundDown((time - delta) * rate)) {
                    self->current[i] = (self->current[i] + 1) % (self->idles.size() - 1);
                }
            }
            other = 1 - i;
            same = IsSame(self, i, other);
            if (time > self->minimum[i] && fn_82465328(self->owner) == 0 && !same) {
                self->played[i] = 1;
                fn_824651F0(self->owner, &self->idles[self->current[i]].animation);
                fn_82465390(self->owner, self->enter);
                fn_82270AC0(self->sound);
                if (self->played[other] != 0) {
                    fn_82465390(self->owner, self->leave);
                }
            }
        }
    }
}

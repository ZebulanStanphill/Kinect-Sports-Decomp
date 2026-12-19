typedef struct RefereeCount_82456A08 {
    char pad0[8];
    unsigned int cue;
    char padC[0x2c - 0xc];
    float previous;
    int lastIndex;
} RefereeCount_82456A08;

extern void *lbl_831E5390[10];
extern double __fctid(double);
extern double __fcfid(double);
extern void fn_82536070(const char *groupName, void *stateValue);
extern void fn_82456AC8(RefereeCount_82456A08 *self, unsigned int *cue);

void fn_82456A08(RefereeCount_82456A08 *self, float count)
{
    if (count >= (float)__fcfid(__fctid(self->previous + 0.49999999)) && self->previous != 0.0f) {
        int index = (int)count - 1;
        if (index != self->lastIndex) {
            fn_82536070("boxing_referee_count", lbl_831E5390[index]);
            fn_82456AC8(self, &self->cue);
            self->lastIndex = index;
        }
    }
    self->previous = count;
}

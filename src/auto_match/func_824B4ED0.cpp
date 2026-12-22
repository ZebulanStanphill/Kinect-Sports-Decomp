#include "xdk/vectorintrinsics.h"

typedef struct Key_824B4ED0 {
    char pad0[0x40];
    __vector4 *channels;
} Key_824B4ED0;

class Track_824B4ED0
{
  public:
    virtual void Range(int *, int *);
    virtual void Key(int, Key_824B4ED0 **);
};

typedef struct Blend_824B4ED0 {
    char pad0[0x3c];
    unsigned int alternateChannel;
    char pad40[8];
    float direction;
    char pad4c[4];
    float last;
} Blend_824B4ED0;

typedef struct Settings_824B4ED0 {
    char pad0[8];
    int window;
    float tolerance;
} Settings_824B4ED0;

extern "C" Settings_824B4ED0 lbl_831C4798;
extern "C" const float lbl_821CA45C[2];
extern "C" const float lbl_82192730[7];
extern "C" const float ltcg_pool_0_0f;

extern "C" float fn_824B4ED0(Blend_824B4ED0 *self, Track_824B4ED0 *track)
{
    int first;
    int last;
    Key_824B4ED0 *firstKey;
    Key_824B4ED0 *lastKey;
    int start;
    int channel = self->alternateChannel != 0 ? 6 : 10;

    track->Range(&first, &last);
    start = last - lbl_831C4798.window + 1;
    if (first < start)
        first = start;
    track->Key(first, &firstKey);
    __vector4 s1 = firstKey->channels[channel * 4];
    track->Key(last, &lastKey);
    __vector4 s2 = lastKey->channels[channel * 4];
    float from = s1.vector4_f32[0];
    float to = s2.vector4_f32[0];
    float tolerance = lbl_831C4798.tolerance;
    if (from < to - tolerance || from > tolerance + to) {
        if (from > to)
            self->direction = lbl_821CA45C[1];
        else
            self->direction = lbl_82192730[1];
    }
    self->last = to;
    return ltcg_pool_0_0f;
}

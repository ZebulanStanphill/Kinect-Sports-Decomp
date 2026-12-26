#include <algorithm>
#include <vector>

struct Actor_8238A708 {
    char pad00[0x28];
    int sound; /* 0x28 */
};

struct Listener_8238A708 {
    Actor_8238A708 *actor; /* 0x00 */
    int pad04;
};

struct Pitch_8238A708 {
    char pad000[0x154];
    int side; /* 0x154 */
};

struct Oscillator_8238A708 {
    float period;
    float frequency;
    float elapsed;
    float value;
    int mode;
};

struct Match_8238A708 {
    char pad000[0xc];
    int *teams; /* 0x00c */
    char pad010[0x98];
    std::vector<Listener_8238A708> *listeners; /* 0x0a8 */
    char pad0AC[0x16c];
    int side; /* 0x218 */
    char pad21C[0x44];
    Pitch_8238A708 *pitch; /* 0x260 */
    char pad264[0xc];
    float directions[5]; /* 0x270 */
    char pad284[0x3e0];
    int commentary; /* 0x664 */
    char pad668[0x338];
    Oscillator_8238A708 clock; /* 0x9a0 */
};

struct Self_8238A708 {
    char pad000[8];
    Match_8238A708 *match; /* 0x008 */
    int state;             /* 0x00c */
    char pad010[0x184];
    int field194; /* 0x194 */
    int field198; /* 0x198 */
};

extern "C" {
int fn_82278B40(Oscillator_8238A708 *clock);
void fn_822AF138(int team, int state);
void fn_823807F0(int commentary, int line);
void fn_824C97F0(int sound, const char *event);
}

struct SendEvent_8238A708 {
    const char *event;

    void operator()(const Listener_8238A708 &listener) const
    {
        fn_824C97F0(listener.actor->sound, event);
    }
};

extern "C" void fn_8238A708(Self_8238A708 *self)
{
    Match_8238A708 *match = self->match;
    Pitch_8238A708 *pitch = match->pitch;
    int i;

    fn_82278B40(&match->clock);
    fn_822AF138(match->teams[0], 6);
    fn_822AF138(match->teams[1], 6);
    match->side = pitch->side;
    for (i = 0; i < 5; i++) {
        match->directions[i] *= -1.0f;
    }
    self->field194 = 0;
    self->state = 1;
    self->field198 = 0;
    fn_823807F0(match->commentary, 5);
    std::vector<Listener_8238A708> *listeners = self->match->listeners;
    SendEvent_8238A708 send;
    send.event = "ChangeEnds";
    std::for_each(listeners->begin(), listeners->end(), send);
}

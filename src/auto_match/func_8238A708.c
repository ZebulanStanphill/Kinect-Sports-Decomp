typedef struct Actor_8238A708 {
    char pad00[0x28];
    int sound; /* 0x28 */
} Actor_8238A708;

typedef struct Listener_8238A708 {
    Actor_8238A708 *actor; /* 0x00 */
    int pad04;
} Listener_8238A708;

typedef struct Listeners_8238A708 {
    Listener_8238A708 *begin; /* 0x00 */
    Listener_8238A708 *end;   /* 0x04 */
} Listeners_8238A708;

typedef struct Pitch_8238A708 {
    char pad000[0x154];
    int side; /* 0x154 */
} Pitch_8238A708;

typedef struct Match_8238A708 {
    char pad000[0xc];
    int *teams; /* 0x00c */
    char pad010[0x98];
    Listeners_8238A708 *listeners; /* 0x0a8 */
    char pad0AC[0x16c];
    int side; /* 0x218 */
    char pad21C[0x44];
    Pitch_8238A708 *pitch; /* 0x260 */
    char pad264[0xc];
    float directions[5]; /* 0x270 */
    char pad284[0x3e0];
    int commentary; /* 0x664 */
    char pad668[0x338];
    float clock[1]; /* 0x9a0 */
} Match_8238A708;

typedef struct Self_8238A708 {
    char pad000[8];
    Match_8238A708 *match; /* 0x008 */
    int state;             /* 0x00c */
    char pad010[0x184];
    int field194; /* 0x194 */
    int field198; /* 0x198 */
} Self_8238A708;

extern const float lbl_82192730[7];
extern void fn_82278B40(float *clock);
extern void fn_822AF138(int team, int state);
extern void fn_823807F0(int commentary, int line);
extern void fn_824C97F0(int sound, const char *event);

void fn_8238A708(Self_8238A708 *self)
{
    Match_8238A708 *match;
    Pitch_8238A708 *pitch;
    Listener_8238A708 *it;
    Listener_8238A708 *end;
    int i;

    match = self->match;
    pitch = match->pitch;
    fn_82278B40(match->clock);
    fn_822AF138(match->teams[0], 6);
    fn_822AF138(match->teams[1], 6);
    match->side = pitch->side;
    for (i = 0; i < 5; i++) {
        match->directions[i] *= lbl_82192730[1];
    }
    self->field194 = 0;
    self->state = 1;
    self->field198 = 0;
    fn_823807F0(match->commentary, 5);
    for (it = self->match->listeners->begin, end = self->match->listeners->end; it != end; it++) {
        fn_824C97F0(it->actor->sound, "ChangeEnds");
    }
}

typedef struct Effect_82382CB0 {
    char pad0[0xd4];
    int enabled;
    char padd8[8];
    float first;
    float second;
} Effect_82382CB0;

typedef struct Action_82382CB0 {
    void *target;
    char pad4[0x98];
    int enabled;
    int state;
    char pada4[0x2180 - 0xa4];
    unsigned int player;
} Action_82382CB0;

typedef struct Handle_82382CB0 {
    void *object;
    void *count;
} Handle_82382CB0;

typedef struct Config_82382CB0 {
    void **entries;
    char pad4[0xc];
    unsigned int index;
} Config_82382CB0;

typedef struct Sport_82382CB0 {
    char pad0[8];
    Config_82382CB0 ***config;
    char padc[0x1d8];
    unsigned int index;
} Sport_82382CB0;

typedef struct Owner_82382CB0 {
    char pad0[0x80];
    Sport_82382CB0 *sport;
} Owner_82382CB0;

typedef struct Candidate_82382CB0 {
    char pad0[0x3c];
    int state;
} Candidate_82382CB0;

typedef struct Group_82382CB0 {
    char pad0[0xf0];
    Candidate_82382CB0 *candidate;
} Group_82382CB0;

typedef struct Result_82382CB0 {
    char pad0[0x24];
    Group_82382CB0 *group;
    char pad28[0xf4];
    void *controller;
} Result_82382CB0;

extern unsigned int lbl_83276558;

/* The split labels this 216-byte tuning block as a VMX constant. The effect scale is at +0x64. */
typedef struct EffectTuning_82382CB0 {
    char pad0[0x64];
    float scale;
    char pad68[0xd8 - 0x68];
} EffectTuning_82382CB0;

extern EffectTuning_82382CB0 Tuning_831D1BD0;
extern void fn_822315A0(void *count);
extern Result_82382CB0 *fn_822ABA88(void *entry, unsigned int key);
extern void fn_822B9390(void *controller, void *target, unsigned int flags);
extern void fn_822CFD30(Result_82382CB0 *object);
extern unsigned int fn_82373530(Sport_82382CB0 *sport);
extern void fn_82374268(Handle_82382CB0 *out, Sport_82382CB0 *sport, int a, int b, unsigned int index);
extern Handle_82382CB0 *fn_82383000(Handle_82382CB0 *out, Owner_82382CB0 *self);

void fn_82382CB0(Owner_82382CB0 *self, unsigned int index, unsigned int player)
{
    Sport_82382CB0 *sport = self->sport;
    if (sport) {
        Handle_82382CB0 action;
        Handle_82382CB0 probe;
        Handle_82382CB0 effect;
        Config_82382CB0 *config = (*sport->config)[sport->index];
        unsigned char hasEffect = fn_82383000(&probe, self)->object != 0;
        Action_82382CB0 *target;
        Result_82382CB0 *result;
        unsigned int key;
        int state;

        if (probe.count)
            fn_822315A0(probe.count);
        if (hasEffect) {
            Effect_82382CB0 *item = fn_82383000(&effect, self)->object;
            float scale = Tuning_831D1BD0.scale;

            item->enabled = 1;
            item->first = scale;
            item->second = scale;
            if (effect.count)
                fn_822315A0(effect.count);
        }
        fn_82374268(&action, sport, 0, 0, index);
        lbl_83276558 = index + 1;
        target = action.object;
        target->player = player;
        key = fn_82373530(sport);
        result = fn_822ABA88(config->entries[config->index], key);
        state = (int)result->group;
        if (state != 0) {
            Candidate_82382CB0 *candidate = ((Group_82382CB0 *)state)->candidate;
            state = candidate ? candidate->state : 1;
        }
        fn_822B9390(result->controller, target->target, 0x20 + (state == 0));
        target->enabled = 1;
        target->state = 0;
        key = fn_82373530(sport);
        fn_822CFD30(fn_822ABA88(config->entries[config->index], key));
        if (action.count)
            fn_822315A0(action.count);
    }
}

typedef struct Target_823CA708 {
    unsigned char pad0[0xc];
    float speed;
} Target_823CA708;

typedef struct Blend_823CA708 {
    unsigned char pad0[0x18];
    unsigned char active;
    unsigned char pad19[3];
    float speed;
    float time;
} Blend_823CA708;

typedef struct Ai_823CA708 {
    unsigned char pad0[0x10];
    unsigned int id;
    unsigned char pad14[0x240 - 0x14];
    void *owner;
    unsigned char pad244[0x260 - 0x244];
    int level;
    float timer;
    unsigned char pad268[0x290 - 0x268];
    int state;
    unsigned char pad294[0x29c - 0x294];
    float stateTime;
    int resetValue;
    int nextValue;
    unsigned char pad2A8[0x2ac - 0x2a8];
    int flag2AC;
    void *result;
    Target_823CA708 *target;
    unsigned char pad2B8[0x360 - 0x2b8];
    Blend_823CA708 *blend;
    int stateFrames;
    int interrupted;
} Ai_823CA708;

extern const float lbl_82191EA0[];
extern float lbl_832976CC;

extern void *fn_82359558(void *owner, unsigned int id);

void fn_823CA708(Ai_823CA708 *self, int state)
{
    int prev = self->state;
    int level;
    Target_823CA708 *target;
    Blend_823CA708 *blend;

    if (state == prev)
        return;
    if (prev == 5 || prev == 17)
        self->interrupted = 1;
    self->state = state;
    self->stateFrames = 0;
    switch (state) {
    case 20:
        self->flag2AC = 0;
        break;
    case 25:
        self->level = self->level < 2 ? 2 : self->level;
        break;
    case 0:
    case 5:
    case 16:
    case 17:
    case 22:
    case 23:
    case 24:
    case 26:
        self->level = self->level < 1 ? 1 : self->level;
        break;
    case 3:
    case 9:
        target = self->target;
        if (target != 0) {
            blend = self->blend;
            if (blend != 0) {
                blend->speed = target->speed;
                blend->active = 1;
                blend->time = lbl_82191EA0[0x4a];
            }
        }
        self->level = self->level < 1 ? 1 : self->level;
        break;
    case 13:
        self->timer = 0.0f;
        break;
    case 4:
        self->resetValue = self->nextValue;
        break;
    case 29:
        if (lbl_832976CC != 0.0f) {
            level = (int)lbl_832976CC;
            self->level = self->level < level ? level : self->level;
        }
        break;
    case 2:
        self->level = self->level < 1 ? 1 : self->level;
        self->result = fn_82359558(self->owner, self->id);
        break;
    }
    self->stateTime = 0.0f;
}

typedef struct Pad_8260BA88 {
    unsigned int connected; /* 0x00 */
    unsigned int active;    /* 0x04 */
    int pad08;
    unsigned int buttons; /* 0x0c */
    float leftX;          /* 0x10 */
    float leftY;          /* 0x14 */
    float rightX;         /* 0x18 */
    float rightY;         /* 0x1c */
    float triggers[2];    /* 0x20 */
} Pad_8260BA88;

typedef struct Input_8260BA88 {
    int current;                /* 0x000 */
    Pad_8260BA88 pads[2];       /* 0x004 */
    float holdTime[32];         /* 0x054 */
    float previousHoldTime[32]; /* 0x0d4 */
    int flags;                  /* 0x154 */
    float idleTime;             /* 0x158 */
} Input_8260BA88;

extern void XMemCpy(void *dst, const void *src, unsigned int size);
extern int fn_8260BD80(Input_8260BA88 *self);
extern float lbl_8327F880[8]; /* frame timing; [5] is the frame time */

static __forceinline int Wrap(int value, int count)
{
    if (value < 0) {
        value += ((unsigned int)(-1 - value) / count + 1) * count;
    }
    if (value >= count) {
        value -= (unsigned int)value / count * count;
    }
    return value;
}

void fn_8260BA88(Input_8260BA88 *self, const Pad_8260BA88 *pad)
{
    int previous = self->flags;
    int wasMoving = previous & 4;
    int wasAiming = previous & 8;
    int wasPulling = previous & 0x400;
    int current = Wrap(self->current + 1, 2);
    Pad_8260BA88 *latest;
    unsigned int buttons;
    unsigned int mask;
    int moved;
    int pressed;
    float total;
    float idle;
    float dt;
    float x;
    float y;
    int i;

    self->current = current;
    latest = &self->pads[current];
    XMemCpy(latest, pad, sizeof(Pad_8260BA88));
    dt = lbl_8327F880[5];
    buttons = self->pads[current].buttons;
    mask = 1;
    for (i = 0; i < 32; i++, mask <<= 1) {
        self->previousHoldTime[i] = self->holdTime[i];
        if (mask & buttons) {
            self->holdTime[i] = self->previousHoldTime[i] + dt;
        } else {
            self->holdTime[i] = 0.0f;
        }
    }
    if (fn_8260BD80(self)) {
        self->flags |= 2;
    } else {
        self->flags &= ~2;
    }
    current = self->current;
    x = self->pads[current].leftX;
    y = self->pads[current].leftY;
    moved = x != 0.0f || y != 0.0f;
    if (moved) {
        self->flags |= 4;
    } else {
        self->flags &= ~4;
    }
    if (wasMoving && !moved) {
        self->flags |= 0x100;
    } else {
        self->flags &= ~0x100;
    }
    x = self->pads[current].rightX;
    y = self->pads[current].rightY;
    moved = x != 0.0f || y != 0.0f;
    if (moved) {
        self->flags |= 8;
    } else {
        self->flags &= ~8;
    }
    if (wasAiming && !moved) {
        self->flags |= 0x200;
    } else {
        self->flags &= ~0x200;
    }
    if (self->pads[current].buttons != 0) {
        self->flags |= 0x80;
    } else {
        self->flags &= ~0x80;
    }
    if (self->pads[current].buttons != 0) {
        self->flags |= 0x40;
    } else {
        self->flags &= ~0x40;
    }
    if (self->pads[current].connected != 0) {
        self->flags |= 0x10;
    } else {
        self->flags &= ~0x10;
    }
    if (self->pads[current].active != 0) {
        self->flags |= 0x20;
    } else {
        self->flags &= ~0x20;
    }
    total = 0.0f;
    for (i = 0; i < 2; i++) {
        total += self->pads[current].triggers[i];
    }
    pressed = total > 0.0f;
    if (pressed) {
        self->flags |= 0x400;
    } else {
        self->flags &= ~0x400;
    }
    if (wasPulling && !pressed) {
        self->flags |= 0x800;
    } else {
        self->flags &= ~0x800;
    }
    if (self->flags != 0) {
        self->idleTime = 0.0f;
    } else {
        idle = self->idleTime;
        if (idle < 999999.9f) {
            dt = lbl_8327F880[5];
            idle = idle + dt;
            self->idleTime = idle;
            if (!(idle < 999999.9f)) {
                self->idleTime = 999999.9f;
            }
        }
    }
}

typedef struct Target_8251CAF8 {
    char pad0[0x800];
    int bound; /* 0x800 */
} Target_8251CAF8;

typedef struct Device_8251CAF8 {
    char pad0[0x10];
    int states[4];  /* 0x10 */
    int stage;      /* 0x20 */
    int stateIndex; /* 0x24 */
    char pad28[0x18];
    int paused;    /* 0x40 */
    int frame;     /* 0x44 */
    int lastFrame; /* 0x48 */
    char pad4c[0x408 - 0x4c];
    Target_8251CAF8 *target; /* 0x408 */
} Device_8251CAF8;

typedef struct Session_8251CAF8 {
    void *owner;             /* 0x00 */
    Device_8251CAF8 *device; /* 0x04 */
    int busy;                /* 0x08 */
    int forced;              /* 0x0c */
    char pad10[0x20];
} Session_8251CAF8;

typedef struct System_8251CAF8 {
    char pad0[0x28];
    Session_8251CAF8 sessions[4]; /* 0x28 */
    char pade8[0x4];
    Session_8251CAF8 *active;  /* 0xec */
    Session_8251CAF8 *focused; /* 0xf0 */
    char padf4[0x118 - 0xf4];
    void (*onFocus)(Device_8251CAF8 *device); /* 0x118 */
} System_8251CAF8;

typedef struct Hooks_8251CAF8 {
    char pad0[0x20];
    void (*onRelease)(Device_8251CAF8 *device); /* 0x20 */
} Hooks_8251CAF8;

typedef struct Renderer_8251CAF8 {
    char pad0[0x4400];
    int bound; /* 0x4400 */
} Renderer_8251CAF8;

extern System_8251CAF8 lbl_832960A0;
extern Renderer_8251CAF8 lbl_83270290;
extern Hooks_8251CAF8 lbl_832659F4;

static __forceinline int IsValue(int a, int b)
{
    if (a == b)
        return 1;
    return 0;
}

static __forceinline int IsBusy(Device_8251CAF8 *device)
{
    int index;

    if (device->states[0] != 1) {
        return 1;
    }
    index = device->stateIndex;
    if (index > 0 && index < 4) {
        return !IsValue(device->states[index], 1);
    }
    return 0;
}

void fn_8251CAF8(void)
{
    int i;
    Session_8251CAF8 *session;
    Device_8251CAF8 *device;

    System_8251CAF8 *system = &lbl_832960A0;
    Hooks_8251CAF8 *hooks = &lbl_832659F4;
    Renderer_8251CAF8 *renderer = &lbl_83270290;

    system->focused = system->active;
    for (i = 3; i >= 0; i--) {
        session = &system->sessions[i];
        if (session->device != 0) {
            system->active = session;
            if (system->focused == session || session->forced != 0) {
                device = session->device;
                device->paused = device->paused == 0;
                if (!IsBusy(device)) {
                    device->lastFrame = device->frame;
                    device->frame = (device->frame + 1) % 4;
                }
            }
            if (system->focused == session) {
                device = session->device;
                device->target->bound = 0;
                renderer->bound = 0;
                if (hooks->onRelease != 0) {
                    hooks->onRelease(device);
                }
            }
        }
    }
    system->active = system->focused;
    if (system->onFocus != 0) {
        system->onFocus(system->focused->device);
    }
}

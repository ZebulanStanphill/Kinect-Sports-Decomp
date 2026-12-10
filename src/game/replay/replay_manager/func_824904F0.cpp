#include <vector>

struct Element_82491468 {
    unsigned int frame;
    float time;
};

template <> void std::vector<Element_82491468>::push_back(const Element_82491468 &value);

struct Manager_824904F0;

struct Listener_824904F0 {
    virtual void Unused0();
    virtual void Unused1();
    virtual void Unused2();
    virtual void OnFrame(float time, unsigned int frame, int keyFrame);
};

struct Manager_824904F0 {
    unsigned int frame;                   /* 0x00 */
    std::vector<Element_82491468> frames; /* 0x04 */
    char pad14[0x1c - 0x14];
    void *recorder;                             /* 0x1c */
    std::vector<Listener_824904F0 *> listeners; /* 0x20 */
    char pad30[0x3c - 0x30];
    int stopRequested; /* 0x3c */
    int replaying;     /* 0x40 */
    int finished;      /* 0x44 */
    int pad48;
    unsigned int maxFrames;   /* 0x4c */
    int enabled;              /* 0x50 */
    float timeScale;          /* 0x54 */
    unsigned int keyInterval; /* 0x58 */
    void *holder;             /* 0x5c */
    int fadingOut;            /* 0x60 */
    int fadingIn;             /* 0x64 */
};

typedef void (*AssertFn_824904F0)(int, int, int, const char *, const char *, int);
typedef void (*TraceFn_824904F0)(const char *, const char *, int);

struct Hooks_824904F0 {
    int pad0;
    AssertFn_824904F0 assertFn; /* 0x04 */
    TraceFn_824904F0 traceFn;   /* 0x08 */
    int padc[9];
};

extern "C" {
extern Hooks_824904F0 lbl_83276774;
int fn_822A21A8(void);
void fn_8248FAB0(void *recorder, Manager_824904F0 *self);
void fn_824907B0(Manager_824904F0 *self);
int fn_82490900(Manager_824904F0 *self, float time);
void fn_82490BE8(Manager_824904F0 *self);
void fn_82490DD8(Manager_824904F0 *self);
int fn_824912B8(Manager_824904F0 *self);
}

#define TICK_FUNCTION "olympus::replay::Manager::Tick"
#define TICK_FILE "D:\\Work\\Incubation\\Olympus_Testing\\Incubation\\game\\replay\\replay_manager.cpp"

static __forceinline void Assert(const char *function, const char *file, int line)
{
    if (lbl_83276774.assertFn != 0) {
        lbl_83276774.assertFn(0, 0, 1, function, file, line);
    }
}

static __forceinline void Trace(const char *function, const char *file, int line)
{
    if (lbl_83276774.traceFn != 0) {
        lbl_83276774.traceFn(function, file, line);
    }
}

extern "C" int fn_824904F0(Manager_824904F0 *self, float time)
{
    if (self->enabled != 0) {
        if (self->stopRequested != 0) {
            if (self->fadingOut == 0 && self->replaying == 0) {
                Assert(TICK_FUNCTION, TICK_FILE, 0xce);
                self->fadingOut = 1;
            }
            self->stopRequested = 0;
        } else if (self->fadingOut != 0) {
            if (fn_822A21A8() != 0) {
                Trace(TICK_FUNCTION, TICK_FILE, 0xd8);
                fn_824907B0(self);
                self->fadingOut = 0;
            }
        } else if (self->fadingIn != 0 && fn_822A21A8() != 0 && self->finished != 0) {
            fn_82490BE8(self);
            Trace(TICK_FUNCTION, TICK_FILE, 0xe6);
            self->fadingIn = 0;
            self->replaying = 0;
            self->finished = 0;
            return 0;
        }
        if (self->replaying != 0) {
            if (fn_824912B8(self) != 0) {
                Assert(TICK_FUNCTION, TICK_FILE, 0xf6);
                self->fadingIn = 1;
            }
            if (self->finished == 0 && fn_82490900(self, time) == 0) {
                self->finished = 1;
            }
            return 1;
        }
        Element_82491468 element;
        element.frame = self->frame;
        element.time = time;
        self->frames.push_back(element);
        int keyFrame = self->frame % self->keyInterval == 0;
        for (std::vector<Listener_824904F0 *>::iterator it = self->listeners.begin();
             it != self->listeners.end(); ++it) {
            (*it)->OnFrame(time, self->frame, keyFrame);
        }
        self->frame++;
        if (self->recorder != 0) {
            fn_8248FAB0(self->recorder, self);
        }
        if (self->frames.size() > self->maxFrames) {
            fn_82490DD8(self);
        }
        if (self->recorder != 0) {
            fn_8248FAB0(self->recorder, self);
        }
    }
    return 0;
}

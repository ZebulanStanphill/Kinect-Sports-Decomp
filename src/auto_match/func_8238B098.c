typedef struct Owner_8238B098 {
    unsigned char pad0[0x54];
    unsigned int target;
    unsigned int current;
    unsigned char pad5C[0xd4 - 0x5c];
    void *animator;
    unsigned char padD8[0x9b8 - 0xd8];
    void **listener;
} Owner_8238B098;

typedef struct State_8238B098 {
    int pad0;
    int pad4;
    Owner_8238B098 *owner;
    int pad0C;
    unsigned int cue;
    int played;
    int soundOn;
    float delay;
    float timer;
} State_8238B098;

extern char lbl_83296BC0[];
extern char lbl_83296BD0[];

extern int fn_822A1968(void *animator);
extern void fn_82359698(Owner_8238B098 *owner, int state);
extern int fn_82372A58(Owner_8238B098 *owner);
extern int fn_82535298(unsigned int *handle, void *listener, void *position, void *velocity);
extern void fn_82536288(unsigned int *handle);

static __forceinline void PlayCue(unsigned int *cue, void *listener)
{
    unsigned int *cueRef = cue;
    unsigned int handle = *cueRef;

    handle = fn_82535298(&handle, listener, lbl_83296BC0, lbl_83296BD0);
    fn_82536288(&handle);
}

void fn_8238B098(State_8238B098 *self, float dt)
{
    Owner_8238B098 *owner = self->owner;

    if (owner->current != owner->target && owner->current != 0)
        return;
    self->timer = self->timer + dt;
    if (self->timer < self->delay)
        return;
    if (self->cue != 0 && self->soundOn != 0) {
        if (self->played == 0) {
            PlayCue(&self->cue, *owner->listener);
            self->played = 1;
        }
    } else {
        self->played = 1;
    }
    owner = self->owner;
    if (fn_822A1968(owner->animator) == 0 && self->played != 0)
        fn_82359698(self->owner, fn_82372A58(owner));
}

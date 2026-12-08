typedef struct Owner_8238B1A0 {
    unsigned char pad0[0xd4];
    void *animator;
} Owner_8238B1A0;

typedef struct State_8238B1A0 {
    int pad0;
    int pad4;
    Owner_8238B1A0 *owner;
    float timer;
    int done;
} State_8238B1A0;

extern void fn_822A1630(void *animator, int anim);
extern int fn_822A1968(void *animator);
extern void fn_82359698(Owner_8238B1A0 *owner, int state);

void fn_8238B1A0(State_8238B1A0 *self, float dt)
{
    Owner_8238B1A0 *owner;

    if (self->done == 0) {
        self->timer = self->timer - dt;
        if (self->timer <= 0.0f) {
            self->done = 1;
            fn_822A1630(self->owner->animator, 6);
        }
    } else {
        owner = self->owner;
        if (fn_822A1968(owner->animator) == 0)
            fn_82359698(owner, 15);
    }
}

typedef struct String_822C4A30 {
    char buf[16];
    unsigned int size;
    unsigned int res;
} String_822C4A30;

typedef struct Named_822C4A30 {
    int pad0;             /* 0x00 */
    String_822C4A30 name; /* 0x04 */
} Named_822C4A30;

typedef struct Contact_822C4A30 {
    Named_822C4A30 *first;  /* 0x00 */
    int pad4;               /* 0x04 */
    Named_822C4A30 *second; /* 0x08 */
} Contact_822C4A30;

typedef struct Tween_822C4A30 {
    char pad0[0x108];
    float rate; /* 0x108 */
} Tween_822C4A30;

typedef struct Actor_822C4A30 {
    char pad0[0x10];
    Tween_822C4A30 *tween; /* 0x10 */
    char pad14[0x60 - 0x14];
    int settled; /* 0x60 */
} Actor_822C4A30;

typedef struct Owner_822C4A30 {
    char pad0[0x118];
    Actor_822C4A30 *actor; /* 0x118 */
} Owner_822C4A30;

extern unsigned char fn_822BD338(const String_822C4A30 *left, const char *right);
extern void fn_827F57E8(Tween_822C4A30 *self, float target, float duration);
extern void fn_822B8700(Actor_822C4A30 *actor, int value);

static __forceinline void SetRate(Tween_822C4A30 *tween, float rate)
{
    tween->rate = rate;
}

void fn_822C4A30(Owner_822C4A30 *self, Contact_822C4A30 *contact)
{
    Actor_822C4A30 *actor;

    if (fn_822BD338(&contact->first->name, "msmd")) {
        actor = self->actor;
        fn_827F57E8(actor->tween, 1.0f, 4.0f);
        SetRate(actor->tween, 0.25f);
        fn_822B8700(self->actor, 1);
        self->actor->settled = 1;
    } else if (fn_822BD338(&contact->first->name, "msmd_norotation")) {
        actor = self->actor;
        fn_827F57E8(actor->tween, 1.0f, 4.0f);
        SetRate(actor->tween, 0.25f);
        fn_822B8700(self->actor, 1);
        self->actor->settled = 0;
    } else if (fn_822BD338(&contact->second->name, "msmd_norotation") ||
               fn_822BD338(&contact->second->name, "msmd")) {
        actor = self->actor;
        fn_827F57E8(actor->tween, 0.0f, 4.0f);
        SetRate(actor->tween, 0.25f);
        fn_822B8700(self->actor, 0);
        self->actor->settled = 1;
    }
}

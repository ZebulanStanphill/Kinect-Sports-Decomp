typedef struct Owner_82636450 Owner_82636450;

typedef struct Channel_82636450 {
    char pad0[0x160];
    unsigned char history[0x23a0];  /* 0x0160 */
    __int64 totals[3];              /* 0x2500 */
    unsigned char block2518[0x40];  /* 0x2518 */
    unsigned char block2558[0x120]; /* 0x2558 */
    unsigned char block2678[0x20];  /* 0x2678 */
    unsigned char block2698[0x20];  /* 0x2698 */
    char pad26B8[0x4];
    int active;            /* 0x26bc */
    int count;             /* 0x26c0 */
    Owner_82636450 *owner; /* 0x26c4 */
    char pad26C8[0x8];
} Channel_82636450;

typedef struct Listener_82636450 Listener_82636450;

typedef struct ListenerVtbl_82636450 {
    void *f0;
    void (*Release)(Listener_82636450 *self); /* 0x04 */
} ListenerVtbl_82636450;

struct Listener_82636450 {
    ListenerVtbl_82636450 *vtbl;
};

struct Owner_82636450 {
    int mask; /* 0x0000 */
    char pad4[0xc];
    Channel_82636450 channels[2]; /* 0x0010 */
    char pad4DB0[0x4];
    unsigned int flags;          /* 0x4db4 */
    Listener_82636450 *listener; /* 0x4db8 */
    int f4DBC;                   /* 0x4dbc */
    int f4DC0;                   /* 0x4dc0 */
    char pad4DC4[0x4];
    int f4DC8; /* 0x4dc8 */
    char pad4DCC[0x8];
    int f4DD4; /* 0x4dd4 */
    char pad4DD8[0x4];
    int f4DDC; /* 0x4ddc */
    int f4DE0; /* 0x4de0 */
    char pad4DE4[0x4];
    int f4DE8; /* 0x4de8 */
    char pad4DEC[0x4];
    int f4DF0; /* 0x4df0 */
};

extern void *memset(void *dst, int value, unsigned int size);
extern void fn_826323F8(Channel_82636450 *channel);
extern void fn_826324B8(Channel_82636450 *channel, Owner_82636450 *owner);

void fn_82636450(Owner_82636450 *self, unsigned int flags)
{
    int i;
    Channel_82636450 *channel;
    int none;

    self->f4DBC = 0;
    self->flags = 0;
    for (i = 0; i < 2; i++) {
        channel = &self->channels[i];
        fn_826323F8(channel);
        channel->active = 1;
    }
    if (self->listener != 0) {
        self->listener->vtbl->Release(self->listener);
        self->listener = 0;
    }
    self->flags = flags;
    self->f4DC0 = 0;
    none = -1;
    self->f4DE0 = none;
    self->f4DDC = 0;
    self->f4DE8 = 0;
    self->f4DF0 = 0;
    for (i = 0; i < 2; i++) {
        channel = &self->channels[i];
        fn_826324B8(channel, self);
        channel->owner = self;
        channel->count = 0;
        channel->totals[0] = 0;
        channel->totals[1] = 0;
        channel->totals[2] = 0;
        memset(channel->history, 0, sizeof(channel->history));
        memset(channel->block2558, 0, sizeof(channel->block2558));
        memset(channel->block2678, 0, sizeof(channel->block2678));
        memset(channel->block2698, 0, sizeof(channel->block2698));
        memset(channel->block2518, 0, sizeof(channel->block2518));
    }
    {
        int *pF4DC8 = &self->f4DC8;
        *pF4DC8 = 0;
    }
    self->f4DD4 = 0;
    self->listener = 0;
    self->mask = (self->flags & 0x40) ? none : 0;
}

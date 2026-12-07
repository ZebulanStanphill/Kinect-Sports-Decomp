typedef struct Listener_8245BFF0 Listener_8245BFF0;

typedef struct ListenerVtbl_8245BFF0 {
    void *slots[10];
    void (*Notify)(Listener_8245BFF0 *self, unsigned int id, unsigned int value); /* 0x28 */
} ListenerVtbl_8245BFF0;

struct Listener_8245BFF0 {
    ListenerVtbl_8245BFF0 *vtbl;
};

typedef struct Obj_8245BFF0 {
    char lock[0x40];
    char sub[0x84]; /* 0x40 */
    int fc4;        /* 0xc4 */
    int fc8;        /* 0xc8 */
    int fcc;        /* 0xcc */
    char padd0[8];
    int fd8; /* 0xd8 */
    char paddc[0x570 - 0xdc];
    Listener_8245BFF0 *listener; /* 0x570 */
    int f574;                    /* 0x574 */
    int f578;                    /* 0x578 */
    int f57c;                    /* 0x57c */
    unsigned int value;          /* 0x580 */
    char pad584[0x6b0 - 0x584];
    int ticks; /* 0x6b0 */
    char pad6b4[0x71c - 0x6b4];
    unsigned int id; /* 0x71c */
} Obj_8245BFF0;

extern void fn_82459C60(void *sub);
extern void fn_8245CBE0(Obj_8245BFF0 *self);
extern void Sleep(unsigned int ms);
extern void RtlEnterCriticalSection(void *cs);
extern void RtlLeaveCriticalSection(void *cs);

static int IsPaused_8245BFF0(Obj_8245BFF0 *self)
{
    return self->f574 != 0 || self->f578 != 0;
}

static void Notify_8245BFF0(Obj_8245BFF0 *self, unsigned int value)
{
    if (self->listener == 0) {
        return;
    }
    if (self->ticks == 2) {
        RtlEnterCriticalSection(self);
        self->listener->vtbl->Notify(self->listener, self->id, value);
        self->ticks = 0;
        RtlLeaveCriticalSection(self);
    } else {
        self->ticks = self->ticks + 1;
    }
}

void fn_8245BFF0(Obj_8245BFF0 *self, unsigned int value)
{
    self->value = value;
    Sleep(100);
    if (IsPaused_8245BFF0(self)) {
        self->f578 = 0;
        self->f57c = 0;
    } else {
        Notify_8245BFF0(self, value);
    }
    self->fc4 = 0;
    self->fc8 = 0;
    self->fd8 = 0;
    self->fcc = 0;
    fn_82459C60(self->sub);
    fn_8245CBE0(self);
}

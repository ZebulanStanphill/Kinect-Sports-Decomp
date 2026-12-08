typedef struct Task_825FC0B0 {
    void *vtable;           /* 0x00 */
    char pad04[0x40 - 0x04];
    unsigned int flags;     /* 0x40 */
    char pad44[0x50 - 0x44];
    void *owner;            /* 0x50 */
    int field54;            /* 0x54 */
    int field58;            /* 0x58 */
    char pad5c[0x60 - 0x5c];
} Task_825FC0B0;

typedef struct Player_825FC0B0 {
    char pad00[0x20];
    unsigned int flags;     /* 0x20 */
    char pad24[0x168 - 0x24];
    int mode;               /* 0x168 */
    float rate;             /* 0x16c */
    Task_825FC0B0 *task;    /* 0x170 */
    char pad174[0x254 - 0x174];
    int state;              /* 0x254 */
    char pad258[0x25c - 0x258];
    void *source;           /* 0x25c */
    void *target;           /* 0x260 */
} Player_825FC0B0;

extern unsigned int lbl_821CADB0;
extern void fn_825FBDB8(Player_825FC0B0 *self);
extern void *fn_8265C9E0(unsigned int size);
extern Task_825FC0B0 *fn_825D4FE8(void *mem, int type, unsigned int kind);

static __forceinline void SetFlags(unsigned int *flags, unsigned int mask)
{
    *flags |= mask;
}

void fn_825FC0B0(Player_825FC0B0 *self, int type, void *source, void *target, float rate,
                 int mode, int looping)
{
    Task_825FC0B0 *task;
    void *mem;

    fn_825FBDB8(self);
    self->rate = rate;
    self->source = source;
    self->state = 4;
    self->target = target;
    self->mode = mode;
    if (looping != 0)
        self->flags |= 0x1000;
    else
        self->flags &= ~0x1000;
    mem = fn_8265C9E0(0x60);
    if (mem != 0) {
        Task_825FC0B0 *created = fn_825D4FE8(mem, type, 0x23);

        created->owner = self;
        created->field54 = 0;
        created->field58 = 0;
        created->vtable = &lbl_821CADB0;
        SetFlags(&created->flags, 7);
        task = created;
    } else {
        task = 0;
    }
    self->task = task;
}

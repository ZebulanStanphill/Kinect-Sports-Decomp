typedef union Flags_82544918 {
    unsigned int word;
    struct {
        unsigned int unknown : 25;
        unsigned int mode : 3;
        unsigned int reserved : 1;
        unsigned int ready : 1;
        unsigned int bound : 1;
        unsigned int unused : 1;
    } bits;
} Flags_82544918;

typedef struct Manager_82544918 {
    char pad00[0x10];
    unsigned __int64 dirty;
    char pad18[0x291c];
    Flags_82544918 flags;
    char pad2938[0x5dc];
    int updated;
    char pad2F18[0x240];
    void *target;
} Manager_82544918;

typedef struct Globals_82544918 {
    char pad[0x104];
    int alternate;
} Globals_82544918;

extern Globals_82544918 lbl_8326B370;

static __forceinline void SetDirty(unsigned __int64 *dirty, unsigned __int64 mask)
{
    *dirty |= mask;
}

static __forceinline void SetMode(Flags_82544918 *flags, unsigned int mode)
{
    flags->bits.mode = mode;
}

static __forceinline void SetReady(Flags_82544918 *flags, unsigned int ready)
{
    flags->bits.ready = ready;
}

static __forceinline void SetBound(Flags_82544918 *flags, unsigned int bound)
{
    flags->bits.bound = bound;
}

void fn_82544918(unsigned int mode, Manager_82544918 *self)
{
    unsigned int type;
    unsigned __int64 dirty = 0x20800;

    switch (mode) {
    case 0:
        self->flags.word |= 0x70;
        SetDirty(&self->dirty, dirty);
        SetReady(&self->flags, 0);
        SetDirty(&self->dirty, 0x800);
        self->updated = 1;
        SetBound(&self->flags, self->target != 0);
        break;
    case 1:
        type = 3 + ((0u - (lbl_8326B370.alternate != 0)) & 3u);
        SetMode(&self->flags, type);
        SetDirty(&self->dirty, dirty);
        SetReady(&self->flags, 1);
        SetDirty(&self->dirty, 0x800);
        self->updated = 1;
        SetBound(&self->flags, self->target != 0);
        break;
    case 2:
        type = 3 + ((0u - (lbl_8326B370.alternate != 0)) & 3u);
        SetMode(&self->flags, type);
        SetDirty(&self->dirty, dirty);
        SetReady(&self->flags, 0);
        SetDirty(&self->dirty, 0x800);
        self->updated = 1;
        SetBound(&self->flags, self->target != 0);
        break;
    case 3:
        self->flags.word |= 0x70;
        SetDirty(&self->dirty, dirty);
        SetReady(&self->flags, 1);
        SetDirty(&self->dirty, 0x800);
        self->updated = 1;
        SetBound(&self->flags, self->target != 0);
        break;
    default:
        return;
    }
    SetDirty(&self->dirty, dirty);
}

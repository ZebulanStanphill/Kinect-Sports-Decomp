typedef struct Shared_826FCCF8 {
    int refCount;
} Shared_826FCCF8;

typedef struct Source_826FCCF8 {
    char pad0[0x80];
    int cached; /* 0x80 */
} Source_826FCCF8;

typedef struct Owner_826FCCF8 {
    char pad0[0xadc];
    Shared_826FCCF8 *shared; /* 0xadc */
} Owner_826FCCF8;

extern void fn_8267BE38(Shared_826FCCF8 *shared);
extern void fn_8269A608(Shared_826FCCF8 *shared);
extern Shared_826FCCF8 *fn_8269F500(Source_826FCCF8 *source);

static Shared_826FCCF8 *GetShared_826FCCF8(Source_826FCCF8 *source)
{
    int cached = source->cached;

    if (cached == 0) {
        return fn_8269F500(source);
    }
    return (Shared_826FCCF8 *)cached;
}

static void Release_826FCCF8(Shared_826FCCF8 *shared)
{
    if (shared != 0) {
        if (--shared->refCount <= 0) {
            fn_8269A608(shared);
            fn_8267BE38(shared);
        }
    }
}

void fn_826FCCF8(Owner_826FCCF8 *owner, Source_826FCCF8 *source)
{
    if (source == 0) {
        Release_826FCCF8(owner->shared);
        owner->shared = 0;
    } else {
        Shared_826FCCF8 *shared = GetShared_826FCCF8(source);

        if (shared != 0) {
            shared->refCount++;
        }
        Release_826FCCF8(owner->shared);
        owner->shared = shared;
    }
}

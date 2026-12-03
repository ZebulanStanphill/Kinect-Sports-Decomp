typedef struct RefCounted_82715EA8 {
    int refCount;
} RefCounted_82715EA8;

typedef struct Owner_82715EA8 {
    char pad0[0x8];
    RefCounted_82715EA8 *ref;
} Owner_82715EA8;

extern RefCounted_82715EA8 *fn_8267C5B0(void *src);
extern void fn_8267BE38(RefCounted_82715EA8 *ref);

static __forceinline void release_82715EA8(RefCounted_82715EA8 *ref)
{
    if (ref != 0 && --ref->refCount == 0)
        fn_8267BE38(ref);
}

void fn_82715EA8(Owner_82715EA8 *self, void *src)
{
    RefCounted_82715EA8 **slot = &self->ref;

    if (src != 0) {
        RefCounted_82715EA8 *ref = fn_8267C5B0(src);
        release_82715EA8(*slot);
        *slot = ref;
    } else {
        release_82715EA8(*slot);
        *slot = 0;
    }
}

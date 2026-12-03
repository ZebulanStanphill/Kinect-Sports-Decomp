typedef struct RefCounted_82714530 {
    int refCount;
} RefCounted_82714530;

typedef struct Owner_82714530 {
    char pad0[0x30];
    RefCounted_82714530 *ref;
} Owner_82714530;

extern RefCounted_82714530 *fn_8267C5B0(void *src);
extern void fn_8267BE38(RefCounted_82714530 *ref);

static __forceinline void release_82714530(RefCounted_82714530 *ref)
{
    if (ref != 0 && --ref->refCount == 0)
        fn_8267BE38(ref);
}

void fn_82714530(Owner_82714530 *self, void *src)
{
    RefCounted_82714530 **slot = &self->ref;

    if (src != 0) {
        RefCounted_82714530 *ref = fn_8267C5B0(src);
        release_82714530(*slot);
        *slot = ref;
    } else {
        release_82714530(*slot);
        *slot = 0;
    }
}

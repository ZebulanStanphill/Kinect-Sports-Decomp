typedef struct Voice_82A42E20 {
    int refs; /* 0x00 */
} Voice_82A42E20;

typedef struct Pool_82A42E20 {
    char pad0[0x14];
    char voices[0xcc]; /* 0x14 */
    void *free;        /* 0xe0 */
    char pade4[0xc];
} Pool_82A42E20;

typedef struct PoolEntry_82A42E20 {
    unsigned int channels; /* 0x00 */
    unsigned int format;   /* 0x04 */
    unsigned int rate;     /* 0x08 */
    Pool_82A42E20 pool;    /* 0x0c */
} PoolEntry_82A42E20;

typedef struct Node_82A42E20 {
    PoolEntry_82A42E20 *entry;  /* 0x00 */
    struct Node_82A42E20 *next; /* 0x04 */
} Node_82A42E20;

typedef struct List_82A42E20 {
    char pad0[0x18];
    Node_82A42E20 *first; /* 0x18 */
    Node_82A42E20 *last;  /* 0x1c */
    int count;            /* 0x20 */
} List_82A42E20;

typedef struct Lock_82A42E20 Lock_82A42E20;

typedef struct LockVtbl_82A42E20 {
    void *slots0[2];
    void (*Lock)(Lock_82A42E20 *self); /* 0x08 */
    void *slots1[2];
    void (*Unlock)(Lock_82A42E20 *self); /* 0x14 */
} LockVtbl_82A42E20;

struct Lock_82A42E20 {
    LockVtbl_82A42E20 *vtable;
};

typedef struct Engine_82A42E20 {
    int pad0;
    Lock_82A42E20 lock; /* 0x04 */
    char pad8[0x20];
    Pool_82A42E20 pools[8][8]; /* 0x28 */
    List_82A42E20 extraPools;  /* 0x3c28 */
} Engine_82A42E20;

extern char lbl_83219D50[];
extern long _InterlockedIncrement(long *value);
extern void *fn_82A3FF60(void *heap, unsigned int size, unsigned int flags, int zero);
extern void fn_82A4F4E0(void *p);
extern int fn_82A42920(Engine_82A42E20 *self, unsigned int rate);
extern unsigned int fn_82A49B30(unsigned int channels);
extern Pool_82A42E20 *fn_82A41B80(Pool_82A42E20 *pool);
extern void fn_82A412D8(void *voices);
extern void *fn_82A42AB0(List_82A42E20 *list, PoolEntry_82A42E20 *entry);
extern Voice_82A42E20 *fn_82A42A28(Engine_82A42E20 *self, Pool_82A42E20 *pool, unsigned int channels,
                                   unsigned int format, unsigned int rate);
extern Voice_82A42E20 *fn_82A42C48(Engine_82A42E20 *self, Pool_82A42E20 *pool, unsigned int channels,
                                   unsigned int format, unsigned int rate);

static __forceinline Pool_82A42E20 *GetPool_82A42E20(PoolEntry_82A42E20 *entry)
{
    if (entry != 0) {
        return &entry->pool;
    }
    return 0;
}

static __forceinline PoolEntry_82A42E20 *NextEntry_82A42E20(Node_82A42E20 **it)
{
    Node_82A42E20 *node = *it;
    if (node != 0) {
        *it = node->next;
        return node->entry;
    }
    return 0;
}

Voice_82A42E20 *fn_82A42E20(Engine_82A42E20 *self, int shared, unsigned int channels, unsigned int format,
                            unsigned int rate)
{
    Voice_82A42E20 *voice;
    Pool_82A42E20 *pool;
    int slot;

    self->lock.vtable->Lock(&self->lock);
    voice = 0;
    pool = 0;
    slot = fn_82A42920(self, rate);
    if (slot == 8 || channels > 8 || format != fn_82A49B30(channels)) {
        Node_82A42E20 *it = self->extraPools.first;
        PoolEntry_82A42E20 *entry;

        while (it != 0) {
            entry = NextEntry_82A42E20(&it);
            if (entry->channels == channels && entry->format == format && entry->rate == rate) {
                pool = &entry->pool;
                break;
            }
        }
        if (pool == 0) {
            PoolEntry_82A42E20 *memory =
                (PoolEntry_82A42E20 *)fn_82A3FF60(lbl_83219D50, sizeof(PoolEntry_82A42E20), 0x20970003, 0);
            if (memory != 0) {
                memory->channels = channels;
                memory->format = format;
                memory->rate = rate;
                fn_82A41B80(&memory->pool);
                entry = memory;
            } else {
                entry = 0;
            }
            if (entry == 0) {
                goto done;
            }
            if (fn_82A42AB0(&self->extraPools, entry) != 0) {
                pool = &entry->pool;
            } else {
                fn_82A412D8(GetPool_82A42E20(entry)->voices);
                fn_82A4F4E0(entry);
            }
        }
    } else {
        pool = &self->pools[channels - 1][slot];
    }
    if (pool != 0) {
        if (shared == 0) {
            voice = fn_82A42A28(self, pool, channels, format, rate);
        } else {
            voice = fn_82A42C48(self, pool, channels, format, rate);
            if (voice != 0) {
                _InterlockedIncrement((long *)&voice->refs);
            }
        }
    }
done:
    self->lock.vtable->Unlock(&self->lock);
    return voice;
}

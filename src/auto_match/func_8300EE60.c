typedef struct Count_8300EE60 {
    unsigned int refs;
    unsigned int pending;
} Count_8300EE60;

typedef struct Entry_8300EE60 {
    unsigned int key;
    Count_8300EE60 count;
} Entry_8300EE60;

typedef struct Registry_8300EE60 {
    Entry_8300EE60 *begin;
    Entry_8300EE60 *end;
    Entry_8300EE60 *capacity;
    char lock[0x1c]; /* 0x0c: RTL_CRITICAL_SECTION */
} Registry_8300EE60;

typedef void (*Callback_8300EE60)(void *a, void *b, void *c, unsigned int key);

extern void RtlEnterCriticalSection(void *cs);
extern void RtlLeaveCriticalSection(void *cs);
extern void fn_8301B2D0(Registry_8300EE60 *self, unsigned int key);

static __inline int NotEnd_8300EE60(Registry_8300EE60 *self, Entry_8300EE60 *it)
{
    return it != self->end;
}

static __inline Count_8300EE60 *Lookup_8300EE60(Registry_8300EE60 *self, Entry_8300EE60 *it)
{
    return NotEnd_8300EE60(self, it) ? &it->count : 0;
}

void fn_8300EE60(Registry_8300EE60 *self, Callback_8300EE60 callback, void *a, void *b, void *c,
                 unsigned int key)
{
    Entry_8300EE60 *it;
    Count_8300EE60 *count;
    unsigned char pending;

    if (callback != 0) {
        RtlEnterCriticalSection(self->lock);
        for (it = self->begin; it != self->end && it->key != key; it++) {
        }
        count = Lookup_8300EE60(self, it);
        if (count != 0) {
            pending = count->pending != 0;
            if (count->refs <= 1) {
                fn_8301B2D0(self, key);
            } else {
                count->refs--;
                if (pending) {
                    count->pending--;
                }
            }
            if (!pending) {
                callback(a, b, c, key);
            }
        }
        RtlLeaveCriticalSection(self->lock);
    }
}

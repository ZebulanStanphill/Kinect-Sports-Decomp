typedef struct Entry_82A22760 Entry_82A22760;

struct Entry_82A22760 {
    Entry_82A22760 *next; /* 0x00 */
    Entry_82A22760 *prev; /* 0x04 */
    unsigned int size;    /* 0x08 */
    int reserved;
    unsigned int time; /* 0x10 */
    int reserved14;
    unsigned char priority; /* 0x18 */
    unsigned int flags;     /* 0x1c */
};

typedef struct Queue_82A22760 {
    char pad00[0x2c];
    Entry_82A22760 sentinel; /* 0x2c */
} Queue_82A22760;

typedef struct State_82A22760 {
    int reserved;
    Queue_82A22760 *queue; /* 0x04 */
    char pad08[0x134 - 8];
    unsigned int delay; /* 0x134 */
    unsigned int rate;  /* 0x138 */
} State_82A22760;

extern State_82A22760 lbl_83219B90;
extern unsigned __int64 lbl_8315D2F0;
extern void fn_82A1E228(unsigned __int64 *);

int fn_82A22760(__int64 target, __int64 *total, int minimum, int forward, int ignoreTime)
{
    unsigned __int64 now;
    unsigned __int64 elapsed;
    unsigned int flags;
    unsigned int priority;
    int count = 0;
    Entry_82A22760 *entry;
    Queue_82A22760 *queue;

    fn_82A1E228(&now);
    elapsed = (unsigned __int64)(unsigned int)(now / 10000000ULL) - (unsigned int)lbl_8315D2F0;
    queue = lbl_83219B90.queue;
    if (forward != 0) {
        entry = queue->sentinel.next;
    } else {
        entry = queue->sentinel.prev;
    }
    while (entry != &queue->sentinel) {
        flags = entry->flags;
        if ((flags & 0x80) == 0 && (flags & 0x40) != 0 && (flags & 1) == 0 && (flags & 4) == 0 &&
            (priority = entry->priority) >= (unsigned char)minimum) {
            if (ignoreTime != 0 ||
                (priority >= 20 && (unsigned int)(entry->size / lbl_83219B90.rate + entry->time +
                                                  lbl_83219B90.delay) <= elapsed)) {
                unsigned int size = entry->size;
                ++count;
                entry->flags = flags | 1;
                *total += size;
                if (*total >= target) {
                    break;
                }
                queue = lbl_83219B90.queue;
            }
        } else {
            entry->flags = flags & ~4U;
            queue = lbl_83219B90.queue;
        }
        if (forward != 0) {
            entry = entry->next;
        } else {
            entry = entry->prev;
        }
    }
    return count;
}

typedef struct Entry_82FAD670 Entry_82FAD670;

typedef struct EntryOps_82FAD670 {
    void (*reserved)(void);
    unsigned char (*ready)(Entry_82FAD670 *);
    void (*release)(Entry_82FAD670 *);
} EntryOps_82FAD670;

struct Entry_82FAD670 {
    EntryOps_82FAD670 *ops;
    Entry_82FAD670 *next;
    unsigned int reserved;
    int status;
    unsigned char ordered;
    char reserved11[0x3b];
    unsigned char discard;
};

typedef struct Chain_82FAD670 {
    Entry_82FAD670 *head;
    Entry_82FAD670 *tail;
    unsigned int count;
} Chain_82FAD670;

typedef struct Queue_82FAD670 {
    unsigned int reserved;
    Chain_82FAD670 chain;
} Queue_82FAD670;

typedef struct Cursor_82FAD670 {
    Entry_82FAD670 *current;
    Entry_82FAD670 *previous;
} Cursor_82FAD670;

static __forceinline Entry_82FAD670 *Unlink_82FAD670(Chain_82FAD670 *chain, Cursor_82FAD670 *cursor)
{
    Entry_82FAD670 *removed = cursor->current;
    Cursor_82FAD670 next;

    next.current = removed->next;
    next.previous = cursor->previous;
    if (removed == chain->head) {
        chain->head = next.current;
    } else {
        cursor->previous->next = next.current;
    }
    if (removed == chain->tail) {
        chain->tail = cursor->previous;
    }
    --chain->count;
    *cursor = next;
    return removed;
}

void fn_82FAD670(Queue_82FAD670 *self)
{
    Chain_82FAD670 *chain = &self->chain;
    Cursor_82FAD670 cursor = {chain->head, 0};
    Entry_82FAD670 *removed;

    while (cursor.current != 0) {
        Entry_82FAD670 *entry = cursor.current;

        if (!entry->ordered) {
            if (!entry->ops->ready(entry)) {
                goto advance;
            }
            removed = Unlink_82FAD670(chain, &cursor);
            removed->ops->release(removed);
            continue;
        } else {
            if (entry->status >= 0 || entry->next == 0 || entry->next->status >= 0 ||
                !entry->ops->ready(entry)) {
                break;
            }
            if (entry->ordered && !entry->discard) {
                goto advance;
            }
            removed = Unlink_82FAD670(chain, &cursor);
            removed->ops->release(removed);
            continue;
        }

    advance:
        cursor.previous = entry;
        cursor.current = entry->next;
    }

    while (cursor.current != 0) {
        Entry_82FAD670 *entry = cursor.current;

        if (!entry->ordered && entry->ops->ready(entry)) {
            removed = Unlink_82FAD670(chain, &cursor);
            removed->ops->release(removed);
        } else {
            cursor.previous = entry;
            cursor.current = entry->next;
        }
    }
}

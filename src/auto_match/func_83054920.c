typedef struct Node_83054920 {
    unsigned __int64 size;            /* 0x00 */
    unsigned int unk08;               /* 0x08 */
    struct Node_83054920 *next;       /* 0x0C */
    char unk10[0x30 - 0x10];
    unsigned int flags;               /* 0x30 */
} Node_83054920;

typedef struct List_83054920 {
    Node_83054920 *head; /* 0x00 */
    Node_83054920 *tail; /* 0x04 */
    int count;           /* 0x08 */
} List_83054920;

typedef struct Iterator_83054920 {
    Node_83054920 *node; /* 0x00 */
    Node_83054920 *prev; /* 0x04 */
} Iterator_83054920;

typedef struct State_83054920 {
    char unk00[0x10];
    char lock[0x98 - 0x10];     /* 0x10 */
    Node_83054920 *freeHead;    /* 0x98 */
} State_83054920;

typedef struct Stream_83054920 {
    char unk00[0x60];
    State_83054920 *state;      /* 0x60 */
    char unk64[0xb0 - 0x64];
    List_83054920 pending;      /* 0xB0 */
    Node_83054920 *waiting;     /* 0xBC */
} Stream_83054920;

extern void RtlEnterCriticalSection(void *cs);
extern void RtlLeaveCriticalSection(void *cs);
extern void fn_830508A0(Stream_83054920 *stream, unsigned __int64 size, unsigned __int64 pos);
extern Iterator_83054920 *fn_83054288(Iterator_83054920 *result, List_83054920 *list, Iterator_83054920 *where);

void fn_83054920(Stream_83054920 *stream, Node_83054920 *node, unsigned __int64 pos, unsigned char front)
{
    State_83054920 *state;
    void *lock;

    if ((node->flags & 0xe0000000) != 0x40000000) {
        if (!front && stream->pending.head != node) {
            Iterator_83054920 where;
            Iterator_83054920 erased;

            where.node = stream->pending.head;
            where.prev = 0;
            while (where.node != 0) {
                if (where.node == node) {
                    fn_83054288(&erased, &stream->pending, &where);
                    break;
                }
                where.prev = where.node;
                where.node = where.node->next;
            }
        } else {
            if (stream->pending.head != 0) {
                if (stream->pending.head->next == 0) {
                    stream->pending.head = 0;
                    stream->pending.tail = 0;
                    stream->pending.count--;
                } else {
                    stream->pending.head = stream->pending.head->next;
                    stream->pending.count--;
                }
            }
        }
    } else {
        Node_83054920 *prev = 0;
        Node_83054920 *cur;

        for (cur = stream->waiting; cur != 0; cur = cur->next) {
            if (cur == node) {
                if (cur == stream->waiting) {
                    stream->waiting = cur->next;
                } else {
                    prev->next = cur->next;
                }
                break;
            }
            prev = cur;
        }
    }
    fn_830508A0(stream, node->size, pos);
    state = stream->state;
    lock = state->lock;
    RtlEnterCriticalSection(lock);
    if (state->freeHead == 0) {
        state->freeHead = node;
        node->next = 0;
    } else {
        node->next = state->freeHead;
        state->freeHead = node;
    }
    RtlLeaveCriticalSection(lock);
}

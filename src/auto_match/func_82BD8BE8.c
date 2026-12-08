typedef struct Packet_82BD8BE8 {
    int reserved;
    unsigned int length;
    void *buffer;
    unsigned char pad0c[0xc];
    unsigned __int64 timestamp; /* 0x18 */
} Packet_82BD8BE8;

typedef struct Node_82BD8BE8 {
    Packet_82BD8BE8 *packet;
    struct Node_82BD8BE8 *next;
} Node_82BD8BE8;

typedef struct Queue_82BD8BE8 {
    Node_82BD8BE8 *head;
    Node_82BD8BE8 *tail;
} Queue_82BD8BE8;

typedef struct State_82BD8BE8 {
    unsigned char pad00[0x10];
    __int64 pending;
    __int64 total;
    short phase;
    unsigned char pad22[0x2a];
    int initialized;
    unsigned char pad50[0xe0];
    int received;
    unsigned char stream;
    unsigned char pad135[3];
    int ignored;
    unsigned char pad13c[0x3c];
    unsigned int limit;
    unsigned int size;
    Queue_82BD8BE8 freeList;
} State_82BD8BE8;

extern unsigned int fn_82A1F2F8(void);
extern unsigned int fn_82BD8360(State_82BD8BE8 *, unsigned short, unsigned __int64 *);
extern void fn_82BD8558(State_82BD8BE8 *, unsigned short);
extern void fn_82BD8628(State_82BD8BE8 *);
extern int fn_82BD8488(State_82BD8BE8 *, Node_82BD8BE8 *);
extern void *memcpy(void *, const void *, unsigned int);

static __forceinline Node_82BD8BE8 *Pop(Queue_82BD8BE8 *list)
{
    Node_82BD8BE8 *node = list->head;
    if (node != 0) {
        if (node == list->tail)
            list->tail = 0;
        list->head = node->next;
        node->next = 0;
    }
    return node;
}

static __forceinline void Push(Queue_82BD8BE8 *list, Node_82BD8BE8 *node)
{
    node->next = 0;
    if (list->tail != 0)
        list->tail->next = node;
    else
        list->head = node;
    list->tail = node;
}

int fn_82BD8BE8(State_82BD8BE8 *self, const unsigned short *data, unsigned int length)
{
    unsigned short header = *data;
    __int64 zero = 0;
    int result = (int)zero;
    unsigned short sequence = (header >> 1) & 0x7ff;
    unsigned int stream = header >> 12;
    unsigned __int64 timestamp;
    unsigned int disposition;
    Node_82BD8BE8 *node;

    if (self->initialized == 0) {
        unsigned int now = fn_82A1F2F8();
        self->stream = stream;
        self->phase = sequence;
        self->total = now;
        self->pending = zero;
        self->initialized = 1;
    }
    if ((unsigned char)stream != self->stream) {
        fn_82BD8628(self);
        self->stream = stream;
    }
    disposition = fn_82BD8360(self, sequence, &timestamp);
    ++self->received;
    switch (disposition) {
    case 2:
        if (self->size >= self->limit)
            goto accepted;
        fn_82BD8558(self, sequence);
        fn_82BD8360(self, sequence, &timestamp);
        /* fall through */
    case 0:
        node = Pop(&self->freeList);
        if (node == 0)
            goto accepted;
        node->packet->timestamp = timestamp;
        memcpy(node->packet->buffer, data, length);
        node->packet->length = length;
        result = fn_82BD8488(self, node);
        if (result >= 0)
            goto done;
        Push(&self->freeList, node);
        --self->received;
        goto accepted;
    case 1:
        result = 1;
        if ((unsigned char)stream == self->stream)
            ++self->ignored;
        break;
    }
    goto done;

accepted:
    result = 1;
done:
    return result;
}

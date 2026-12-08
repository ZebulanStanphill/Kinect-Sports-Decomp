typedef struct Packet_82BD8628 {
    char pad0[0x18];
    unsigned __int64 offset; /* 0x18 */
} Packet_82BD8628;

typedef struct Node_82BD8628 {
    Packet_82BD8628 *packet;      /* 0x0 */
    struct Node_82BD8628 *next;   /* 0x4 */
} Node_82BD8628;

typedef struct List_82BD8628 {
    Node_82BD8628 *head; /* 0x0 */
    Node_82BD8628 *tail; /* 0x4 */
} List_82BD8628;

typedef struct Sender_82BD8628 {
    char pad0[0x10];
    unsigned __int64 queued; /* 0x010 */
    char pad18[0x10];
    unsigned __int64 window; /* 0x028 */
    char pad30[0x14];
    unsigned short level;    /* 0x044 */
    char pad46[2];
    unsigned short baseLevel; /* 0x048 */
    char pad4a[6];
    double history[25];      /* 0x050 */
    double target;           /* 0x118 */
    double alpha;            /* 0x120 */
    double weight;           /* 0x128 */
    unsigned int received;   /* 0x130 */
    int pad134;
    unsigned int acked;      /* 0x138 */
    char pad13c[0x180 - 0x13c];
    List_82BD8628 freeNodes; /* 0x180 */
    List_82BD8628 pending;   /* 0x188 */
} Sender_82BD8628;

extern double fabs(double x);
#pragma intrinsic(fabs)
extern void *fn_82BD7EF8(List_82BD8628 *list);

static __forceinline void RemoveHead(List_82BD8628 *list)
{
    Node_82BD8628 *node = list->head;
    if (node != 0) {
        if (node == list->tail) {
            list->tail = 0;
        }
        list->head = node->next;
        node->next = 0;
    }
}

static __forceinline void Append(List_82BD8628 *list, Node_82BD8628 *node)
{
    node->next = 0;
    if (list->tail != 0) {
        list->tail->next = node;
    } else {
        list->head = node;
    }
    list->tail = node;
}

void fn_82BD8628(Sender_82BD8628 *self)
{
    double received = (double)self->received;
    double acked = (double)self->acked;
    unsigned int index = self->level - self->baseLevel;
    double ratio;
    double weight;
    double target;
    double current;

    ratio = acked / received < 1.0 ? acked / received : 1.0;
    weight = self->alpha * received;
    if (weight >= 1.0) {
        weight = 1.0;
    }
    self->weight = weight;
    self->history[index] = (1.0 - weight) * self->history[index] + weight * ratio;
    target = self->target;
    self->received = 0;
    self->acked = 0;
    current = self->history[index];
    if (current < target) {
        if (index != 0 && fabs(self->history[index - 1] - target) < fabs(current - target)) {
            Node_82BD8628 *head;
            self->window -= 20;
            self->level = (unsigned short)(self->window / 20);
            head = self->pending.head;
            if (head != 0) {
                Packet_82BD8628 *packet = head->packet;
                unsigned __int64 offset = packet->offset;
                self->queued += 20;
                if (fn_82BD7EF8(&self->pending) != 0 && self->queued > offset) {
                    Node_82BD8628 *node;
                    int found = 0;
                    offset += 20;
                    for (node = self->pending.head; node != 0; node = node->next) {
                        if (node->packet->offset > offset) {
                            break;
                        }
                        if (node->packet->offset == offset) {
                            found = 1;
                        }
                    }
                    if (found) {
                        RemoveHead(&self->pending);
                        Append(&self->freeNodes, head);
                        return;
                    }
                    packet->offset += 20;
                }
            }
        }
    } else if (index + 1 < 25 && fabs(self->history[index + 1] - target) < fabs(current - target) &&
               self->queued != 0) {
        self->queued -= 20;
        self->window += 20;
        self->level = (unsigned short)(self->window / 20);
    }
}

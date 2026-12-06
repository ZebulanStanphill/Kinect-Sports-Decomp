/* Flushes a packet queue: under the owner's lock, clears its flushed bit and sets its closed
   bit, adds the size of every queued packet to the running total, notifies the owner and
   empties the queue. The function receives the queue embedded at 0x78 in its owner. */
typedef struct Packet_830523E8 {
    char pad0[0xc];
    int size;                     /* 0x0c */
    struct Packet_830523E8 *next; /* 0x10 */
} Packet_830523E8;

typedef struct Queue_830523E8 {
    char pad0[0x20];
    int total;             /* 0x20 */
    Packet_830523E8 *head; /* 0x24 */
    Packet_830523E8 *tail; /* 0x28 */
    int bytes;             /* 0x2c */
    unsigned char count;   /* 0x30 */
} Queue_830523E8;

typedef struct Owner_830523E8 {
    char pad0[0x38];
    char lock[0x1c]; /* 0x38 */
    char pad54[0x20];
    unsigned int state : 4; /* 0x74 */
    unsigned int closed : 1;
    unsigned int mode : 2;
    unsigned int flushed : 1;
    unsigned int reserved : 24;
    Queue_830523E8 queue; /* 0x78 */
} Owner_830523E8;

#define OWNER_830523E8(queue) ((Owner_830523E8 *)((char *)(queue) - 0x78))

extern void fn_83051D60(Owner_830523E8 *owner);
extern void RtlEnterCriticalSection(void *section);
extern void RtlLeaveCriticalSection(void *section);

void fn_830523E8(Queue_830523E8 *queue)
{
    Packet_830523E8 *packet;

    RtlEnterCriticalSection(OWNER_830523E8(queue)->lock);
    {
        Owner_830523E8 *owner = OWNER_830523E8(queue);
        owner->flushed = 0;
        owner->closed = 1;
    }
    packet = queue->head;
    while (queue->count != 0) {
        int size = packet->size;
        queue->count--;
        queue->total += size;
        packet = packet->next;
    }
    fn_83051D60(OWNER_830523E8(queue));
    queue->head = 0;
    queue->tail = 0;
    queue->bytes = 0;
    RtlLeaveCriticalSection(OWNER_830523E8(queue)->lock);
}

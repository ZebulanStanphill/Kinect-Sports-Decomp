typedef struct Packet_82FEDB28 {
    struct Packet_82FEDB28 *next; /* 0x00 */
    int id;                       /* 0x04 */
} Packet_82FEDB28;

typedef struct Queue_82FEDB28 {
    Packet_82FEDB28 *head; /* 0x00 */
    Packet_82FEDB28 *tail; /* 0x04 */
    int count;             /* 0x08 */
} Queue_82FEDB28;

typedef struct Session_82FEDB28 {
    Queue_82FEDB28 queue; /* 0x00 */
    int pad0c;
    char event[4]; /* 0x10 */
} Session_82FEDB28;

typedef struct Request_82FEDB28 {
    unsigned int socket; /* 0x00 */
    int pad04[2];
    Session_82FEDB28 *session; /* 0x0c */
    Packet_82FEDB28 *packet;   /* 0x10 */
} Request_82FEDB28;

typedef struct Error_82FEDB28 {
    int pad00[2];
    char lock[4]; /* 0x08 */
} Error_82FEDB28;

extern Queue_82FEDB28 lbl_83264400;
extern int lbl_832643D8;
extern Error_82FEDB28 *fn_82FECB70(unsigned int socket);
extern void fn_8301D200(void *lock, unsigned int socket, int a3);
extern void fn_82FEF760(unsigned int socket);
extern int fn_82FED298(unsigned int socket, Packet_82FEDB28 **packet);
extern Session_82FEDB28 *fn_82FED848(unsigned int socket);
extern void fn_83024E30(char *event);
extern void fn_82FECBF0(Packet_82FEDB28 *packet);

static __forceinline void Increment(int *value)
{
    *value = *value + 1;
}

static __forceinline void Enqueue(Queue_82FEDB28 *queue, Packet_82FEDB28 *packet)
{
    packet->next = 0;
    if (queue->tail == 0) {
        queue->head = packet;
    } else {
        queue->tail->next = packet;
    }
    queue->tail = packet;
    Increment(&queue->count);
}

int fn_82FEDB28(Request_82FEDB28 *request)
{
    unsigned int socket;
    Error_82FEDB28 *error;
    int result;

    socket = request->socket;
    error = fn_82FECB70(socket);
    if (error != 0) {
        fn_8301D200(error->lock, socket, 0);
        fn_82FEF760(socket);
        return 5;
    }
    result = fn_82FED298(socket, &request->packet);
    if (result == 0x3f) {
        if (request->packet != 0) {
            Enqueue(&lbl_83264400, request->packet);
            return 1;
        }
    } else if ((result == 1 || result == 0x2e) && request->packet != 0) {
        Session_82FEDB28 *session;
        request->session = fn_82FED848(socket);
        session = request->session;
        if (session == 0) {
            result = 2;
        } else {
            request->packet->id = lbl_832643D8;
            lbl_832643D8++;
            Enqueue(&request->session->queue, request->packet);
            fn_83024E30(request->session->event);
            result = 1;
        }
    }
    if (result != 1 && request->packet != 0) {
        fn_82FECBF0(request->packet);
    }
    return result;
}

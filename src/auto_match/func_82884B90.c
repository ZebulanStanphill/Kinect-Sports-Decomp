/* Sends a packet to a peer: writes the length, the two header streams and
 * byte padding, releases the queued messages (keeping the reliable ones for
 * resending), records the traffic statistics and sends the buffer over the
 * socket (or into the loopback queue). Returns 1 when the packet was sent. */

typedef struct Stream_82884B90 {
    unsigned int bitPos;   /* 0x00 */
    unsigned int pos;      /* 0x04 */
    unsigned char *buffer; /* 0x08 */
    unsigned int capacity; /* 0x0c */
    unsigned char *heap;   /* 0x10 */
    unsigned int maxSize;  /* 0x14 */
    unsigned char *local;  /* 0x18 */
} Stream_82884B90;

typedef struct Message_82884B90 Message_82884B90;

typedef struct MessageVtbl_82884B90 {
    void (*destroy)(Message_82884B90 *self, int flags);
    void *(*owner)(Message_82884B90 *self);
    char pad08[0x28 - 0x08];
    int (*isAck)(Message_82884B90 *self);
    int (*isControl)(Message_82884B90 *self);
    int (*isInternal)(Message_82884B90 *self);
} MessageVtbl_82884B90;

struct Message_82884B90 {
    MessageVtbl_82884B90 *vt;
    char pad04[0x2c - 0x04];
    void *list;             /* 0x2c */
    Message_82884B90 *next; /* 0x30 */
    Message_82884B90 *prev; /* 0x34 */
    char pad38[0x48 - 0x38];
    unsigned __int64 time; /* 0x48 */
};

typedef struct MessageList_82884B90 {
    Message_82884B90 *head; /* 0x0 */
    Message_82884B90 *tail; /* 0x4 */
    int count;              /* 0x8 */
} MessageList_82884B90;

typedef struct Packet_82884B90 {
    Stream_82884B90 *stream;    /* 0x00 */
    MessageList_82884B90 queue; /* 0x04 */
    int sequence;               /* 0x10 */
    char pad14[0x18 - 0x14];
    unsigned int headerBits; /* 0x18 */
    unsigned int extraBits;  /* 0x1c */
} Packet_82884B90;

typedef struct Peer_82884B90 {
    char pad00[0x24];
    char address[0x10]; /* 0x24 */
} Peer_82884B90;

typedef struct Connection_82884B90 {
    char pad00[0x5];
    unsigned char secure;   /* 0x05 */
    unsigned char loopback; /* 0x06 */
    char pad07[0x8 - 0x7];
    int peer; /* 0x08 */
    char pad0C[0x20 - 0xc];
    void *loopQueue;    /* 0x20 */
    char address[0x10]; /* 0x24 */
    char pad34[0x7c - 0x34];
    char resend[4]; /* 0x7c */
} Connection_82884B90;

typedef struct Hook_82884B90 Hook_82884B90;

typedef struct HookVtbl_82884B90 {
    void (*destroy)(Hook_82884B90 *self, int flags);
    char pad04[0x0c - 0x04];
    void (*write)(Hook_82884B90 *self, Stream_82884B90 *stream);
    char pad10[0x48 - 0x10];
    void (*begin)(Hook_82884B90 *self, unsigned int key);
} HookVtbl_82884B90;

struct Hook_82884B90 {
    HookVtbl_82884B90 *vt;
};

typedef struct Buffer_82884B90 {
    unsigned int len;
    unsigned char *buf;
} Buffer_82884B90;

extern Stream_82884B90 lbl_831599FC;
extern Stream_82884B90 lbl_83159A24;
extern unsigned int lbl_831599F0[2];
extern Hook_82884B90 *(*lbl_832129E0)(void);
extern void (*lbl_832129E4)(unsigned int key, Stream_82884B90 *stream, unsigned char sent);

extern void fn_8223C478(Stream_82884B90 *stream, unsigned int bits, int flags);
extern int fn_828E9F90(Stream_82884B90 *stream, const void *src, unsigned int size);
extern void fn_828E9D50(Stream_82884B90 *stream, unsigned int pos);
extern int fn_828E9DA8(Stream_82884B90 *stream);
extern unsigned int fn_828E9D90(Stream_82884B90 *stream);
extern unsigned int fn_828E9FF8(Stream_82884B90 *stream, int bits);
extern void fn_828E9DB8(Stream_82884B90 *stream, unsigned int value, int bits);
extern int fn_828E9D78(Stream_82884B90 *stream);
extern void fn_828886F0(int bits);
extern int fn_82886608(Message_82884B90 *message);
extern void fn_82888068(unsigned int key, int channel, int stat, unsigned int amount, int count);
extern void fn_82888178(void *owner, int stat, unsigned int amount, int count);
extern void fn_82888170(unsigned int key, int channel, int stat, int amount);
extern void fn_82888230(unsigned int key, int channel, int stat, int amount);
extern unsigned char fn_828865A0(Message_82884B90 *message);
extern void fn_82886628(Message_82884B90 *message, int sequence);
extern void fn_828865F0(Message_82884B90 *message);
extern void fn_828871B0(Message_82884B90 *message, unsigned __int64 now);
extern void fn_8287FE88(void *list, Message_82884B90 *message);
extern unsigned char fn_82887DB8(unsigned int key, int channel);
extern void *fn_82889A28(void);
extern void fn_82889888(void *log, Stream_82884B90 *stream, int peer, int key, int channel, int outgoing,
                        int secure, unsigned __int64 now);
extern void fn_82884568(void *queue, unsigned char *data, int size);
extern Peer_82884B90 *fn_82881B18(int index);
extern int fn_82CE0B38(unsigned int s, Buffer_82884B90 *buffers, unsigned int count, unsigned int *sent,
                       unsigned int flags, const void *to, int tolen, void *overlapped, void *completion);
extern int WSAGetLastError(void);
extern void *fn_8287FD98(void);
extern void fn_8287DA08(void *stats, unsigned int key, int size, unsigned char allocated);

static __forceinline unsigned char *StreamData(Stream_82884B90 *stream)
{
    return stream->heap == 0 ? stream->local : stream->heap;
}

static __forceinline int UnreadBits(Stream_82884B90 *stream)
{
    return fn_828E9DA8(stream) - fn_828E9D90(stream);
}

static __forceinline unsigned int ReadBits(Stream_82884B90 *stream, int bits)
{
    if (bits <= UnreadBits(stream)) {
        return fn_828E9FF8(stream, bits);
    }
    return 0;
}

static __forceinline void CopyBits(Packet_82884B90 *packet, Stream_82884B90 *src, unsigned int bits)
{
    unsigned int bytes = bits >> 3;
    unsigned int rest = bits - bytes * 8;
    unsigned char *data = StreamData(src);
    Stream_82884B90 *stream = packet->stream;
    unsigned int value;

    fn_8223C478(stream, bytes << 3, 0);
    fn_828E9F90(stream, data, bytes);
    if (rest != 0) {
        fn_828E9D50(src, bytes);
        value = ReadBits(src, rest);
        stream = packet->stream;
        fn_8223C478(stream, rest, 0);
        fn_828E9DB8(stream, value, rest);
    }
}

static __forceinline void Unlink(MessageList_82884B90 *list, Message_82884B90 *message)
{
    if (message->next != 0) {
        message->next->prev = message->prev;
    }
    if (message->prev != 0) {
        message->prev->next = message->next;
    }
    if (list->head == message) {
        list->head = message->next;
    }
    if (list->tail == message) {
        list->tail = message->prev;
    }
    message->next = 0;
    message->prev = 0;
    list->count--;
}

int fn_82884B90(Connection_82884B90 *self, unsigned int key, unsigned __int64 now, Packet_82884B90 *packet)
{
    int channel = self->peer < 0 ? 2 : 0;
    unsigned short length = (unsigned short)((packet->headerBits + 7) >> 3);
    unsigned char plain = self->secure == 0;
    unsigned int padding;
    unsigned char sent;
    Message_82884B90 *message;
    Hook_82884B90 *hook;
    Stream_82884B90 *stream;
    int size;
    int loopSize;
    int extra;
    unsigned int socket;
    unsigned int bytesSent;
    Buffer_82884B90 buffer;
    int result;
    int peer;
    int peerKey;

    if (plain) {
        stream = packet->stream;
        fn_8223C478(stream, 16, 0);
        fn_828E9F90(stream, &length, 2);
    }
    CopyBits(packet, &lbl_831599FC, packet->headerBits);
    if (lbl_832129E0 != 0 && (fn_828E9D90(packet->stream) & 7) != 0) {
        hook = lbl_832129E0();
        hook->vt->begin(hook, key);
        hook->vt->write(hook, packet->stream);
        fn_828886F0(fn_828E9D90(packet->stream));
        hook->vt->destroy(hook, 1);
    }
    padding = fn_828E9D90(packet->stream) & 7;
    if (padding != 0) {
        stream = packet->stream;
        padding = 8 - padding;
        fn_8223C478(stream, padding, 0);
        fn_828E9DB8(stream, 0, padding);
    }
    if (plain) {
        CopyBits(packet, &lbl_83159A24, packet->extraBits);
    }

    sent = 0;
    for (message = packet->queue.head; message != 0; message = packet->queue.head) {
        if (fn_82886608(message) == 0 && message->vt->isControl(message) == 0 &&
            message->vt->isAck(message) == 0 && message->vt->isInternal(message) == 0) {
            unsigned __int64 age = now - message->time;

            fn_82888068(key, channel, 0x2e, (unsigned int)age, 1);
            fn_82888178(message->vt->owner(message), 0x2e, (unsigned int)age, 1);
        }
        Unlink(&packet->queue, message);
        message->list = 0;
        if (fn_828865A0(message)) {
            fn_82886628(message, packet->sequence);
            fn_828865F0(message);
            fn_828871B0(message, now);
            fn_8287FE88(self->resend, message);
            sent = 1;
        } else {
            message->vt->destroy(message, 1);
        }
    }

    if (fn_82887DB8(key, channel)) {
        peer = self->peer;
        peerKey = key;
        if (peer < 0) {
            peerKey = -1;
            peer = key;
        }
        fn_82889888(fn_82889A28(), packet->stream, peer, peerKey, channel, 1, plain != 0, now);
    }
    if (lbl_832129E4 != 0) {
        lbl_832129E4(key, packet->stream, sent);
    }

    size = fn_828E9D78(packet->stream) - (plain ? 2 : 0);
    extra = 8 - size % 8;
    if (extra == 8) {
        extra = 0;
    }
    bytesSent = 0;
    result = 0;
    if (self->loopback != 0) {
        loopSize = fn_828E9D78(packet->stream);
        fn_82884568(self->loopQueue, StreamData(packet->stream), loopSize);
    } else {
        socket = self->secure != 0 ? lbl_831599F0[1] : lbl_831599F0[0];
        buffer.buf = StreamData(packet->stream);
        buffer.len = fn_828E9D78(packet->stream);
        bytesSent = fn_828E9D78(packet->stream);
        if (self->peer >= 0) {
            {
                Peer_82884B90 *p = fn_82881B18(self->peer);
                result = fn_82CE0B38(socket, &buffer, 1, &bytesSent, 0, p->address, 16, 0, 0);
            }
        } else {
            result = fn_82CE0B38(socket, &buffer, 1, &bytesSent, 0, self->address, 16, 0, 0);
        }
    }
    if (result == 0) {
        fn_8287DA08(fn_8287FD98(), key, bytesSent, sent);
        fn_82888170(key, channel, 0, 1);
        fn_82888170(key, channel, 1, extra + size);
        fn_82888170(key, channel, 3, packet->headerBits);
        fn_82888170(key, channel, 4, packet->extraBits);
        fn_82888170(key, channel, 5, extra * 8 + padding);
        fn_82888230(key, channel, 0x2c, size);
        fn_82888068(key, channel, 0x2d, size, 1);
        return 1;
    } else {
        if (WSAGetLastError() == 10065) {
            fn_82888170(key, channel, 6, 1);
            fn_82888170(key, channel, 7, extra + size);
            fn_82888170(key, channel, 8, packet->headerBits);
            fn_82888170(key, channel, 9, packet->extraBits);
            fn_82888170(key, channel, 10, extra * 8 + padding);
        } else {
            fn_82888170(key, channel, 11, 1);
            fn_82888170(key, channel, 12, extra + size);
            fn_82888170(key, channel, 13, packet->headerBits);
            fn_82888170(key, channel, 14, packet->extraBits);
            fn_82888170(key, channel, 15, extra * 8 + padding);
        }
        return 0;
    }
}

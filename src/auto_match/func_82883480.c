typedef unsigned int uint;
typedef unsigned __int64 Time;
typedef unsigned char Byte;

typedef struct Stream {
    uint bitPos, pos;
    Byte *buffer;
    uint capacity;
    Byte *heap;
    uint maxSize;
    Byte *local;
    uint localSize, state;
} Stream;

typedef struct Peer {
    char pad00[5];
    Byte secure;
    char pad06[2];
    int owner;
    uint pad0c;
    char timestamps[0x14];
    Byte address[16];
    char pad34[0x58 - 0x34];
    Time id;
    uint pad60;
    Byte *keyEnd;
} Peer;

typedef struct Node {
    struct Node *left, *parent, *right;
    int index;
    Peer *peer;
} Node;

typedef struct Tree {
    uint pad;
    Node *head;
} Tree;
typedef struct Clock Clock;

typedef struct ClockMethods {
    void (*reserved[3])(void);
    Time (*now)(Clock *);
} ClockMethods;

struct Clock {
    ClockMethods *methods;
};

typedef struct Buffer {
    uint length;
    Byte *data;
} Buffer;

extern Tree lbl_83212A00;
extern uint lbl_831599F0[2];
extern void (*lbl_832129DC)(int);
extern int fn_828E9DA8(Stream *);
extern int fn_828E9D90(Stream *);
extern void fn_828EA180(Stream *, void *, int);
extern void fn_828EA790(Node **);
extern Byte fn_82887DB8(int, int);
extern void *fn_82889A28(void);
extern void fn_82889888(void *, Stream *, int, int, int, int, int, Time);
extern Peer *fn_82881B18(int);
extern void fn_82881FC0(int, int, int);
extern void fn_82888170(int, int, int, int);
extern Peer **fn_82883118(Tree *, int *);
extern void fn_828E9D28(Stream *, Byte *, uint);
extern uint fn_828E9FF8(Stream *, int);
extern void fn_8223C478(Stream *, int, int);
extern void fn_828E9DB8(Stream *, uint, int);
extern void fn_828EA2D8(Stream *, const void *, uint);
extern void fn_8265CA20(void *);
extern void fn_82888230(int, int, int, int);
extern void fn_82888068(int, int, int, int, int);
extern uint fn_823AA970(Stream *);
extern int fn_82CE0B38(uint, Buffer *, uint, uint *, uint, const void *, int, void *, void *);
extern int WSAGetLastError(void);
extern Clock *fn_825089A0(void);
extern Time *fn_828831D8(void *, int *);
extern int memcmp(const void *, const void *, uint);

static __forceinline void findPeer(int *result, Peer *self, Time *keyId)
{
    Node *end = lbl_83212A00.head;
    Node *it;
    Time id;
    it = end->left;
    if (it == end)
        return;
    id = *keyId;
    do {
        Peer *p = it->peer;
        if (p && id == p->id && !memcmp(self->keyEnd - 8, p->keyEnd - 8, 8)) {
            *result = it->index;
            break;
        }
        fn_828EA790(&it);
    } while (it != end);
}

static __forceinline void skip(Stream *s, int bits)
{
    if (fn_828E9DA8(s) - fn_828E9D90(s) >= bits)
        fn_828E9FF8(s, bits);
}

static __forceinline void record(Stream *s, int from, int to, int channel, int outgoing, Byte plain, Time now)
{
    if (fn_82887DB8(channel ? to : from, channel)) {
        fn_82889888(fn_82889A28(), s, from, to, channel, outgoing, plain != 0, now);
    }
}

static __forceinline void reply(Stream *s, int length, Peer *self)
{
    Stream copy;
    copy.heap = s->heap ? s->heap : s->local;
    copy.maxSize = length;
    copy.local = 0;
    copy.localSize = 0;
    copy.state = 0;
    fn_828E9D28(&copy, copy.heap, length);
    skip(&copy, 16);
    skip(&copy, 1);
    fn_8223C478(&copy, 1, 0);
    fn_828E9DB8(&copy, 1, 1);
    skip(&copy, 1);
    fn_8223C478(&copy, 64, 0);
    fn_828EA2D8(&copy, &self->id, 8);
    if (copy.local)
        fn_8265CA20(copy.local);
    copy.local = 0;
    copy.localSize = 0;
    copy.state = 0;
}

int fn_82883480(Peer *self, int source, Time now, uint kind, int ignore, Stream *s, int length)
{
    Byte plain = !self->secure;
    int result = -1;
    switch (kind) {
    case 0: {
        Time id = 0;
        int index;
        if (fn_828E9DA8(s) - fn_828E9D90(s) >= 64)
            fn_828EA180(s, &id, 8);
        index = -1;
        findPeer(&index, self, &id);
        fn_82888170(source, 0, 20, 1);
        fn_82888170(source, 0, 21, length);
        fn_82888170(source, 0, 22, length);
        record(s, source, index, 0, 0, plain, now);
        if (index >= 0) {
            int key = index;
            Peer *peer = *fn_82883118(&lbl_83212A00, &key);
            if (peer->owner < 0) {
                uint socket;
                Buffer buffer;
                Clock *clock;
                Time stamp;

                reply(s, length, self);
                fn_82888170(index, 1, 0, 1);
                fn_82888170(index, 1, 1, length);
                fn_82888170(index, 1, 2, length);
                fn_82888230(index, 1, 44, length);
                fn_82888068(index, 1, 45, length, 1);
                if (fn_82887DB8(index, 1))
                    fn_82889888(fn_82889A28(), s, index, source, 1, 1, plain != 0, now);
                socket = self->secure ? lbl_831599F0[1] : lbl_831599F0[0];
                buffer.data = s->heap ? s->heap : s->local;
                buffer.length = fn_823AA970(s);
                {
                    uint sent = fn_823AA970(s);
                    if (fn_82CE0B38(socket, &buffer, 1, &sent, 0, peer->address, 16, 0, 0))
                        WSAGetLastError();
                }
                clock = fn_825089A0();
                stamp = clock->methods->now(clock);
                {
                    int stampKey = index;
                    *fn_828831D8(self->timestamps, &stampKey) = stamp;
                }
            }
        }
        break;
    }
    case 1: {
        Time id;
        /* Reject a truncated reply before looking up an incomplete peer ID. */
        if (fn_828E9DA8(s) - fn_828E9D90(s) < 64)
            break;
        fn_828EA180(s, &id, 8);
        findPeer(&result, self, &id);
        record(s, source, result, 1, 0, plain, now);
        if (!ignore && result != -1) {
            Peer *entry = result >= 0 ? fn_82881B18(result) : 0;
            int owner = entry ? entry->owner : -1;
            if (owner != source && lbl_832129DC)
                lbl_832129DC(result);
            fn_82881FC0(result, source, 0);
        }
        break;
    }
    }
    return result;
}

typedef unsigned char Byte;
typedef unsigned int PeerId;

typedef struct {
    PeerId *first, *last, *limit;
} PeerList;
typedef struct Peer Peer;

typedef struct {
    void *pad[3];
    Peer *(*get)(Peer *);
} PeerOps;

struct Peer {
    PeerOps *ops;
};

typedef struct Node {
    struct Node *left;
    Byte pad[12];
    Peer *peer;
} Node;

typedef struct {
    Byte pad[0x1dc];
    Byte pending;
    Byte reserved[3];
    PeerList peers;
    Byte rest[0x44];
    Node *head;
} Session;

typedef struct {
    Byte header[0x84];
    PeerList peers;
} Message;

extern void *fn_8265C9E0(unsigned);
extern Message *fn_828DB600(void *, int);
extern Message *fn_828D2040(void *, int, PeerId);
extern Message *fn_828D25A8(void *, int, Peer *);
extern void fn_82886518(Message *, int, int);
extern void fn_828BE158(Session *, Message *, int, int);
extern void fn_828DA2A8(Session *, int);
extern Peer *fn_8289D8D0(Session *);
extern Byte fn_8289DAD0(Peer *);
extern Byte fn_828ACC68(Session *);
extern void fn_828DB668(PeerList *, PeerList *);
extern void fn_8257A9F0(PeerList *, PeerId *);
extern int fn_82A4AAA8(Peer *);
extern int fn_82897BD0(Peer *);
extern PeerId fn_823AA970(Peer *);
extern void fn_82381BC0(Node **);
extern Peer *fn_8289F350(Session *, PeerId);
extern Peer *fn_8289F2E0(Session *, int);
extern __declspec(noreturn) void fn_82F622E0(const char *);

void fn_828DB8F8(Session *session, int target, unsigned action, PeerList *list)
{
    void *mem;
    Message *msg;
    switch (action) {
    case 0:
        if (fn_8289D8D0(session) && fn_8289DAD0(fn_8289D8D0(session))) {
            Node *it;
            mem = fn_8265C9E0(0x98);
            msg = mem ? fn_828DB600(mem, 1) : 0;
            for (it = session->head->left; it != session->head; fn_82381BC0(&it)) {
                Peer *peer = it->peer;
                if (fn_82A4AAA8(peer) != 2 && fn_82897BD0(peer) != target) {
                    PeerId id = fn_823AA970(peer);
                    fn_8257A9F0(&msg->peers, &id);
                }
            }
            fn_82886518(msg, -1, -1);
            fn_828BE158(session, msg, target, 0);
            fn_828DA2A8(session, target);
        }
        break;
    case 1:
        if (fn_828ACC68(session) && !session->pending) {
            fn_828DB668(&session->peers, list);
            session->pending = 1;
            if (list->last - list->first) {
                PeerId *p;
                for (p = list->first; p != list->last; ++p) {
                    PeerId id = *p, copy;
                    mem = fn_8265C9E0(0x98);
                    msg = mem ? fn_828DB600(mem, 2) : 0;
                    copy = id;
                    fn_8257A9F0(&msg->peers, &copy);
                    fn_82886518(msg, -1, -1);
                    fn_828BE158(session, msg, target, 0);
                }
            }
        }
        break;
    case 2: {
        PeerId id;
        Peer *other, *current, *local;
        if ((unsigned)(list->last - list->first) <= 0)
            fn_82F622E0("invalid vector<T> subscript");
        id = list->first[0];
        other = fn_8289F350(session, id);
        current = fn_8289F2E0(session, target);
        local = current->ops->get(current);
        if (other) {
            Peer *remote = other->ops->get(other);
            mem = fn_8265C9E0(0xd8);
            msg = mem ? fn_828D25A8(mem, 0, remote) : 0;
            fn_82886518(msg, -1, -1);
            fn_828BE158(session, msg, fn_82897BD0(local), 0);
            mem = fn_8265C9E0(0xd8);
            msg = mem ? fn_828D25A8(mem, 0, local) : 0;
            fn_82886518(msg, -1, -1);
            fn_828BE158(session, msg, fn_82897BD0(other), 0);
        } else {
            mem = fn_8265C9E0(0xd8);
            msg = mem ? fn_828D2040(mem, 1, id) : 0;
            fn_82886518(msg, -1, -1);
            fn_828BE158(session, msg, target, 0);
        }
        break;
    }
    }
}

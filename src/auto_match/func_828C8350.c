/* Dispatch a session message and forward the requested action to the affected peers. */

typedef unsigned char Bool;
typedef struct Peer_828C8350 Peer;
typedef struct Node_828C8350 Node;

struct Peer_828C8350 {
    struct {
        void (*destroy)(Peer *, int);
        void *pad[2];
        Peer *(*get)(Peer *);
    } *methods;

    int state;
    char pad[0x1e];
    Bool flag;
    char pad27[0x3d];
    void *data;
};

struct Node_828C8350 {
    Node *next;
    char pad[12];
    Peer *value;
};

typedef struct Session_828C8350 {
    char pad[0xac];
    Bool pending;
    int reason;
    char padB4[0x17c];
    Node *peers;
    char pad234[0x34];
    unsigned ids[2];
} Session;

typedef struct Message_828C8350 {
    void *methods;
    char pad[0x4c];
    void *secondary;
    char pad54[0x2c];
    int reason, action, id;
} Message;

extern void fn_82381BC0(Node **);
extern int fn_823AA970(Peer *);
extern Message *fn_8265C9E0(unsigned);
extern void fn_82886518(Message *, int, int);
extern int fn_82897BD0(Peer *);
extern Peer *fn_8289D8D0(Session *);
extern Bool fn_8289DAD0(Peer *);
extern void fn_8289DC58(Peer *, int);
extern Peer *fn_8289EEE0(Session *);
extern Peer *fn_8289F2E0(Session *, int);
extern Peer *fn_8289F350(Session *, int);
extern void fn_828AECC0(Peer *, int);
extern void fn_828BDDA0(Message *);
extern int fn_828BE158(Session *, Message *, int, int);
extern void fn_828C8300(void *, void *, const int *);
extern Bool fn_828D8FD8(void *, int);
extern Bool fn_828D9A48(Session *);
extern int fn_82A4AAA8(Peer *);
extern void *lbl_82025658[], *lbl_82025660[];

static __forceinline void sendMessage(Session *session, Peer *from, Peer *to, int reason, int action)
{
    Message *message = fn_8265C9E0(0x90);
    if (message) {
        int id = fn_823AA970(from);
        fn_828BDDA0(message);
        message->methods = lbl_82025660;
        message->secondary = lbl_82025658;
        message->reason = reason;
        message->action = action;
        message->id = id;
    } else
        message = 0;
    fn_82886518(message, -1, -1);
    fn_828BE158(session, message, fn_82897BD0(to), 0);
}

void fn_828C8350(Session *session, int source, int action, int id, int reason)
{
    Peer *sender = fn_8289F2E0(session, source);
    Peer *target = fn_8289F350(session, id);
    switch (action) {
    case 2:
        fn_8289DC58(sender, 1);
        break;
    case 0: {
        Bool applies = id == fn_823AA970(fn_8289EEE0(session)) || fn_823AA970(fn_8289EEE0(session)) == -1;
        if (applies && !fn_828D9A48(session)) {
            Peer *local = fn_8289D8D0(session);
            if (local && local->state == 1 && fn_828D8FD8(local->data, 1))
                return;
            session->reason = 9;
            session->pending = 1;
        }
        break;
    }
    case 1:
        if (fn_8289DAD0(fn_8289D8D0(session)) && fn_82A4AAA8(sender->methods->get(sender)) != 2) {
            Node *it;
            for (it = session->peers->next; it != session->peers; fn_82381BC0(&it)) {
                Peer *other = it->value;
                if (sender != other)
                    sendMessage(session, sender, other, reason, 3);
            }
            fn_828AECC0(sender->methods->get(sender), 2);
            sendMessage(session, sender, sender, reason, 2);
        }
        break;
    case 3:
        if (target) {
            if (target->flag) {
                session->reason = reason;
                session->pending = 1;
            } else if (!fn_828D9A48(session)) {
                Peer *peer = target->methods->get(target);
                fn_828AECC0(peer, 2);
                fn_823AA970(peer);
                if (peer)
                    peer->methods->destroy(peer, 1);
            }
        } else {
            unsigned result[2];
            fn_828C8300(result, session->ids, &id);
        }
        break;
    }
}

/* Advance the session state, process peer acknowledgements and release disconnected clients. */

typedef unsigned char Bool;
typedef struct Peer_828A3CB8 Peer;
typedef struct Node_828A3CB8 Node;

struct Peer_828A3CB8 {
    struct {
        void (*destroy)(Peer *, int);
        void *pad[7];
        void (*close)(Peer *);
    } *methods;

    int unused, state;
};

struct Node_828A3CB8 {
    Node *next;
    char pad[12];
    Peer *peer;
};

typedef struct Session_828A3CB8 {
    char pad[0x58];
    Peer *task;
    char pad5C[0x30];
    Peer *connection;
    char pad90[0x14];
    Bool failed;
    int error;
    char padAC[8];
    int result, state;
    char padBC[12];
    Bool active;
    char padC9[0x113];
    Bool waiting;
    int *begin, *end;
    char pad1E8[0x38];
    Node *clients;
    char pad224[12];
    Node *peers;
    char pad234[8];
    int count;
    char pad240[0x18];
    char members[0x10];
    char ids[0x8c];
    char pending[0x10];
} Session;

typedef struct Handle_828A3CB8 {
    void *object, *control;
} Handle;

extern void fn_822315A0(void *);
extern void fn_82381BC0(Node **);
extern int fn_823AA970(Peer *);
extern void *fn_8265C9E0(unsigned);
extern Bool fn_82882290(int);
extern void fn_82886518(void *, int, int);
extern int fn_82897BD0(Peer *);
extern Peer *fn_8289D8D0(Session *);
extern Bool fn_8289DAD0(Peer *);
extern Bool fn_8289DC60(Peer *);
extern Peer *fn_8289EEE0(Session *);
extern void *fn_828A17A0(void);
extern void fn_828A2CF8(void *);
extern void fn_828A3248(void *);
extern void fn_828A3578(void *);
extern Bool fn_828A8BA8(Session *);
extern void fn_828A8BB8(Session *);
extern Bool fn_828ACBD8(Session *, float);
extern void fn_828ACDB8(Session *, int);
extern Bool fn_828ACE38(Session *, int);
extern Bool fn_828AD0F8(Session *);
extern Bool fn_828AD740(Session *);
extern void fn_828AE3A8(Session *, int);
extern void fn_828AE888(Session *, int);
extern void fn_828AEA30(Session *);
extern Bool fn_828AEC80(Peer *);
extern Bool fn_828AEC98(Peer *);
extern int fn_828BE158(Session *, void *, int, int);
extern float fn_828C0038(int);
extern void fn_828D0D98(Handle *, void *);
extern void *fn_828D20A0(void *, int);
extern Peer *fn_828D3318(void *, Session *);
extern void *lbl_83213FC8;

static __forceinline void finish(Session *session, Handle *handle)
{
    fn_828ACDB8(session, 5);
    if (fn_828AD0F8(session)) {

        fn_828D0D98(handle, lbl_83213FC8 ? lbl_83213FC8 : fn_828A17A0());
        if (handle->control)
            fn_822315A0(handle->control);
    }
}

static __forceinline void startTask(Session *session)
{
    void *storage = fn_8265C9E0(0x28);
    Peer *task = storage ? fn_828D3318(storage, session) : 0;
    Peer *old = session->task;
    session->task = task;
    if (old)
        old->methods->destroy(old, 1);
}

void fn_828A3CB8(Session *session)
{
    Node *it;
    Handle established, fallback;
    switch (session->state) {
    case 1:
        switch (session->connection->state) {
        case 0:
            session->result = 2;
            fn_828ACDB8(session, 7);
            fn_828AEA30(session);
            fn_828ACDB8(session, 0);
            break;
        case 2:
            if (!fn_828ACE38(session, 1))
                fn_828AE888(session, 7);
            else
                startTask(session);
            break;
        case 4:
            if (!fn_828ACE38(session, 0))
                fn_828AE888(session, 8);
            else
                startTask(session);
            break;
        }
        break;
    case 2:
        if (session->failed)
            fn_828AE888(session, session->error);
        else if (fn_828ACBD8(session, fn_828C0038(4)))
            fn_828AE888(session, 18);
        break;
    case 3:
        if (session->waiting && session->end - session->begin == 0) {
            Bool ready = 1;
            for (it = session->peers->next; it != session->peers; fn_82381BC0(&it)) {
                Peer *peer = it->peer;
                if (fn_828AEC80(peer))
                    if (!fn_828AEC98(peer))
                        ready = 0;
            }
            if (ready) {
                void *message;
                session->waiting = 0;
                message = fn_8265C9E0(0xd8);
                message = message ? fn_828D20A0(message, 2) : 0;
                fn_82886518(message, -1, -1);
                fn_828BE158(session, message, fn_82897BD0(fn_8289EEE0(session)), 0);
            }
        }
        if (session->failed)
            fn_828AE888(session, session->error);
        else if (fn_828ACBD8(session, fn_828C0038(5)))
            fn_828AE888(session, 19);
        break;
    case 4:
        if (fn_828AD740(session)) {
            session->active = 1;
            fn_828A8BB8(session);
            finish(session, &established);
        } else if (fn_828A8BA8(session))
            finish(session, &fallback);
        else if (fn_828ACBD8(session, fn_828C0038(8)))
            fn_828AE888(session, 20);
        break;
    case 5:
        if (session->failed == 1)
            fn_828AE3A8(session, session->error);
        break;
    case 6: {
        Bool done = 0;
        if (fn_828ACBD8(session, fn_828C0038(10)))
            done = 1;
        else if (fn_8289DAD0(fn_8289D8D0(session))) {
            done = 1;
            for (it = session->peers->next; it != session->peers; fn_82381BC0(&it)) {
                Peer *peer = it->peer;
                done = done && fn_8289DC60(peer);
            }
        } else if (fn_8289DC60(fn_8289EEE0(session)) || fn_82897BD0(fn_8289EEE0(session)) == -1 ||
                   fn_82882290(fn_82897BD0(fn_8289EEE0(session))))
            done = 1;
        if (done) {
            it = session->clients->next;
            while (it != session->clients) {
                Peer *peer = it->peer;
                fn_82381BC0(&it);
                fn_823AA970(peer);
                if (peer)
                    peer->methods->destroy(peer, 1);
            }
            session->count = 0;
            fn_828A2CF8(session->ids);
            fn_828A3248(session->members);
            fn_828A3578(session->pending);
            session->connection->methods->close(session->connection);
            fn_828ACDB8(session, 7);
        }
        break;
    }
    case 7:
        if (session->connection->state == 0) {
            fn_828AEA30(session);
            fn_828ACDB8(session, 0);
        }
        break;
    }
}

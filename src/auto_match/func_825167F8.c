typedef struct Peer_825167F8 Peer_825167F8;

typedef struct PeerVt_825167F8 {
    void *slots[17];
    void *(*GetAddress)(Peer_825167F8 *self); /* 0x44 */
} PeerVt_825167F8;

struct Peer_825167F8 {
    PeerVt_825167F8 *vt;
};

typedef struct PeerNode_825167F8 {
    struct PeerNode_825167F8 *left;   /* 0x00 */
    struct PeerNode_825167F8 *parent; /* 0x04 */
    struct PeerNode_825167F8 *right;  /* 0x08 */
    unsigned int key[2];              /* 0x0c */
    Peer_825167F8 *peer;              /* 0x14 */
} PeerNode_825167F8;

typedef struct PeerMap_825167F8 {
    int alloc;               /* 0x0 */
    PeerNode_825167F8 *head; /* 0x4 */
    unsigned int size;       /* 0x8 */
} PeerMap_825167F8;

typedef struct PeerIterator_825167F8 {
    void *session;           /* 0x0 */
    PeerNode_825167F8 *node; /* 0x4 */
} PeerIterator_825167F8;

typedef struct SharedPtr_825167F8 {
    void *ptr; /* 0x0 */
    void *rep; /* 0x4 */
} SharedPtr_825167F8;

typedef struct Entry_825167F8 {
    char *object;            /* 0x00 */
    int pad4;                /* 0x04 */
    SharedPtr_825167F8 weak; /* 0x08 */
} Entry_825167F8;

typedef struct Vector_825167F8 {
    int alloc;             /* 0x0 */
    Entry_825167F8 *first; /* 0x4 */
    Entry_825167F8 *last;  /* 0x8 */
    Entry_825167F8 *end;   /* 0xc */
} Vector_825167F8;

typedef struct Self_825167F8 {
    char pad0[0x10];
    void *session; /* 0x10 */
    char pad14[0x64 - 0x14];
    Vector_825167F8 added;  /* 0x64 */
    Vector_825167F8 linked; /* 0x74 */
} Self_825167F8;

extern char *fn_828A12E8(void *session);
extern PeerMap_825167F8 *fn_8288F9A0(char *table, unsigned int kind);
extern void fn_82248B90(PeerNode_825167F8 **it);
extern void fn_82517978(SharedPtr_825167F8 *self, void *ptr, void *rep, unsigned char doThrow);
extern void fn_828C2BD8(void *session, void *address, void *key, void *value);
extern void fn_828BCC48(void *session, void *address, void *key, SharedPtr_825167F8 *value);

static __forceinline int NotDone(void *session, PeerNode_825167F8 *node)
{
    if (node != fn_8288F9A0(fn_828A12E8(session), 1)->head) {
        return 1;
    }
    return 0;
}

int fn_825167F8(Self_825167F8 *self)
{
    Entry_825167F8 *e;
    PeerIterator_825167F8 it;
    SharedPtr_825167F8 value;
    Peer_825167F8 *peer;

    for (e = self->added.first; e != self->added.last; e++) {
        it.session = self->session;
        it.node = fn_8288F9A0(fn_828A12E8(it.session), 1)->head->left;
        while (NotDone(it.session, it.node)) {
            fn_828C2BD8(self->session, it.node->peer->vt->GetAddress(it.node->peer), e->object + 0xc,
                        (char *)e->weak.ptr + 8);
            fn_82248B90(&it.node);
        }
    }
    for (e = self->linked.first; e != self->linked.last; e++) {
        it.session = self->session;
        it.node = fn_8288F9A0(fn_828A12E8(it.session), 1)->head->left;
        while (NotDone(it.session, it.node)) {
            value.ptr = 0;
            value.rep = 0;
            peer = it.node->peer;
            fn_82517978(&value, e->weak.ptr, e->weak.rep, 0);
            fn_828BCC48(self->session, peer->vt->GetAddress(peer), e->object + 0xc, &value);
            fn_82248B90(&it.node);
        }
    }
    return 0;
}

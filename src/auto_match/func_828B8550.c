/* Finds the peer that matches the id, key and address, or creates one. A new peer gets a strong
 * reference to each end of every still-live weak link pair; an existing peer is updated in place and
 * takes copies of both link lists. The shared pointers are std::tr1 ones (pointer, control block). */
typedef struct RefCount_828B8550 RefCount_828B8550;
typedef struct Peer_828B8550 Peer_828B8550;
typedef struct PeerId_828B8550 PeerId_828B8550;
typedef struct PeerKey_828B8550 PeerKey_828B8550;
typedef struct PeerAddress_828B8550 PeerAddress_828B8550;
typedef struct PeerStats_828B8550 PeerStats_828B8550;
typedef struct PeerOwner_828B8550 PeerOwner_828B8550;

typedef struct SharedPtr_828B8550 {
    void *ptr;
    RefCount_828B8550 *rep;
} SharedPtr_828B8550;

typedef struct WeakLink_828B8550 {
    SharedPtr_828B8550 first;
    SharedPtr_828B8550 second;
} WeakLink_828B8550;

typedef struct WeakLinkVector_828B8550 {
    WeakLink_828B8550 *first;
    WeakLink_828B8550 *last;
} WeakLinkVector_828B8550;

typedef struct PeerVector_828B8550 {
    SharedPtr_828B8550 *first;
    SharedPtr_828B8550 *last;
    SharedPtr_828B8550 *end;
    int allocator;
} PeerVector_828B8550;

struct PeerTable_828B8550;

typedef struct PeerTableVtable_828B8550 {
    void *reserved;
    unsigned char (*isLocal)(struct PeerTable_828B8550 *self);
} PeerTableVtable_828B8550;

typedef struct PeerTable_828B8550 {
    PeerTableVtable_828B8550 *vtable;
    PeerVector_828B8550 peers;
    PeerOwner_828B8550 *owner;
    int unk18;
    int mode;
} PeerTable_828B8550;

extern void fn_822315A0(RefCount_828B8550 *rep);
extern unsigned char fn_8223AAC0(RefCount_828B8550 *rep);
extern void fn_825170B8(void *destination, WeakLinkVector_828B8550 *source);
extern void *fn_8265C9E0(unsigned int size);
extern void fn_828B6D00(SharedPtr_828B8550 *out, PeerTable_828B8550 *self, const PeerId_828B8550 *id,
                        const PeerKey_828B8550 *key, const PeerAddress_828B8550 *address);
extern void fn_828B80C8(PeerVector_828B8550 *peers, SharedPtr_828B8550 *peer);
extern void fn_828B8F98(Peer_828B8550 *peer, __int64 time, const PeerId_828B8550 *id,
                        const PeerKey_828B8550 *key, const PeerAddress_828B8550 *address, unsigned char local,
                        const PeerStats_828B8550 *stats);
extern Peer_828B8550 *fn_828B9D90(void *memory, PeerOwner_828B8550 *owner, __int64 time,
                                  const PeerId_828B8550 *id, const PeerKey_828B8550 *key,
                                  const PeerAddress_828B8550 *address, unsigned char local,
                                  const PeerStats_828B8550 *stats, int mode);
extern void fn_828B9FC0(Peer_828B8550 *peer, SharedPtr_828B8550 *first, SharedPtr_828B8550 *second);
extern void fn_828BA038(Peer_828B8550 *peer, SharedPtr_828B8550 *first, SharedPtr_828B8550 *second);
extern void fn_828BAB20(SharedPtr_828B8550 *out, Peer_828B8550 *peer);

/* Takes a strong reference from a weak one; the result stays empty when the object has expired. A macro
 * and not an inline function: the two temporaries of each loop then share stack slots between loops. */
#define LOCK_WEAK_828B8550(out, weak)                                                                        \
    do {                                                                                                     \
        RefCount_828B8550 *rep = (weak).rep;                                                                 \
        void *ptr = (weak).ptr;                                                                              \
        (out).ptr = 0;                                                                                       \
        (out).rep = 0;                                                                                       \
        if (rep != 0 && fn_8223AAC0(rep)) {                                                                  \
            if ((out).rep != 0) {                                                                            \
                fn_822315A0((out).rep);                                                                      \
            }                                                                                                \
            (out).rep = rep;                                                                                 \
            (out).ptr = ptr;                                                                                 \
        }                                                                                                    \
    } while (0)

void fn_828B8550(PeerTable_828B8550 *self, __int64 time, const PeerId_828B8550 *id,
                 const PeerKey_828B8550 *key, const PeerAddress_828B8550 *address,
                 const PeerStats_828B8550 *stats, WeakLinkVector_828B8550 *sent,
                 WeakLinkVector_828B8550 *received)
{
    SharedPtr_828B8550 created;
    SharedPtr_828B8550 found;
    char *existing;
    void *memory;
    Peer_828B8550 *constructed;
    Peer_828B8550 *peer;
    WeakLink_828B8550 *link;

    fn_828B6D00(&found, self, id, key, address);
    existing = (char *)found.ptr;
    if (existing == 0) {
        memory = fn_8265C9E0(0xd0);
        if (memory != 0) {
            int mode = self->mode;
            PeerOwner_828B8550 *owner = self->owner;
            constructed =
                fn_828B9D90(memory, owner, time, id, key, address, self->vtable->isLocal(self), stats, mode);
        } else {
            constructed = 0;
        }
        fn_828BAB20(&created, constructed);
        link = sent->first;
        peer = (Peer_828B8550 *)created.ptr;
        while (link != sent->last) {
            SharedPtr_828B8550 second;
            SharedPtr_828B8550 first;
            LOCK_WEAK_828B8550(second, link->second);
            LOCK_WEAK_828B8550(first, link->first);
            fn_828B9FC0(peer, &first, &second);
            link++;
        }
        link = received->first;
        while (link != received->last) {
            SharedPtr_828B8550 second;
            SharedPtr_828B8550 first;
            LOCK_WEAK_828B8550(second, link->second);
            LOCK_WEAK_828B8550(first, link->first);
            fn_828BA038(peer, &first, &second);
            link++;
        }
        fn_828B80C8(&self->peers, &created);
        if (created.rep != 0) {
            fn_822315A0(created.rep);
        }
    } else {
        fn_828B8F98((Peer_828B8550 *)existing, time, id, key, address, self->vtable->isLocal(self), stats);
        fn_825170B8(existing + 8, sent);
        fn_825170B8(existing + 0x18, received);
    }
    if (found.rep != 0) {
        fn_822315A0(found.rep);
    }
}

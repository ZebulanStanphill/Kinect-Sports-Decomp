typedef struct Key_828952F8 {
    unsigned int a;
    unsigned int b;
} Key_828952F8;

typedef struct KeyVec_828952F8 {
    Key_828952F8 *begin;
    Key_828952F8 *end;
    Key_828952F8 *cap;
} KeyVec_828952F8;

typedef struct Sub_828952F8 {
    unsigned char pad00[0x38];
    void *owner; /* 0x38 */
} Sub_828952F8;

typedef struct Session_828952F8 Session_828952F8;

typedef struct SessionVtbl_828952F8 {
    void (*destroy)(Session_828952F8 *self, int flags); /* 0x00 */
    unsigned char pad04[0x10];
    unsigned char (*canTransfer)(Session_828952F8 *self); /* 0x14 */
} SessionVtbl_828952F8;

typedef struct Deleter_828952F8 {
    unsigned char pad00[0x2c];
    void (*destroy)(Session_828952F8 *session); /* 0x2c */
} Deleter_828952F8;

struct Session_828952F8 {
    SessionVtbl_828952F8 *vt; /* 0x00 */
    unsigned char pad04[0x10];
    Key_828952F8 key; /* 0x14 */
    unsigned char pad1c[0x18];
    Sub_828952F8 *sub;     /* 0x34 */
    Deleter_828952F8 *del; /* 0x38 */
    unsigned int *bits;    /* 0x3c */
    unsigned char pad40[0x0c];
    unsigned int bitCount; /* 0x4c */
};

typedef struct Peer_828952F8 Peer_828952F8;

typedef struct PeerVtbl_828952F8 {
    unsigned char pad00[0x0c];
    void *(*getAddr)(Peer_828952F8 *self); /* 0x0c */
} PeerVtbl_828952F8;

struct Peer_828952F8 {
    PeerVtbl_828952F8 *vt; /* 0x00 */
    unsigned char pad04[0x22];
    unsigned char flag26; /* 0x26 */
};

typedef struct MapNode_828952F8 MapNode_828952F8;

struct MapNode_828952F8 {
    MapNode_828952F8 *left;   /* 0x00 */
    MapNode_828952F8 *parent; /* 0x04 */
    MapNode_828952F8 *right;  /* 0x08 */
    Key_828952F8 key;         /* 0x0c */
    Session_828952F8 *value;  /* 0x14 */
    unsigned char color;      /* 0x18 */
    unsigned char isNil;      /* 0x19 */
};

typedef struct MapTree_828952F8 {
    unsigned int pad00;
    MapNode_828952F8 *head; /* 0x04 */
} MapTree_828952F8;

typedef struct MapWrap_828952F8 {
    unsigned int pad00;
    MapTree_828952F8 tree; /* 0x04 */
    unsigned char pad0c[0x84];
    unsigned char iterating; /* 0x90 */
} MapWrap_828952F8;

extern MapWrap_828952F8 *fn_828A12E8(void *mgr);
extern int fn_8240D928(Peer_828952F8 *peer);
extern void fn_82F622E0(const char *msg);
extern void fn_82897780(Sub_828952F8 *sub, Peer_828952F8 *peer);
extern int fn_823AA970(void *obj);
extern unsigned char fn_828ACD00(void *mgr);
extern unsigned char fn_8289EF40(void *mgr);
extern Peer_828952F8 *fn_8289EEE0(void *mgr);
extern void fn_82893F40(Session_828952F8 *session, Peer_828952F8 *peer, int flag);
extern int fn_82A4AAA8(void *addr);
extern void fn_8288B408(Sub_828952F8 *sub, void *addr);
extern void fn_828977F0(Sub_828952F8 *sub, void *owner, int flag);
extern void fn_8288B7E8(Session_828952F8 *session);
extern void fn_8288FAF8(MapWrap_828952F8 *wrap, Session_828952F8 *session);
extern void fn_828B5580(Key_828952F8 *dst, const Key_828952F8 *src);
extern void fn_82892F98(KeyVec_828952F8 *vec, const Key_828952F8 *key);
extern void fn_828B55B0(Key_828952F8 *key);
extern void fn_82248B90(MapNode_828952F8 **it);
extern unsigned char fn_828B5650(const Key_828952F8 *a, const Key_828952F8 *b);
extern void fn_8265CA20(void *ptr);

static MapNode_828952F8 *FindNode_828952F8(MapTree_828952F8 *tree, const Key_828952F8 *key)
{
    MapNode_828952F8 *where = tree->head;
    MapNode_828952F8 *node = where->parent;
    MapNode_828952F8 *found;
    MapNode_828952F8 *endNode;
    MapNode_828952F8 **pick;

    while (node->isNil == 0) {
        if (fn_828B5650(&node->key, key) != 0) {
            node = node->right;
        } else {
            where = node;
            node = node->left;
        }
    }
    found = where;
    if (where == tree->head || fn_828B5650(key, &where->key) != 0) {
        endNode = tree->head;
        pick = &endNode;
    } else {
        pick = &found;
    }
    return *pick;
}

void fn_828952F8(void *unused, void *mgr, Peer_828952F8 *peer)
{
    KeyVec_828952F8 toDelete;
    MapNode_828952F8 *it;
    Key_828952F8 *begin;
    Key_828952F8 *end;
    Key_828952F8 *cur;

    fn_828A12E8(mgr)->iterating = 1;
    toDelete.begin = 0;
    toDelete.end = 0;
    toDelete.cap = 0;

    for (it = fn_828A12E8(mgr)->tree.head->left; it != fn_828A12E8(mgr)->tree.head; fn_82248B90(&it)) {
        Session_828952F8 *session = it->value;
        int bit = fn_8240D928(peer);

        if (bit >= 0) {
            if (session->bitCount <= (unsigned int)bit) {
                fn_82F622E0("invalid vector<bool> subscript");
            }
            session->bits[(unsigned int)bit >> 5] &= ~(1u << ((unsigned int)bit & 31));
        }
        fn_82897780(session->sub, peer);
        if (fn_823AA970(peer) == fn_823AA970(session->sub->owner)) {
            if (peer->flag26 != 0 || fn_828ACD00(mgr) != 0) {
                Key_828952F8 k;
                fn_828B5580(&k, &session->key);
                fn_82892F98(&toDelete, &k);
                fn_828B55B0(&k);
            } else if (session->vt->canTransfer(session) == 0 || fn_8289EF40(mgr) == 0) {
                Key_828952F8 k;
                fn_828B5580(&k, &session->key);
                fn_82892F98(&toDelete, &k);
                fn_828B55B0(&k);
            } else {
                Peer_828952F8 *next = fn_8289EEE0(mgr);
                if (fn_823AA970(next) == fn_823AA970(peer)) {
                    Key_828952F8 k;
                    fn_828B5580(&k, &session->key);
                    fn_82892F98(&toDelete, &k);
                    fn_828B55B0(&k);
                } else if (next->flag26 != 0) {
                    fn_82893F40(session, next, 1);
                } else {
                    void *addr = next->vt->getAddr(next);
                    if (fn_82A4AAA8(addr) == 1) {
                        fn_8288B408(session->sub, addr);
                        fn_828977F0(session->sub, session->sub->owner, 0);
                        fn_8288B7E8(session);
                        fn_8288FAF8(fn_828A12E8(mgr), session);
                    } else {
                        Key_828952F8 k;
                        fn_828B5580(&k, &session->key);
                        fn_82892F98(&toDelete, &k);
                        fn_828B55B0(&k);
                    }
                }
            }
        }
    }

    fn_828A12E8(mgr)->iterating = 0;
    begin = toDelete.begin;
    end = toDelete.end;
    for (cur = begin; cur != end; cur++) {
        MapWrap_828952F8 *wrap = fn_828A12E8(mgr);
        MapNode_828952F8 *node = FindNode_828952F8(&wrap->tree, cur);

        if (node != wrap->tree.head && node->value != 0) {
            Session_828952F8 *session = node->value;
            if (session->del->destroy != 0) {
                session->del->destroy(session);
            } else {
                session->vt->destroy(session, 1);
            }
        }
    }

    if (begin != 0) {
        for (cur = begin; cur != end; cur++) {
            fn_828B55B0(cur);
        }
        fn_8265CA20(begin);
    }
}

typedef struct InAddr_828823E0 {
    unsigned int s_addr;
} InAddr_828823E0;

typedef struct Link_828823E0 {
    InAddr_828823E0 address; /* 0x00 */
    char pad04[0x8];
    char xnaddr[0x24];       /* 0x0c */
} Link_828823E0;

typedef struct Peer_828823E0 {
    char pad00[0x28];
    Link_828823E0 link; /* 0x28 */
} Peer_828823E0;

typedef struct Node_828823E0 {
    char pad00[0x10];
    Peer_828823E0 *peer; /* 0x10 */
} Node_828823E0;

typedef struct Map_828823E0 {
    unsigned int pad00;
    Node_828823E0 *head; /* 0x04 */
} Map_828823E0;

extern Map_828823E0 lbl_83212A00;
extern void fn_8289F160(Node_828823E0 **out, Map_828823E0 *map, int *key);
extern unsigned long XNetGetConnectStatus(InAddr_828823E0 address);
extern int XNetUnregisterInAddr(InAddr_828823E0 address);
extern int XNetXnAddrToInAddr(const void *xnaddr, const void *xnkid, InAddr_828823E0 *address);
extern void fn_82881E68(int key, InAddr_828823E0 *address);
extern int XNetConnect(InAddr_828823E0 address);

static __forceinline Peer_828823E0 *FindPeer(int key)
{
    Node_828823E0 *it;

    fn_8289F160(&it, &lbl_83212A00, &key);
    if (lbl_83212A00.head == it) {
        return 0;
    }
    return it->peer;
}

void fn_828823E0(int key, const void *xnkid)
{
    InAddr_828823E0 address;
    Peer_828823E0 *peer;
    Link_828823E0 *link;

    peer = FindPeer(key);
    link = peer != 0 ? &peer->link : 0;
    if (link->address.s_addr != 0 && XNetGetConnectStatus(link->address) != 3) {
        XNetUnregisterInAddr(link->address);
    }
    peer = FindPeer(key);
    if (XNetXnAddrToInAddr(peer != 0 ? peer->link.xnaddr : 0, xnkid, &address) == 0) {
        fn_82881E68(key, &address);
        XNetConnect(address);
    }
}

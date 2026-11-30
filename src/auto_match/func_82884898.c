extern void *memset(void *, int, unsigned int);

typedef struct SocketAddress_82884898 {
    short family;
    unsigned short port;
    unsigned int address;
    char pad08[8];
} SocketAddress_82884898;

typedef struct Tree_82884898 {
    int pad;
    void *head;
    unsigned int size;
} Tree_82884898;

extern Tree_82884898 lbl_83212A00;
extern unsigned int lbl_832129F4;
extern int lbl_831599F0;
extern int XNetInAddrToXnAddr(unsigned int address, void *xnaddr, void *xnkid);
extern int socket(int family, int type, int protocol);
extern int WSAGetLastError(void);
extern int ioctlsocket(int handle, unsigned int command, unsigned int *mode);
extern int bind(int handle, const SocketAddress_82884898 *address, int size);
extern int fn_82880C60(unsigned int *handle, const unsigned char *xnaddr, int key);
extern int fn_82881A08(void);
extern unsigned int *fn_828802F8(unsigned int *session, const SocketAddress_82884898 *socketAddress,
                                 const void *xnaddr, const void *xnkid, unsigned char enabled);
extern void fn_828846A0(int *session, int id);

int fn_82884898(unsigned int *address)
{
    SocketAddress_82884898 endpoint;
    unsigned int nonblocking;
    unsigned char xnkid[8];
    unsigned char xnaddr[0x24];
    unsigned int session[20];
    int id = -1;

    if (XNetInAddrToXnAddr(*address, xnaddr, xnkid) == 0) {
        id = fn_82880C60(address, xnaddr, (int)xnkid);
        if (id < 0) {
            id = -1;
            if (lbl_83212A00.size < lbl_832129F4) {
                if (lbl_831599F0 == -1) {
                    int handle;
                    lbl_831599F0 = socket(2, 2, 0xfe);
                    if (lbl_831599F0 == -1) {
                        WSAGetLastError();
                    }
                    handle = lbl_831599F0;
                    nonblocking = 1;
                    if (ioctlsocket(handle, 0x8004667e, &nonblocking) == -1) {
                        WSAGetLastError();
                    }
                    endpoint.family = 2;
                    endpoint.address = 0;
                    endpoint.port = 1000;
                    if (bind(lbl_831599F0, &endpoint, sizeof(endpoint)) == -1) {
                        WSAGetLastError();
                    }
                }
                id = fn_82881A08();
                if (id >= 0) {
                    memset(&endpoint, 0, sizeof(endpoint));

                    endpoint.address = *address;
                    endpoint.family = 2;
                    endpoint.port = 1000;
                    fn_828802F8(session, &endpoint, xnaddr, xnkid, 1);
                    fn_828846A0((int *)session, id);
                }
            }
        }
    }
    return id;
}

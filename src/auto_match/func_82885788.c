typedef struct SocketAddress_82885788 {
    short family;
    unsigned short port;
    unsigned int address;
    char pad08[8];
} SocketAddress_82885788;

typedef struct Stream_82885788 Stream_82885788;

typedef int (*Handler_82885788)(int id, Stream_82885788 *stream, const void *xnkid);

extern int lbl_831599F0;
extern unsigned char lbl_832129FC;
extern Handler_82885788 lbl_832129C8;
extern int XNetInAddrToXnAddr(unsigned int address, void *xnaddr, void *xnkid);
extern int socket(int family, int type, int protocol);
extern int WSAGetLastError(void);
extern int ioctlsocket(int handle, unsigned int command, unsigned int *mode);
extern int bind(int handle, const SocketAddress_82885788 *address, int size);
extern int fn_82880C60(unsigned int *handle, const unsigned char *xnaddr, const unsigned char *xnkid);
extern int fn_82881A08(void);
extern unsigned int *fn_828802F8(unsigned int *session, const SocketAddress_82885788 *socketAddress,
                                 const void *xnaddr, const void *xnkid, unsigned char enabled);
extern void fn_828846A0(unsigned int *session, int id);
extern void fn_82888170(int id, int a, int b, int c);
extern int fn_828E9DA8(Stream_82885788 *stream);
extern int fn_828E9D90(Stream_82885788 *stream);
extern void *fn_828E9FF8(Stream_82885788 *stream, int size);
extern void fn_828E9D40(Stream_82885788 *stream);
extern void fn_82883FC8(int id);

int fn_82885788(SocketAddress_82885788 *address, Stream_82885788 *stream)
{
    SocketAddress_82885788 endpoint;
    unsigned int nonblocking;
    unsigned char xnkid[8];
    unsigned char xnaddr[0x24];
    unsigned int session[16];
    int id = -1;
    int result;

    if (XNetInAddrToXnAddr(address->address, xnaddr, xnkid) == 0) {
        result = fn_82880C60(&address->address, xnaddr, xnkid);
        if (result < 0) {
            if (lbl_832129FC != 0) {
                id = fn_82881A08();
                if (id >= 0) {
                    if (lbl_831599F0 == -1) {
                        lbl_831599F0 = socket(2, 2, 0xfe);
                        if (lbl_831599F0 == -1)
                            WSAGetLastError();
                        nonblocking = 1;
                        if (ioctlsocket(lbl_831599F0, 0x8004667e, &nonblocking) == -1)
                            WSAGetLastError();
                        endpoint.family = 2;
                        endpoint.address = 0;
                        endpoint.port = 1000;
                        if (bind(lbl_831599F0, &endpoint, sizeof(endpoint)) == -1)
                            WSAGetLastError();
                    }
                    fn_828802F8(session, address, xnaddr, xnkid, 0);
                    fn_828846A0(session, id);
                    if (lbl_832129C8 != 0) {
                        if (fn_828E9DA8(stream) - fn_828E9D90(stream) >= 0x10)
                            fn_828E9FF8(stream, 0x10);
                        if ((fn_828E9DA8(stream) - fn_828E9D90(stream) < 1 || fn_828E9FF8(stream, 1) == 0) &&
                            lbl_832129C8(id, stream, xnkid) != 0) {
                            fn_82888170(id, 2, 0x1e, 1);
                        } else {
                            fn_82888170(id, 2, 0x1d, 1);
                            fn_82883FC8(id);
                            id = -1;
                        }
                        fn_828E9D40(stream);
                        return id;
                    }
                    fn_82888170(id, 2, 0x1e, 1);
                    return id;
                }
                fn_82888170(0, 2, 0x1c, 1);
                return id;
            }
            fn_82888170(0, 2, 0x1b, 1);
        }
        return result;
    }
    fn_82888170(0, 2, 0x1b, 1);
    return id;
}

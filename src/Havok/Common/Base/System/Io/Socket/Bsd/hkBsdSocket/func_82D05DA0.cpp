// hkBsdSocket::listen(int port) (Common/Base/System/Io/Socket/Bsd/hkBsdSocket.cpp; vtable slot +0x20),
// Xbox 360 build: opens a fresh socket, binds it to the port with SO_REUSEADDR and listens, then reports
// the title's address (XNetGetTitleXnAddr) and the port through HK_REPORT.
#include "havok/hkOstream.h"
#include "havok/hkError.h"
#include "havok/hkBsdSocket.h"

struct sockaddr_in {
    unsigned short sin_family; // +0x0
    unsigned short sin_port;   // +0x2
    unsigned int sin_addr;     // +0x4
    char sin_zero[8];          // +0x8
};

// The title's network address (XNADDR): the local address, the online address and port, the Ethernet address
// and the online key.
struct XnAddr_82D05DA0 {
    unsigned char m_ina[4];       // +0x0
    unsigned char m_inaOnline[4]; // +0x4
    unsigned short m_portOnline;  // +0x8
    unsigned char m_enet[6];      // +0xA
    unsigned char m_online[20];   // +0x10
};

// hkStringBuf, with the out-of-line members this function calls under their fn_ names.
class hkStringBuf;

struct hkErrStream {
    char m_data[12];
};

extern "C" {
int setsockopt(int s, int level, int optname, const char *optval, int optlen);
int bind(int s, const sockaddr_in *name, int namelen);
int listen(int s, int backlog);
unsigned int XNetGetTitleXnAddr(XnAddr_82D05DA0 *addr);
void fn_82CE7EE0(hkStringBuf *self);                           // hkStringBuf::hkStringBuf()
void fn_82CE7E68(hkStringBuf *self);                           // hkStringBuf::~hkStringBuf()
void fn_82D04B90(hkStringBuf *self, const char *fmt, ...);     // hkStringBuf::printf
void fn_82D04AB8(hkStringBuf *self, const char *s);            // hkStringBuf::operator=
void fn_82CEE578(hkErrStream *s, void *buf, int bufSize);      // hkErrStream::hkErrStream
hkOstream &fn_82CEE238(hkOstream &os, const hkStringBuf &str); // operator<<(hkOstream &, const hkStringBuf &)
hkOstream &fn_82CEDC88(hkOstream &os, int i);                  // hkOstream::operator<<(int)
}

class hkStringBuf
{
  public:
    HK_FORCE_INLINE hkStringBuf()
    {
        fn_82CE7EE0(this);
    }

    HK_FORCE_INLINE ~hkStringBuf()
    {
        fn_82CE7E68(this);
    }

    char *m_data;           // +0x0 (hkInplaceArray<char, 32>)
    int m_size;             // +0x4
    int m_capacityAndFlags; // +0x8
    char m_storage[0x20];   // +0xC
};

hkResult hkBsdSocket::listen(int port)
{
    createSocket();
    if (m_socket == -1) {
        return HK_FAILURE;
    }
    sockaddr_in local;
    local.sin_family = 2; // AF_INET
    local.sin_port = (unsigned short)port;
    local.sin_addr = 0; // INADDR_ANY
    int reuseAddress = 1;
    setsockopt(m_socket, 0xffff, 4, (const char *)&reuseAddress,
               sizeof(reuseAddress)); // SOL_SOCKET, SO_REUSEADDR
    if (bind(m_socket, &local, sizeof(local)) == -1) {
        close();
        return HK_FAILURE;
    }
    if (::listen(m_socket, 2) == -1) {
        close();
        return HK_FAILURE;
    }

    hkStringBuf host;
    XnAddr_82D05DA0 address;
    unsigned int status;
    do {
        status = XNetGetTitleXnAddr(&address);
    } while (status == 0); // XNET_GET_XNADDR_PENDING
    if (status == 1) { // XNET_GET_XNADDR_NONE
        *(unsigned int *)address.m_ina = 0;
    }
    if (*(unsigned int *)address.m_ina != 0) {
        fn_82D04B90(&host, "%d.%d.%d.%d", address.m_ina[0], address.m_ina[1], address.m_ina[2],
                    address.m_ina[3]);
    } else if (*(unsigned int *)address.m_inaOnline != 0) {
        fn_82D04B90(&host, "%d.%d.%d.%d", address.m_inaOnline[0], address.m_inaOnline[1],
                    address.m_inaOnline[2], address.m_inaOnline[3]);
    } else {
        fn_82D04AB8(&host, "unknown");
    }

    char buf[512];
    hkErrStream os;
    fn_82CEE578(&os, buf, sizeof(buf));
    fn_82CEDC88(fn_82CEE238(*(hkOstream *)&os << "Listening on host[", host) << "] port ", port);
    hkError::getInstance().message(hkError::MESSAGE_REPORT, -1, buf,
                                   ".\\System\\Io\\Socket\\Bsd\\hkBsdSocket.cpp", 0x16c);
    ((hkOstream *)&os)->hkOstream::~hkOstream();
    return HK_SUCCESS;
}

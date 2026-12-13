#include "havok/hkBase.h"
#include "havok/hkOstream.h"
#include "havok/hkError.h"
#include "havok/hkBsdSocket.h"
#include "havok/hkStringBuf.h"

typedef unsigned int SOCKET;
#define INVALID_SOCKET ((SOCKET)~0)

struct sockaddr_in {
    unsigned short sin_family; /* +0x0 */
    unsigned short sin_port;   /* +0x2 */
    unsigned int sin_addr;     /* +0x4 */
    char sin_zero[8];          /* +0x8 */
};

struct fd_set {
    unsigned int fd_count;
    SOCKET fd_array[64];
};

struct timeval {
    long tv_sec;
    long tv_usec;
};

#define FD_ZERO(set) (((fd_set *)(set))->fd_count = 0)
#define FD_SET(fd, set) do { \
    unsigned int __i; \
    for (__i = 0; __i < ((fd_set *)(set))->fd_count; __i++) { \
        if (((fd_set *)(set))->fd_array[__i] == (fd)) { \
            break; \
        } \
    } \
    if (__i == ((fd_set *)(set))->fd_count) { \
        if (((fd_set *)(set))->fd_count < 64) { \
            ((fd_set *)(set))->fd_array[__i] = (fd); \
            ((fd_set *)(set))->fd_count++; \
        } \
    } \
} while (0)

struct hkErrStream {
    char m_data[12];
};

struct XnAddr_82D05DA0 {
    unsigned char m_ina[4];       // +0x0
    unsigned char m_inaOnline[4]; // +0x4
    unsigned short m_portOnline;  // +0x8
    unsigned char m_enet[6];      // +0xA
    unsigned char m_online[20];   // +0x10
};

extern "C" {
typedef struct XNetStartupParams_82D05A88 {
    unsigned char cfgSizeOfStruct;
    unsigned char cfgFlags;
    unsigned char cfgSockMaxDgramSockets;
    unsigned char cfgSockMaxStreamSockets;
    unsigned char cfgSockDefaultRecvBufsizeInK;
    unsigned char cfgSockDefaultSendBufsizeInK;
    unsigned char cfgKeyRegMax;
    unsigned char cfgSecRegMax;
    unsigned char cfgQosDataLimitDiv4;
    unsigned char cfgQosProbeTimeoutInSeconds;
    unsigned char cfgQosProbeRetries;
    unsigned char cfgQosSrvMaxSimultaneousResponses;
    unsigned char cfgQosPairWaitTimeInSeconds;
} XNetStartupParams_82D05A88;

typedef struct WSAData_82D05A88 {
    unsigned char data[400];
} WSAData_82D05A88;

typedef struct OStream_82D05A88 {
    int v[4];
} OStream_82D05A88;

typedef struct ErrorVt_82D05A88 ErrorVt_82D05A88;
typedef struct Error_82D05A88 {
    ErrorVt_82D05A88 *vt;
} Error_82D05A88;

struct ErrorVt_82D05A88 {
    void *slot0;
    void *slot1;
    void *slot2;
    int (*message)(Error_82D05A88 *self, int type, unsigned int id,
                   const char *msg, const char *file, int line);
};

void *memset(void *dst, int c, unsigned int n);
int closesocket(int s);
unsigned int inet_addr(const char *cp);
int connect(int s, const sockaddr_in *name, int namelen);
int setsockopt(int s, int level, int optname, const char *optval, int optlen);
int bind(int s, const sockaddr_in *name, int namelen);
int listen(int s, int backlog);
int select(int nfds, fd_set *readfds, fd_set *writefds, fd_set *exceptfds, const timeval *timeout);
int __WSAFDIsSet(SOCKET s, fd_set *set);
SOCKET accept(SOCKET s, sockaddr_in *addr, int *addrlen);
unsigned int XNetGetTitleXnAddr(XnAddr_82D05DA0 *addr);

extern int fn_82CE0658(XNetStartupParams_82D05A88 *params);
extern int fn_82CE08A0(int version, WSAData_82D05A88 *data);
extern void fn_82CEE578(void *os, void *buf, int size);
extern void fn_82CE7EE0(void *self);
extern void fn_82CE7E68(void *self);
extern void fn_82D04B90(void *self, const char *fmt, ...);
extern void fn_82D04AB8(void *self, const char *s);
extern hkOstream &fn_82CEE238(hkOstream &os, const void *str);
extern hkOstream &fn_82CEDC88(hkOstream &os, int i);

extern unsigned char lbl_8323B524;

void fn_82D05A88(void)
{
    XNetStartupParams_82D05A88 xnsp;
    OStream_82D05A88 os;
    char buf[512];
    WSAData_82D05A88 wsaData;

    if (lbl_8323B524 == 0) {
        memset(&xnsp, 0, sizeof(xnsp));
        xnsp.cfgSizeOfStruct = sizeof(xnsp);
        xnsp.cfgFlags = 1;
        fn_82CE0658(&xnsp);
        if (fn_82CE08A0(0x202, &wsaData) == -1) {
            fn_82CEE578(&os, buf, 0x200);
            *(hkOstream *)&os << "(Windows)WSAStartup failed with error!";
            if (hkError::getInstance().message(hkError::MESSAGE_ERROR, 0x321825f8, buf,
                    ".\\System\\Io\\Socket\\Bsd\\hkBsdSocket.cpp", 0x48) != 0) {
                __debugbreak();
            }
            ((hkOstream *)&os)->hkOstream::~hkOstream();
        }
        lbl_8323B524 = 1;
    }
}
}

hkBsdSocket::~hkBsdSocket()
{
    if (m_socket != -1) {
        closesocket(m_socket);
        m_socket = -1;
    }
}

static HK_FORCE_INLINE hkBool isDigit(int c)
{
    return c >= '0' && c <= '9';
}

hkResult hkBsdSocket::connect(const char *servername, int port)
{
    sockaddr_in server;
    hkString::memSet(&server, 0, sizeof(server));
    server.sin_family = 2; // AF_INET
    server.sin_port = (unsigned short)port;
    if (isDigit(servername[0])) {
        server.sin_addr = inet_addr(servername);
    } else {
        char buf[512];
        hkErrStream os;
        fn_82CEE578(&os, buf, sizeof(buf));
        *(hkOstream *)&os << "Hostname lookup not supported on xbox";
        if (hkError::getInstance().message(hkError::MESSAGE_ERROR, 0x2a9c1ba2, buf,
                                           ".\\System\\Io\\Socket\\Bsd\\hkBsdSocket.cpp", 0xc3)) {
            __debugbreak();
        }
        ((hkOstream *)&os)->hkOstream::~hkOstream();
    }
    if (m_socket == -1) {
        close();
        m_socket = socket(2, 1, 0);
        if (m_socket == -1) {
            return HK_FAILURE;
        }
    }
    if (::connect(m_socket, &server, sizeof(server)) == -1) {
        close();
        return HK_FAILURE;
    }
    return HK_SUCCESS;
}

hkBsdSocket::hkBsdSocket(int s) : m_socket(s)
{
    if (m_socket == -1)
        createSocket();
}

struct hkStringBuf_82D05DA0 {
    HK_FORCE_INLINE hkStringBuf_82D05DA0() { fn_82CE7EE0(this); }
    HK_FORCE_INLINE ~hkStringBuf_82D05DA0() { fn_82CE7E68(this); }
    char *m_data;
    int m_size;
    int m_capacityAndFlags;
    char m_storage[0x20];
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
    setsockopt(m_socket, 0xffff, 4, (const char *)&reuseAddress, sizeof(reuseAddress));
    if (bind(m_socket, &local, sizeof(local)) == -1) {
        close();
        return HK_FAILURE;
    }
    if (::listen(m_socket, 2) == -1) {
        close();
        return HK_FAILURE;
    }

    hkStringBuf_82D05DA0 host;
    XnAddr_82D05DA0 address;
    unsigned int status;
    do {
        status = XNetGetTitleXnAddr(&address);
    } while (status == 0);
    if (status == 1) {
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
    fn_82CEDC88(fn_82CEE238(*(hkOstream *)&os << "Listening on host[", &host) << "] port ", port);
    hkError::getInstance().message(hkError::MESSAGE_REPORT, -1, buf,
                                   ".\\System\\Io\\Socket\\Bsd\\hkBsdSocket.cpp", 0x16c);
    ((hkOstream *)&os)->hkOstream::~hkOstream();
    return HK_SUCCESS;
}

hkSocket *hkBsdSocket::pollForNewClient()
{
    if ((SOCKET)m_socket != INVALID_SOCKET) {
        int maxFd = m_socket + 1;
        fd_set readFds;
        FD_ZERO(&readFds);
        FD_SET((SOCKET)m_socket, &readFds);
        fd_set exceptFds;
        FD_ZERO(&exceptFds);
        FD_SET((SOCKET)m_socket, &exceptFds);
        timeval t;
        t.tv_sec = 0;
        t.tv_usec = 0;
        if (select(maxFd, &readFds, 0, &exceptFds, &t) > 0 && __WSAFDIsSet((SOCKET)m_socket, &readFds)) {
            sockaddr_in from;
            int fromlen = sizeof(from);
            int s = (int)accept((SOCKET)m_socket, &from, &fromlen);
            hkStringBuf str;
            fn_82D04B90(&str, "Socket got connection from [%lx:%d]\n", from.sin_addr, from.sin_port);
            char reportBuf[512];
            hkErrStream ostr;
            fn_82CEE578(&ostr, reportBuf, sizeof(reportBuf));
            fn_82CEE238(*(hkOstream *)&ostr, &str);
            hkError::getInstance().message(hkError::MESSAGE_REPORT, -1, reportBuf,
                                           ".\\System\\Io\\Socket\\Bsd\\hkBsdSocket.cpp", 0x193);
            ((hkOstream *)&ostr)->hkOstream::~hkOstream();
            if (s == -1)
                return 0;
            int flag = 1;
            setsockopt(s, 6, 1, (char *)&flag, sizeof(int));
            return new hkBsdSocket(s);
        }
    }
    return 0;
}

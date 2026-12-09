typedef struct String_82E1C598 {
    union {
        char buf[16];
        char *ptr;
    } bx;

    unsigned int size;
    unsigned int res;
} String_82E1C598;

typedef struct SockAddr_82E1C598 {
    short family;
    unsigned short port;
    unsigned int addr;
    char zero[8];
} SockAddr_82E1C598;

typedef struct DnsResult_82E1C598 {
    int status;
    unsigned int count;
    unsigned int addrs[8];
} DnsResult_82E1C598;

typedef struct Connection_82E1C598 {
    int pad0;
    String_82E1C598 host;
    int pad1c;
    unsigned char resolved;
    String_82E1C598 address;
    int pad3c;
    SockAddr_82E1C598 sockAddr;
    unsigned short port;
} Connection_82E1C598;

extern unsigned int strlen(const char *s);
extern void XMemSet(void *dst, int value, unsigned int size);
extern int XNetDnsLookup(const char *host, void *event, DnsResult_82E1C598 **result);
extern int XNetDnsRelease(DnsResult_82E1C598 *result);
extern void Sleep(unsigned int ms);
extern void fn_82A1DDC0(void *dst, const void *src, unsigned int size);
extern int fn_82F6DCE0(char *buffer, unsigned int count, const char *format, ...);
extern void fn_82230360(String_82E1C598 *str, const char *text, unsigned int length);
extern void fn_82230218(String_82E1C598 *str, String_82E1C598 *src, unsigned int pos, unsigned int count);
extern unsigned int inet_addr(const char *text);
extern unsigned int socket(int af, int type, int protocol);
extern int connect(unsigned int s, const SockAddr_82E1C598 *name, int namelen);
extern int shutdown(unsigned int s, int how);
extern int closesocket(unsigned int s);

static __forceinline char *StrPtr(String_82E1C598 *str)
{
    return str->res >= 16 ? str->bx.ptr : str->bx.buf;
}

static __forceinline void Eos(String_82E1C598 *str, unsigned int size)
{
    StrPtr(str)[str->size = size] = 0;
}

long fn_82E1C598(Connection_82E1C598 *self)
{
    unsigned int addr;
    DnsResult_82E1C598 *dns;
    SockAddr_82E1C598 sa;
    char text[0x104];
    unsigned char *bytes;
    unsigned int s;
    char *p;

    if (self->host.size == 0) {
        return 0x80070057;
    }
    XMemSet(&addr, 0, 4);
    XMemSet(&self->sockAddr, 0, 0x10);
    Eos(&self->address, 0);
    dns = 0;
    if (XNetDnsLookup(StrPtr(&self->host), 0, &dns) != 0) {
        if (dns != 0) {
            XNetDnsRelease(dns);
        }
        return 0x80040012;
    }
    while (dns->status == 0x2734) {
        Sleep(100);
    }
    if (dns->status == 0) {
        fn_82A1DDC0(&addr, &dns->addrs[0], 4);
        bytes = (unsigned char *)&addr;
        fn_82F6DCE0(text, 0x103, "%d.%d.%d.%d", bytes[0], bytes[1], bytes[2], bytes[3]);
        text[0x103] = 0;
        fn_82230360(&self->address, text, strlen(text));
    } else {
        p = StrPtr(&self->host);
        sa.family = 2;
        sa.addr = inet_addr(p);
        sa.port = self->port;
        s = socket(2, 1, 6);
        if (connect(s, &sa, 0x10) == -1) {
            shutdown(s, 2);
            closesocket(s);
            if (dns != 0) {
                XNetDnsRelease(dns);
            }
            return 0x80040013;
        }
        addr = sa.addr;
        fn_82230218(&self->address, &self->host, 0, -1);
    }
    if (dns != 0) {
        XNetDnsRelease(dns);
    }
    self->sockAddr.family = 2;
    self->resolved = 1;
    self->sockAddr.port = self->port;
    self->sockAddr.addr = addr;
    return 0;
}

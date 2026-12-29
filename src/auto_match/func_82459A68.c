typedef struct Endpoint_82459A68 {
    char host[28], path[28];
    int port;
    unsigned char data[32];
    int flags;
} Endpoint_82459A68;

typedef struct Request_82459A68 {
    double started;
    char pad08[0x18];
    unsigned int socket;
    Endpoint_82459A68 endpoint;
    int state;
    char pad88[0x14];
    char address[16];
} Request_82459A68;
typedef struct Resolver_82459A68 Resolver_82459A68;

struct Resolver_82459A68 {
    struct {
        void *slot0;
        int (*resolve)(Resolver_82459A68 *, void *);
    } *vt;
};

extern void fn_82230218(void *, const void *, unsigned int, unsigned int);
extern void fn_82230300(void *, int, int);
extern void fn_82459C60(Request_82459A68 *);
extern double fn_82522FF0(void);
extern unsigned int socket(int, int, int);
extern int setsockopt(unsigned int, int, int, const void *, int);
extern int ioctlsocket(unsigned int, unsigned int, unsigned int *);
extern int connect(unsigned int, const void *, int);
extern int WSAGetLastError(void);

static __forceinline void Assign(Endpoint_82459A68 *dest, Endpoint_82459A68 *source)
{
    unsigned int i;
    fn_82230218(dest->host, source->host, 0, -1);
    fn_82230218(dest->path, source->path, 0, -1);
    dest->port = source->port;
    for (i = 0; i < 32; i++)
        dest->data[i] = source->data[i];
    dest->flags = source->flags;
}

void fn_82459A68(Request_82459A68 *self, Endpoint_82459A68 *source, Resolver_82459A68 *resolver)
{
    Endpoint_82459A68 *dest = &self->endpoint;
    Assign(dest, source);
    fn_82459C60(self);
    if (!self->socket) {
        self->socket = socket(2, 1, 6);
        if (self->socket != -1) {
            int reuse = 1, sendTimeout = 120000, receiveTimeout = 120000;
            if (!setsockopt(self->socket, 0xffff, 4, &reuse, 4) &&
                !setsockopt(self->socket, 0xffff, 0x1005, &sendTimeout, 4) &&
                !setsockopt(self->socket, 0xffff, 0x1006, &receiveTimeout, 4)) {
                unsigned int nonblocking = 1;
                if (!ioctlsocket(self->socket, 0x8004667e, &nonblocking))
                    goto configured;
            }
            self->socket = -1;
        }
    }
configured:
    if (self->socket != -1) {
        if (resolver->vt->resolve(resolver, self->address) < 0) {
            self->state = 13;
            fn_82459C60(self);
            goto done;
        }
        if (connect(self->socket, self->address, 16) == -1 && WSAGetLastError() != 10035) {
            self->state = 13;
            fn_82459C60(self);
            goto done;
        }
        self->started = fn_82522FF0();
        self->state = 2;
    } else {
        self->state = 13;
    }
done:
    fn_82230300(source->path, 1, 0);
    fn_82230300(source->host, 1, 0);
}

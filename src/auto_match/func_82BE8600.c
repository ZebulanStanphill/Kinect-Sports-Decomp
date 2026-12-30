typedef struct Server_82BE8600 {
    char pad0[0x14];
    int type; /* 0x14 */
    char pad18[0x4];
    char *host; /* 0x1c */
    char pad20[0x4];
    int port; /* 0x24 */
} Server_82BE8600;

typedef struct Handler_82BE8600 Handler_82BE8600;

typedef struct HandlerVtbl_82BE8600 {
    void *slot0;
    void (*OnServer)(Handler_82BE8600 *self, Server_82BE8600 *server); /* 0x4 */
    void (*OnConnected)(Handler_82BE8600 *self);                       /* 0x8 */
} HandlerVtbl_82BE8600;

struct Handler_82BE8600 {
    HandlerVtbl_82BE8600 *vtbl;
};

typedef struct Object_82BE8600 Object_82BE8600;

typedef struct ObjectVtbl_82BE8600 {
    void (*destroy)(Object_82BE8600 *self, int flags);
} ObjectVtbl_82BE8600;

struct Object_82BE8600 {
    ObjectVtbl_82BE8600 *vtbl;
};

typedef struct Manager_82BE8600 {
    char pad0[0x5c];
    int pending; /* 0x5c */
} Manager_82BE8600;

typedef struct Connection_82BE8600 {
    char pad0[0x4];
    int field4; /* 0x4 */
    char pad8[0x30];
    unsigned __int64 now;           /* 0x38 */
    unsigned __int64 last;          /* 0x40 */
    unsigned __int64 lookupTime;    /* 0x48 */
    unsigned __int64 connectTime;   /* 0x50 */
    __int64 retryTime;              /* 0x58 */
    __int64 idleTime;               /* 0x60 */
    __int64 idleLimit;              /* 0x68 */
    __int64 keepAliveTime;          /* 0x70 */
    __int64 keepAliveLimit;         /* 0x78 */
    Server_82BE8600 *server;        /* 0x80 */
    unsigned int idleDisabled;      /* 0x84 */
    unsigned int keepAliveDisabled; /* 0x88 */
    Handler_82BE8600 *handler;      /* 0x8c */
    unsigned int address;           /* 0x90 */
    unsigned short port;            /* 0x94 */
    char pad96[0x2];
    int received;                 /* 0x98 */
    unsigned int state;           /* 0x9c */
    char session[0x18];           /* 0xa0 */
    unsigned int resolvedAddress; /* 0xb8 */
    unsigned short resolvedPort;  /* 0xbc */
    char padbe[0x2];
    int secure; /* 0xc0 */
} Connection_82BE8600;

extern unsigned __int64 lbl_8322B1C8;
extern Manager_82BE8600 *lbl_8322B224;
extern Object_82BE8600 *lbl_8322B1E0;
extern int lbl_8317523C;
extern void *lbl_8322B1D8;

extern unsigned int fn_82BE8E38(void);
extern unsigned __int64 fn_82BE8EA0(void);
extern void fn_82BE7C48(Connection_82BE8600 *self);
extern void fn_82BE7D10(Connection_82BE8600 *self);
extern int fn_82BE5B70(Server_82BE8600 *server);
extern Server_82BE8600 *fn_82BE72C0(void *manager);
extern int fn_82BE5A48(Server_82BE8600 *server);
extern void fn_82BE6638(Server_82BE8600 *server, int reason);
extern int fn_82BE7F48(Connection_82BE8600 *self);
extern int fn_82BE81A8(Connection_82BE8600 *self);
extern int fn_82BE80F8(Connection_82BE8600 *self, char *host, int port);
extern void fn_82BE7AE0(Connection_82BE8600 *self);
extern int fn_82BE5B38(Server_82BE8600 *server);
extern int fn_82BE7908(int index, unsigned int *address);
extern int fn_82BE79F0(Server_82BE8600 *server);
extern int fn_82BF2A50(void *session);
extern char *fn_82BEE7D0(int family, unsigned int *address, char *buffer, int size);
extern int fn_82BE82F0(Connection_82BE8600 *self);
extern void fn_82F65320(unsigned int seed);
extern int fn_82F65350(void);

void fn_82BE8600(Connection_82BE8600 *self)
{
    unsigned int address;
    unsigned __int64 *pConnectTime;

    self->field4 = 0;
    if (self->last == 0) {
        fn_82BE8E38();
        self->now = self->last = fn_82BE8EA0();
    } else {
        self->last = self->now;
        fn_82BE8E38();
        self->now = fn_82BE8EA0();
    }
    if (lbl_8322B1C8 != 0) {
        if (self->idleLimit > 0) {
            int flag;
            self->idleTime = self->idleTime - self->last + self->now;
            flag = self->idleTime > self->idleLimit && self->idleDisabled == 0;
            if (flag) {
                fn_82BE7C48(self);
            }
        }
        if (lbl_8322B1C8 != 0 && self->keepAliveLimit > 0) {
            self->keepAliveTime = self->now - self->last + self->keepAliveTime;
            if (self->keepAliveTime > self->keepAliveLimit && self->keepAliveDisabled == 0) {
                if (lbl_8322B224 != 0 && lbl_8322B224->pending != 0) {
                    fn_82BE7D10(self);
                }
                self->keepAliveTime = 0;
                if (lbl_8322B224 != 0) {
                    lbl_8322B224->pending = 0;
                }
            }
        }
    }
    if (lbl_8322B1E0 != 0 && lbl_8317523C == 0) {
        lbl_8322B1E0->vtbl->destroy(lbl_8322B1E0, 1);
        lbl_8322B1E0 = 0;
    }
    if (self->server == 0 || fn_82BE5B70(self->server) != 0) {
        self->server = fn_82BE72C0(lbl_8322B1D8);
        self->received = 0;
        if (self->server != 0) {
            if (fn_82BE5A48(self->server) != 0) {
                self->handler->vtbl->OnServer(self->handler, self->server);
            } else {
                fn_82BE6638(self->server, 7);
                self->server = 0;
            }
        }
    }
    pConnectTime = &self->connectTime;
    {
        char text[16];
        switch (self->state) {
        case 0:
            self->retryTime = self->retryTime - self->now + self->last;
            if (self->server != 0 && self->retryTime <= 0) {
                fn_82BE82F0(self);
                (*pConnectTime) = 0;
            }
            break;
        case 1:
            (*pConnectTime) = self->now - self->last + (*pConnectTime);
            if (fn_82BF2A50(self->session) != 0) {
                address = self->address = self->resolvedAddress;
                self->port = self->resolvedPort;
                fn_82BEE7D0(2, &address, text, 16);
                self->state = 3;
            } else if ((*pConnectTime) > 30000) {
                fn_82BE7AE0(self);
                fn_82F65320((unsigned int)self->now);
                self->retryTime = (unsigned int)fn_82F65350() % 30000;
            }
            break;
        case 2:
            if (self->server == 0) {
                self->lookupTime = self->lookupTime - self->last + self->now;
                if (self->lookupTime <= 120000) {
                    break;
                }
            } else {
                if (fn_82BE7908(fn_82BE5B38(self->server), &address) == 0) {
                    break;
                }
                if (self->address == address && self->port == (unsigned short)fn_82BE79F0(self->server) &&
                    ((self->server->type & 0xf000) != 0x1000 || self->secure != 0)) {
                    self->state = 3;
                    break;
                }
            }
            fn_82BE7AE0(self);
            break;
        case 3:
            if (self->server != 0) {
                self->lookupTime = 0;
                self->handler->vtbl->OnConnected(self->handler);
                fn_82BE7F48(self);
                fn_82BE80F8(self, self->server->host, self->server->port);
                if (self->server->type != 0x54 && self->server->type != 0x1011) {
                    self->idleTime = 0;
                }
            }
            break;
        case 4:
            if (self->server != 0) {
                self->lookupTime = 0;
                fn_82BE7F48(self);
                fn_82BE81A8(self);
            }
            break;
        }
    }
}

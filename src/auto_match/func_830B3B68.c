extern int fn_830B3780(void *self, int *sock);
extern int fn_830B3840(void *self, int *sock, void *addr);
extern unsigned char fn_830B3990(void *self, int *sock, char *buf, int len, unsigned int *outRead);
extern int fn_830B3AE0(void *self, int *sock, void *buf, int len);
extern void fn_830B4CB0(void *cb, int hr);
extern void fn_830B4CB8(void *cb, int err);
extern void fn_830B4CC0(void *cb, const char *buf);
extern char *fn_8265CA60(unsigned int size);
extern void fn_8265CAA0(void *ptr);
extern unsigned int fn_82A1F2F8(void);
extern void fn_82230110(void *strObj, const char *s);
extern int fn_822C1928(void *strObj, const char *needle, int start, int len);
extern void fn_82230300(void *strObj, int a, int b);
extern int closesocket(int s);
extern int send(int s, const void *buf, int len, int flags);
extern int recv(int s, void *buf, int len, int flags);
extern int WSAGetLastError(void);

typedef struct HttpClient_830B3B68 {
    int f0;
    unsigned int bufSize;
    int f8;
    unsigned char nonBlocking;
} HttpClient_830B3B68;

typedef struct AddrObjVtable_830B3B68 {
    void *f0;
    int (*getAddr)(void *self, void *outAddr);
} AddrObjVtable_830B3B68;

typedef struct AddrObj_830B3B68 {
    AddrObjVtable_830B3B68 *vt;
} AddrObj_830B3B68;

typedef struct RequestVtable_830B3B68 {
    void *f0;
    int (*getChunk)(void *self, void **outBuf, int *outLen);
    int (*getAddrObj)(void *self, AddrObj_830B3B68 **outObj);
    unsigned char (*expectContinue)(void *self);
} RequestVtable_830B3B68;

typedef struct Request_830B3B68 {
    RequestVtable_830B3B68 *vt;
} Request_830B3B68;

int fn_830B3B68(HttpClient_830B3B68 *self, Request_830B3B68 *req, void *cb)
{
    int sock;
    int hr;
    AddrObj_830B3B68 *addrObj;
    unsigned char sockaddr[16];
    char *buf;
    unsigned char expectCont;
    unsigned char needRecv;
    unsigned int minTime;
    unsigned int maxTime;
    int s;

    if (req == 0) {
        return (int)0x80004003;
    }

    hr = fn_830B3780(self, &sock);
    if (hr < 0) {
        if (cb != 0) {
            fn_830B4CB0(cb, hr);
            fn_830B4CB8(cb, WSAGetLastError());
        }
        return hr;
    }

    addrObj = 0;
    hr = req->vt->getAddrObj(req, &addrObj);
    if (hr < 0) {
        closesocket(sock);
        if (cb != 0) {
            fn_830B4CB0(cb, hr);
        }
        return hr;
    }

    hr = addrObj->vt->getAddr(addrObj, sockaddr);
    if (hr < 0) {
        closesocket(sock);
        if (cb != 0) {
            fn_830B4CB0(cb, hr);
        }
        return hr;
    }

    hr = fn_830B3840(self, &sock, sockaddr);
    if (hr < 0) {
        closesocket(sock);
        if (cb != 0) {
            fn_830B4CB0(cb, hr);
            fn_830B4CB8(cb, WSAGetLastError());
        }
        return hr;
    }

    buf = fn_8265CA60(self->bufSize);
    expectCont = req->vt->expectContinue(req);
    needRecv = 0;
    if (expectCont == 1 || cb != 0) {
        needRecv = 1;
    }

    minTime = 0xffffffff;
    maxTime = 0;
    s = sock;
    do {
        void *chunkBuf;
        int chunkLen = 0;
        unsigned int t0;
        unsigned int t1;
        unsigned int dt;
        int sent;

        chunkBuf = 0;

        hr = req->vt->getChunk(req, &chunkBuf, &chunkLen);
        if (hr < 0) {
            break;
        }
        t0 = fn_82A1F2F8();
        if (self->nonBlocking != 0) {
            sent = fn_830B3AE0(self, &sock, chunkBuf, chunkLen);
        } else {
            sent = send(s, chunkBuf, chunkLen, 0);
        }
        t1 = fn_82A1F2F8();
        dt = t1 - t0;
        if (minTime >= dt) {
            minTime = dt;
        }
        if (maxTime <= dt) {
            maxTime = dt;
        }
        hr = (sent == -1) ? (int)0x8004000e : 0;
        if (needRecv == 1) {
            if (expectCont == 1) {
                int n;
                unsigned char strObj[0x28];
                needRecv = 0;
                if (self->nonBlocking != 0) {
                    unsigned int readBytes = 0;
                    if (fn_830B3990(self, &sock, buf, 21, &readBytes) == 0) {
                        readBytes = -1;
                    }
                    n = readBytes;
                } else {
                    n = recv(s, buf, self->bufSize - 1, 0);
                }
                if (n == -1) {
                    hr = (int)0x8004000f;
                    break;
                }
                buf[n] = '\0';
                fn_82230110(strObj, buf);
                if (fn_822C1928(strObj, "HTTP/1.1 100 Continue", 0, 21) == -1) {
                    hr = (int)0x80040010;
                }
                if (cb != 0) {
                    fn_830B4CC0(cb, buf);
                }
                fn_82230300(strObj, 1, 0);
            } else if (cb != 0) {
                int n;
                int maxRead = self->bufSize - 1;
                needRecv = 0;
                if (self->nonBlocking != 0) {
                    unsigned int readBytes = 0;
                    if (fn_830B3990(self, &sock, buf, maxRead, &readBytes) == 0) {
                        readBytes = -1;
                    }
                    n = readBytes;
                } else {
                    n = recv(s, buf, maxRead, 0);
                }
                if (n == -1) {
                    hr = (int)0x8004000f;
                    break;
                }
                buf[n] = '\0';
                fn_830B4CC0(cb, buf);
            }
        }
    } while (hr >= 0);

    fn_8265CAA0(buf);
    if (hr == (int)0x80040001 || hr >= 0) {
        if (closesocket(s) == -1) {
            if (cb != 0) {
                fn_830B4CB0(cb, (int)0x8004000d);
                fn_830B4CB8(cb, WSAGetLastError());
            }
            return (int)0x8004000d;
        }
        if (cb != 0) {
            fn_830B4CB0(cb, 0);
        }
        return 0;
    }
    closesocket(s);
    if (cb != 0) {
        fn_830B4CB0(cb, hr);
        fn_830B4CB8(cb, WSAGetLastError());
    }
    return hr;
}

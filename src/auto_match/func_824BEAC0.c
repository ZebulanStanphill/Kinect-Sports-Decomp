long _InterlockedExchange(long volatile *target, long value);

typedef struct Manager_824BEAC0 {
    char pad0[0xc];
    void *buf; /* 0xc */
    char pad10[0xc];
    unsigned int bufSize; /* 0x1c */
    char pad20[0x30];
    int f50; /* 0x50 */
    int f54; /* 0x54 */
    int f58; /* 0x58 */
} Manager_824BEAC0;

typedef struct NetObj_824BEAC0 {
    char pad0[8];
    int ready; /* 0x8 */
    char padC[0x80068 - 0xc];
    int busy; /* 0x80068 */
    char pad8006c[0x14];
    void (*callback)(void); /* 0x80080 */
    void *userData;         /* 0x80084 */
} NetObj_824BEAC0;

typedef struct Config_824BEAC0 {
    int f0;
    char pad4[0x14];
    int f18;
    int f1c;
    unsigned int f20;
    unsigned int f24;
    int f28;
} Config_824BEAC0;

typedef struct Req_824BEAC0 {
    char pad0[0xc0];
    int mode; /* 0xc0 */
    char padC4[0x14];
    int fd8; /* 0xd8 */
    int pad_dc;
    long state; /* 0xe0 */
    int fe4;    /* 0xe4 */
    char padE8[0x54c - 0xe8];
    int pending; /* 0x54c */
} Req_824BEAC0;

typedef struct Slot_824BEAC0 {
    long *state;
    int *value;
} Slot_824BEAC0;

extern Manager_824BEAC0 *lbl_83276594;
extern void fn_8245D538(void);
extern void fn_8245E230(Manager_824BEAC0 *mgr);
extern void fn_82522ED8(void *ptr);
extern void *fn_82522D98(unsigned int size);
extern void fn_82A1DDC0(void *dst, const void *src, unsigned int size);
extern unsigned int fn_8245D620(Manager_824BEAC0 *mgr, void **outBuf, unsigned int *outSize);
extern void fn_8245DD40(Manager_824BEAC0 *mgr);
extern Config_824BEAC0 *fn_8225F160(void);
extern NetObj_824BEAC0 *fn_8245A5C8(void);
extern int fn_8245A6C0(NetObj_824BEAC0 *net, void *buf, unsigned int size, int f18, int f0, int f1c, int f28,
                       unsigned short f20, unsigned short f24);
extern void fn_824BED88(void);

static __forceinline Manager_824BEAC0 *GetManager(void)
{
    if (lbl_83276594 == 0)
        fn_8245D538();
    return lbl_83276594;
}

static __forceinline void ClearF58(Manager_824BEAC0 *mgr)
{
    {
        int *pF58 = &mgr->f58;
        *pF58 = 0;
    }
    if (mgr->f54 != 0 && mgr->f58 == 0 && mgr->f50 == 0)
        fn_8245DD40(mgr);
}

static __forceinline void SetData(Manager_824BEAC0 *mgr, const void *data, unsigned int len)
{
    if (mgr->f58 == 0) {
        if (mgr->bufSize != len && mgr->buf != 0) {
            fn_82522ED8(mgr->buf);
            mgr->bufSize = 0;
            mgr->buf = 0;
        }
        if (mgr->buf == 0) {
            mgr->buf = fn_82522D98(len);
        }
        if (mgr->buf != 0) {
            fn_82A1DDC0(mgr->buf, data, len);
            mgr->bufSize = len;
        }
    }
}

void fn_824BEAC0(Req_824BEAC0 *req)
{
    unsigned char byteVal;
    unsigned int size;
    void *buf;

    fn_8245E230(GetManager());
    req->fd8 = 0;
    byteVal = (unsigned char)req->mode;
    SetData(GetManager(), &byteVal, 1);

    if (fn_8245D620(GetManager(), &buf, &size) == 0 && size != 0) {
        Slot_824BEAC0 *slot = (Slot_824BEAC0 *)fn_82522D98(sizeof(Slot_824BEAC0));
        unsigned int f24;
        unsigned int f20;
        int f28;
        int f1c;
        int f0;
        int f18;
        NetObj_824BEAC0 *net;
        int status;

        slot->state = &req->state;
        slot->value = &req->fe4;
        f24 = fn_8225F160()->f24;
        f20 = fn_8225F160()->f20;
        f28 = fn_8225F160()->f28;
        f1c = fn_8225F160()->f1c;
        f0 = fn_8225F160()->f0;
        f18 = fn_8225F160()->f18;
        net = fn_8245A5C8();
        if (net->ready != 0) {
            if (fn_824BED88 == 0) {
                status = 0;
            } else if (net->busy != 0) {
                status = 10;
            } else {
                void *data = buf;
                net->callback = fn_824BED88;
                net->userData = slot;
                status =
                    fn_8245A6C0(net, data, size, f18, f0, f1c, f28, (unsigned short)f20, (unsigned short)f24);
            }
        } else {
            status = 9;
        }
        if (status != 0xb) {
            ClearF58(GetManager());
            req->fe4 = status;
            _InterlockedExchange(&req->state, 1);
            fn_82522ED8(slot);
        } else {
            req->pending = 1;
        }
    } else {
        ClearF58(GetManager());
        req->fe4 = 0x11;
        _InterlockedExchange(&req->state, 1);
    }
}

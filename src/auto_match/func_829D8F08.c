typedef struct CriticalSection_829D8F08 {
    int data[7];
} CriticalSection_829D8F08;

typedef struct Slot_829D8F08 {
    char pad000[4];
    unsigned int id;
    int state;
    char pad00C[0x150 - 0xc];
} Slot_829D8F08;

typedef struct Conn_829D8F08 {
    int active;
    int field04;
    int field08;
    char pad0C[4];
    int field10;
    char pad14[8];
    unsigned int id;
    int field20;
    int block;
    unsigned __int64 field28;
    int field30;
    int field34;
    int field38;
    char pad3C[4];
    int field40;
    char pad44[8];
    int slot;
    char pad50[8];
} Conn_829D8F08;

typedef struct Request_829D8F08 {
    int active;
    char pad04[0x10];
    void *callback;
    void *context;
    unsigned int id;
    char pad20[0x38];
    int state;
    char pad5C[4];
} Request_829D8F08;

typedef struct Block_829D8F08 {
    char pad00000[0x11f28];
    char info[0x84];
    char pad11FAC[4];
} Block_829D8F08;

typedef struct Config_829D8F08 {
    char pad00[0x14];
    unsigned int timeout;
} Config_829D8F08;

typedef struct Manager_829D8F08 {
    char pad000[0x200];
    Slot_829D8F08 slots[5];
    char pad890[0x10];
    Conn_829D8F08 conns[2];
    Request_829D8F08 requests[2];
    Block_829D8F08 blocks[2];
    int field24970;
    unsigned char shutdown;
    unsigned char busy;
    unsigned char retry;
    char pad24977[9];
    CriticalSection_829D8F08 lock;
    char pad2499C[0x8f030 - 0x2499c];
    Config_829D8F08 config;
} Manager_829D8F08;

typedef struct Result_829D8F08 {
    int hr;
    int code;
    int extra;
} Result_829D8F08;

typedef struct Message_829D8F08 {
    int type;
    unsigned int id;
    Result_829D8F08 result;
} Message_829D8F08;

typedef struct Session_829D8F08 {
    int state;
    int field04;
    int field08;
    int slot;
    int block;
    int field14;
    int field18;
    unsigned int id;
    int field20;
    char pad24[4];
    unsigned __int64 field28;
    int field30;
    char pad34[4];
    unsigned __int64 field38;
    int field40;
    int field44;
    int field48;
    int field4C;
    int field50;
    int field54;
    unsigned int time;
    int field5C;
    char pad60[8];
    int field68;
    char pad6C[0x10];
    char info[0x84];
    int field100;
} Session_829D8F08;

extern Manager_829D8F08 *lbl_832179FC;

extern void RtlEnterCriticalSection(CriticalSection_829D8F08 *cs);
extern void RtlLeaveCriticalSection(CriticalSection_829D8F08 *cs);
extern void fn_829D37C8(void *callback, void *context, Message_829D8F08 *msg);
extern void fn_829D76B8(void *item, int flags, int hr);
extern void *fn_82A1DDC0(void *dst, const void *src, unsigned int size);
extern unsigned int fn_82A1F2F8(void);
extern void *memset(void *dst, int value, unsigned int size);

static Conn_829D8F08 *FindConn(Manager_829D8F08 *mgr, unsigned int id)
{
    unsigned int i;

    for (i = 0; i < 2; i++) {
        if (mgr->conns[i].id == id) {
            return &mgr->conns[i];
        }
    }
    return 0;
}

static unsigned char IsReady(Manager_829D8F08 *mgr, Conn_829D8F08 *conn)
{
    Slot_829D8F08 *slot = &mgr->slots[conn->slot];

    return slot->state == 2 && conn->id == slot->id;
}

void fn_829D8F08(Session_829D8F08 *session)
{
    CriticalSection_829D8F08 *lock = &lbl_832179FC->lock;
    Manager_829D8F08 *mgr;
    Request_829D8F08 *req;
    Conn_829D8F08 *conn;
    Conn_829D8F08 *prev;
    Conn_829D8F08 *c;
    unsigned char found;
    unsigned char busy;
    unsigned int i;
    int state;

    RtlEnterCriticalSection(lock);
    mgr = lbl_832179FC;
    if (mgr->shutdown != 0) {
        state = 5;
    } else {
        if (mgr->retry != 0) {
            session->state = 7;
            mgr->retry = 0;
            goto done;
        }
        req = mgr->requests;
        for (i = 2; i != 0; i--) {
            if (req->active != 0) {
                switch (req->state) {
                case 1:
                    if (FindConn(mgr, req->id) == 0) {
                        fn_829D76B8(req, 0, 0x800700AA);
                    } else if (req->callback != 0) {
                        Message_829D8F08 msg = {1, req->id};
                        msg.result.hr = 0x800700AA;
                        msg.result.code = -5;
                        msg.result.extra = 0;
                        fn_829D37C8(req->callback, req->context, &msg);
                    }
                    memset(req, 0, sizeof(*req));
                    break;
                case 4:
                    fn_829D76B8(req, 0, 0x83010008);
                    break;
                case 2:
                case 3:
                    fn_829D76B8(req, 0, 0x80004004);
                    break;
                }
            }
            req++;
        }

        found = 0;
        conn = 0;
        prev = 0;
        if (session->id != 0) {
            prev = FindConn(mgr, session->id);
            if (prev != 0) {
                Config_829D8F08 *config = &lbl_832179FC->config;
                if (fn_82A1F2F8() - session->time < config->timeout) {
                    conn = prev;
                    found = 1;
                }
            }
        }
        if (!found) {
            for (i = 0, c = mgr->conns; i < 2; i++, c++) {
                conn = c;
                if (c->active != 0 && c != prev) {
                    if (IsReady(mgr, c)) {
                        session->time = fn_82A1F2F8();
                        found = 1;
                        break;
                    }
                    fn_829D76B8(c, 0, 0x83010008);
                }
            }
        }
        if (!found && prev != 0) {
            conn = prev;
            found = 1;
        }
        if (found) {
            session->state = conn->active;
            session->field14 = conn->field10;
            session->field08 = conn->field04;
            session->field04 = conn->field08;
            session->field40 = 0;
            session->id = conn->id;
            session->field18 = -1;
            session->block = conn->block;
            session->field28 = 0;
            session->field38 = conn->field28;
            session->field30 = conn->field30;
            session->field5C = conn->field38;
            session->field54 = conn->field34;
            session->slot = conn->slot;
            session->field100 = 0;
            session->field20 = conn->field20;
            if (conn->field40 != 2) {
                session->field68 = 1;
            }
            session->field44 = 0;
            session->field48 = 0;
            session->field4C = 0;
            session->field50 = 0;
            fn_82A1DDC0(session->info, mgr->blocks[session->block].info, sizeof(session->info));
            goto done;
        }
        busy = mgr->busy;
        session->field04 = 0;
        if (busy != 0) {
            state = 3;
        } else {
            session->state = 0;
            goto done;
        }
    }
    session->state = state;
done:
    RtlLeaveCriticalSection(lock);
}

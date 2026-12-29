typedef struct {
    int kind;
    unsigned int flags;
    int field8, slot, block, status, result;
    unsigned int key;
    char pad20[0x20];
    int value;
    char pad44[0x10];
    unsigned int due;
    int time, code;
    float score;
    int pad64;
    int state;
    int extra;
    char pad70[0xc];
    char info[0x84];
} Session_829D92C8;

typedef struct {
    int kind;
    unsigned int flags, lastFlags;
    int padC[2];
    void *callback, *context;
    unsigned int key, start;
    char pad24[0x10];
    unsigned int due;
    int code, extra;
    int state, count, attempts;
    int slot;
    float score;
    int pad54;
} Connection_829D92C8;

typedef struct {
    int kind;
    unsigned int key;
    int value;
    unsigned int percent, reserved;
} Message_829D92C8;

typedef struct Listener_829D92C8 Listener_829D92C8;

struct Listener_829D92C8 {
    struct {
        void *pad[8];
        unsigned char (*check)(Listener_829D92C8 *, int, unsigned int, int *);
    } *vt;
};

extern char *lbl_832179FC;
extern Listener_829D92C8 *lbl_83217A00;
extern void RtlEnterCriticalSection(void *);
extern void RtlLeaveCriticalSection(void *);
extern unsigned int fn_82A1F2F8(void);
extern unsigned int fn_829D4DB8(Session_829D92C8 *);
extern void fn_829D76B8(void *, Session_829D92C8 *, int);
extern void fn_829D37C8(void *, void *, Message_829D92C8 *);
extern void *fn_82A1DDC0(void *, const void *, unsigned int);

static __forceinline unsigned char Pending(char *state, unsigned int key)
{
    unsigned int i;
    for (i = 0; i < 2; ++i)
        if (*(unsigned int *)(state + 0x96c + i * 0x60) == key)
            return 1;
    return 0;
}

static __forceinline Connection_829D92C8 *Find(char *state, unsigned int key)
{
    unsigned int i;

    for (i = 0; i < 2; ++i)
        if (((Connection_829D92C8 *)(state + 0x8a0))[i].key == key)
            return (Connection_829D92C8 *)(state + i * 0x58 + 0x8a0);
    return 0;
}

static __forceinline unsigned char Special(Connection_829D92C8 *conn)
{
    return conn->kind == 2 && (conn->flags & 0x20);
}

static __forceinline unsigned char Check(int kind, unsigned int key, int *result)
{
    if (lbl_83217A00)
        return lbl_83217A00->vt->check(lbl_83217A00, kind, key, result);
    return 0;
}

unsigned int fn_829D92C8(Session_829D92C8 *session)
{
    void *lock = lbl_832179FC + 0x24980;
    char *state;
    unsigned int i, now, wait;
    Connection_829D92C8 *conn;
    RtlEnterCriticalSection(lock);
    state = lbl_832179FC;
    if (Pending(state, session->key)) {
        RtlLeaveCriticalSection(lock);
        return 0;
    }
    if (!(~session->flags & 1)) {
        conn = Find(state, session->key);
        if (!conn->callback || (unsigned char)(conn->flags >> 31) || Special(conn)) {
            unsigned int elapsed = fn_82A1F2F8() - conn->start;
            if (elapsed > fn_829D4DB8(session) && !Check(session->kind, session->key, &session->result)) {
                if (Special(conn))
                    session->result = session->status;
                else
                    session->result = -5;
                session->flags &= ~1u;
                fn_829D76B8(0, session, 0);
            }
        }
        if (conn->callback && (!(~session->flags & 1))) {
            Message_829D92C8 msg;
            msg.key = session->key;
            if (conn->kind == 4) {
                char *context;
                unsigned int percent;
                msg.kind = 2;
                context = *(char **)(lbl_832179FC + 0x8f4d8);
                percent = *(unsigned int *)(context + 0xf4a10) * 100 / 200;
                if (percent >= 100)
                    percent = 100;
                msg.value = session->value;
                msg.percent = percent;
            } else {
                msg.value = session->value;
                msg.kind = 0;
            }
            fn_829D37C8(conn->callback, conn->context, &msg);
        }
        if (conn->kind) {
            conn->lastFlags = session->flags;
            conn->due = session->due;
            conn->code = session->code;
            conn->extra = session->extra;
            conn->state = session->state;
            conn->score = session->score;
            ++conn->count;
            if (conn->state != 2)
                ++conn->attempts;
            fn_82A1DDC0(state + session->block * 0x11fb0 + 0x12938, session->info, 0x84);
        }
    } else if (session->kind) {
        fn_829D76B8(0, session, 0);
    }
    now = fn_82A1F2F8();
    wait = ~0u;
    if (state[0x24977]) {
        RtlLeaveCriticalSection(lock);
        return 0;
    }
    for (i = 0; i < 2; ++i) {
        conn = &((Connection_829D92C8 *)(state + 0x8a0))[i];
        if (conn->kind) {
            if (conn->due < now) {
                RtlLeaveCriticalSection(lock);
                return 0;
            }
            if (conn->due - now < wait)
                wait = conn->due - now;
        }
    }
    RtlLeaveCriticalSection(lock);
    return wait;
}

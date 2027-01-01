typedef unsigned int uint;
typedef unsigned char Byte;

typedef struct Id {
    Byte b[8];
} Id;

typedef struct Key {
    Byte b[16];
} Key;

typedef struct Addr {
    Byte b[36];
} Addr;

typedef struct SessionData {
    Id id;
    Addr address;
    Key key;
} SessionData;

typedef struct Request {
    uint pad0[2];
    int state;
    uint user, kind;
    SessionData data;
    unsigned __int64 handle;
    uint result;
    uint async[7];
    Byte pad78[0x12c - 0x78];
    uint error, detail;
    Byte pad134[2];
    Byte active[8];
    Byte pad13e[2];
    uint currentA, currentB;
    Byte flags[8];
    uint a, b;
    Byte pad158[0x1e1 - 0x158];
    Byte create, join, pad1e3;
    uint pendingUser;
    Id id;
    Key key;
    Addr address;
    int mode;
} Request;

extern uint fn_82CE1258(uint, uint, uint, uint, unsigned __int64 *, void *, uint *, uint *);
extern int fn_82A1F470(void);
extern void *memset(void *, int, uint);

static __forceinline uint mask(Request *q)
{
    Byte *f = q->flags;
    return (f[0] ? 2 : 0) | (f[1] ? 4 : 0) | (f[2] ? 8 : 0) | (f[3] ? 32 : 0) | (f[4] ? 16 : 0) |
           (f[5] ? 256 : 0) | (f[6] ? 512 : 0) | (f[7] ? 1024 : 0);
}

static __forceinline uint submit(Request *q, uint flags)
{
    return fn_82CE1258(flags, q->pendingUser, q->a, q->b, &q->handle, &q->data, q->async, &q->result);
}

static __forceinline void recordError(Request *q, uint code)
{
    q->error = code;
    q->detail = fn_82A1F470();
}

static __forceinline void saveFlags(Request *q)
{
    q->user = q->pendingUser;
    q->kind = 1;
    q->active[0] = q->flags[0];
    q->active[1] = q->flags[1];
    q->active[2] = q->flags[2];
    q->active[3] = q->flags[3];
    q->active[4] = q->flags[4];
    q->active[5] = q->flags[5];
    q->active[6] = q->flags[6];
    q->active[7] = q->flags[7];
    q->currentA = q->a;
    q->currentB = q->b;
}

static __forceinline void saveMode(Request *q, uint mode)
{
    q->user = q->pendingUser;
    q->kind = mode;
    q->active[0] = 0;
    q->active[1] = 0;
    q->active[2] = 0;
    q->active[3] = mode == 2;
    q->active[4] = 0;
    q->active[5] = 0;
    q->active[6] = 0;
    q->active[7] = 0;
    q->currentA = q->a;
    q->currentB = q->b;
}

static __forceinline void clearRequest(Request *q)
{
    memset(&q->data, 0, sizeof(q->data));
    memset(q->async, 0, sizeof(q->async));
    q->error = 0;
    q->detail = 0;
}

static __forceinline void copyData(Request *q)
{
    q->data.id = q->id;
    q->data.key = q->key;
    q->data.address = q->address;
}

void fn_828EC900(Request *q)
{
    uint result, flags;
    if (q->state)
        return;
    if (q->create) {
        switch (q->mode) {
        case 0:
            clearRequest(q);
            q->handle = 0;
            memset(&q->data, 0, sizeof(q->data));
            memset(q->async, 0, sizeof(q->async));
            q->result = 0xffffffff;
            q->state = 2;
            saveMode(q, 0);
            break;
        case 1:
            flags = mask(q) | 1;
            clearRequest(q);
            result = submit(q, flags);
            if (result != 997 && result != 0) {
                recordError(q, result);
                break;
            }
            if (result == 997)
                q->state = 1;
            else
                q->state = 2;
            saveFlags(q);
            break;
        case 2:
            clearRequest(q);
            result = submit(q, 0x21);
            if (result == 997) {
                q->state = 1;
                saveMode(q, 2);
            } else
                recordError(q, result);
            break;
        }
        q->create = 0;
    } else if (q->join) {
        switch (q->mode) {
        case 1:
            flags = mask(q);
            copyData(q);
            q->error = 0;
            q->detail = 0;
            memset(q->async, 0, sizeof(q->async));
            result = submit(q, flags);
            if (result == 997) {
                q->state = 3;
                saveFlags(q);
            } else
                recordError(q, result);
            break;
        case 2:
            copyData(q);
            memset(q->async, 0, sizeof(q->async));
            q->error = 0;
            q->detail = 0;
            result = submit(q, 0x20);
            if (result == 997) {
                q->state = 3;
                saveMode(q, 2);
            } else
                recordError(q, result);
            q->join = 0;
            break;
        }
        q->join = 0;
    }
}

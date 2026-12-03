typedef struct Msg_82FF4AE8 {
    int user;         /* 0x00 */
    int id;           /* 0x04 */
    unsigned int key; /* 0x08 */
    int type;         /* 0x0c */
    float x;          /* 0x10 */
    float y;          /* 0x14 */
} Msg_82FF4AE8;

typedef struct Entry_82FF4AE8 {
    int pad0[2];
    int type; /* 0x08 */
    int id;   /* 0x0c */
    int pad10[4];
    void (*callback)(int event, Msg_82FF4AE8 *msg); /* 0x20 */
    int user;                                       /* 0x24 */
    unsigned int flags;                             /* 0x28 */
} Entry_82FF4AE8;

typedef struct Table_82FF4AE8 {
    int handle;
    void *buckets[0x1f];
} Table_82FF4AE8;

typedef struct Obj_82FF4AE8 {
    int f0;
    Table_82FF4AE8 table; /* 0x04 */
    char pad84[0x88 - 0x84];
    char cs[0x1c]; /* 0x88 */
    void *event;   /* 0xa4 */
} Obj_82FF4AE8;

extern void RtlEnterCriticalSection(void *cs);
extern void RtlLeaveCriticalSection(void *cs);
extern void fn_82A1E7D8(void *event);
extern void SetEvent(void *event);
extern Entry_82FF4AE8 *fn_82FF5200(Table_82FF4AE8 *table, unsigned int key);

void fn_82FF4AE8(Obj_82FF4AE8 *o, unsigned int key, float x, float y)
{
    Entry_82FF4AE8 *e;

    RtlEnterCriticalSection(o->cs);
    e = fn_82FF5200(&o->table, key);
    if (e != 0 && (e->flags & 8) != 0) {
        Msg_82FF4AE8 msg = {e->user, e->id, key, e->type, x, y};
        void (*callback)(int event, Msg_82FF4AE8 *msg) = e->callback;
        fn_82A1E7D8(o->event);
        RtlLeaveCriticalSection(o->cs);
        callback(8, &msg);
        SetEvent(o->event);
        return;
    }
    RtlLeaveCriticalSection(o->cs);
}

typedef struct Vec3_82FF4C68 {
    float x;
    float y;
    float z;
} Vec3_82FF4C68;

typedef struct Msg_82FF4C68 {
    int user;           /* 0x00 */
    int id;             /* 0x04 */
    unsigned int key;   /* 0x08 */
    int type;           /* 0x0c */
    Vec3_82FF4C68 pos;  /* 0x10 */
} Msg_82FF4C68;

typedef struct Entry_82FF4C68 {
    int pad0[2];
    int type;                                       /* 0x08 */
    int id;                                         /* 0x0c */
    int pad10[4];
    void (*callback)(int event, Msg_82FF4C68 *msg); /* 0x20 */
    int user;                                       /* 0x24 */
    unsigned int flags;                             /* 0x28 */
} Entry_82FF4C68;

typedef struct Source_82FF4C68 {
    char pad0[0x50];
    unsigned int key;   /* 0x50 */
} Source_82FF4C68;

typedef struct Table_82FF4C68 {
    int handle;
    void *buckets[0x1f];
} Table_82FF4C68;

typedef struct Obj_82FF4C68 {
    int f0;
    Table_82FF4C68 table;   /* 0x04 */
    char pad84[0x88 - 0x84];
    char cs[0x1c];          /* 0x88 */
    void *event;            /* 0xa4 */
} Obj_82FF4C68;

extern void RtlEnterCriticalSection(void *cs);
extern void RtlLeaveCriticalSection(void *cs);
extern void fn_82A1E7D8(void *event);
extern void SetEvent(void *event);
extern Entry_82FF4C68 *fn_82FF5200(Table_82FF4C68 *table, unsigned int key);

void fn_82FF4C68(Obj_82FF4C68 *o, Source_82FF4C68 *src, Vec3_82FF4C68 *pos)
{
    unsigned int key;
    Entry_82FF4C68 *e;
    void (*callback)(int event, Msg_82FF4C68 *msg);

    RtlEnterCriticalSection(o->cs);
    key = src->key;
    e = fn_82FF5200(&o->table, key);
    if ((e->flags & 4) != 0 && (callback = e->callback) != 0) {
        Msg_82FF4C68 msg;
        msg.user = e->user;
        msg.id = e->id;
        msg.key = key;
        msg.type = e->type;
        msg.pos = *pos;
        fn_82A1E7D8(o->event);
        RtlLeaveCriticalSection(o->cs);
        callback(4, &msg);
        SetEvent(o->event);
        return;
    }
    RtlLeaveCriticalSection(o->cs);
}

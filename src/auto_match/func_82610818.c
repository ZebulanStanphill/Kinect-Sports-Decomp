typedef struct Msg_82610818 {
    int type;
    int size;
    int data[1];
} Msg_82610818;

typedef struct Handler_82610818 Handler_82610818;

typedef struct HandlerVtbl_82610818 {
    void *slot0;
    void *slot1;
    void *slot2;
    void (*handle)(Handler_82610818 *self, Msg_82610818 *msg);
} HandlerVtbl_82610818;

struct Handler_82610818 {
    HandlerVtbl_82610818 *vtbl;
};

typedef struct Entry_82610818 {
    char pad0[0x10];
    Handler_82610818 *handler; /* 0x10 */
    char pad14[0x1c];
} Entry_82610818;

typedef struct Owner_82610818 {
    char pad0[0xd8];
    Entry_82610818 *entries; /* 0xd8 */
} Owner_82610818;

typedef struct Event_82610818 {
    char pad0[0x10];
    unsigned char id; /* 0x10 */
    char pad11[3];
    int value; /* 0x14 */
} Event_82610818;

extern int fn_82569980(Owner_82610818 *owner, unsigned char id);
extern void XMemSet(void *dst, int value, unsigned int size);

void fn_82610818(Owner_82610818 *owner, int unused, Event_82610818 *event, int unused2, int handled)
{
    Handler_82610818 *handler;
    Msg_82610818 m;
    int index;

    if (handled == 0) {
        index = fn_82569980(owner, event->id);
        if (index != -1)
            handler = owner->entries[index].handler;
        else
            handler = 0;
        if (handler != 0) {
            XMemSet(m.data, 0, 4);
            m.type = 0x10;
            m.size = 0xc;
            m.data[0] = event->value;
            handler->vtbl->handle(handler, &m);
        }
    }
}

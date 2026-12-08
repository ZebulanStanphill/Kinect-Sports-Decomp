typedef struct Message_82FFA798 {
    int type;      /* 0x00 */
    int first;     /* 0x04 */
    int second;    /* 0x08 */
    int pad0c;
    void *key;     /* 0x10 */
    int pad14[5];
} Message_82FFA798;

typedef struct Entry_82FFA798 {
    char pad0[0x2c];
    int first;   /* 0x2c */
    int second;  /* 0x30 */
    char pad34[0x48 - 0x34];
    unsigned char pending : 1; /* 0x48 */
} Entry_82FFA798;

typedef struct Event_82FFA798 {
    short pad0;
    short type;            /* 0x2 */
    Entry_82FFA798 *entry; /* 0x4 */
    char pad8[0x30];
} Event_82FFA798;

typedef struct Server_82FFA798 {
    char pad0[0x39c];
    char entries[4]; /* 0x39c */
} Server_82FFA798;

extern Server_82FFA798 *lbl_832642F0;
extern int lbl_832642E4;
extern void fn_8302B530(void);
extern void fn_8302B540(void);
extern Entry_82FFA798 *fn_8302B618(void *table, void *key);
extern void fn_8302B660(void *table, void *key);
extern void fn_82FF9278(Server_82FFA798 *self, Message_82FFA798 *message, int status);
extern void fn_82FF9FA8(Entry_82FFA798 *entry);
extern int fn_8300F1A8(void);
extern void fn_8300F208(int queue, Event_82FFA798 *event, unsigned short handle);
extern int fn_82FE6608(void);

int fn_82FFA798(Server_82FFA798 *self, Message_82FFA798 message)
{
    int result = 1;
    void *key;
    Entry_82FFA798 *entry;
    Event_82FFA798 event;

    fn_8302B530();
    key = message.key;
    entry = fn_8302B618(self->entries, key);
    if (entry != 0) {
        fn_8302B660(lbl_832642F0->entries, key);
        if (entry->pending) {
            fn_8302B540();
            fn_82FF9FA8(entry);
            {
                int first = message.first;
                int second = message.second;

                entry->first = first;
                entry->second = second;
            }
            event.type = 0x18;
            event.entry = entry;
            fn_8300F208(lbl_832642E4, &event, fn_8300F1A8());
            return fn_82FE6608();
        }
        fn_8302B540();
        fn_82FF9278(self, &message, result);
        return result;
    }
    fn_8302B540();
    fn_82FF9278(self, &message, 0x36);
    return 0x36;
}

typedef struct Record_82483888 {
    int kind;
    unsigned int index;
    int slot;
    char data[0x3ec];
    unsigned __int64 id;
    char name[0x1c];
    unsigned char flag;
} Record_82483888;

typedef struct Host_82483888 {
    char pad[0x48];
    char *entries;
} Host_82483888;

typedef struct Object_82483888 {
    char pad[0xd8];
    unsigned char state;
} Object_82483888;

typedef struct Frame_82483888 {
    char scratch[16];
    char tempString[32];
    Record_82483888 record;
    char buffer[1000];
} Frame_82483888;

extern Record_82483888 *fn_82486B08(Record_82483888 *record);
extern void fn_82230300(void *str, int release, int count);
extern void *fn_8225C590(void);
extern void fn_8225DA70(void *manager, char *buffer, Object_82483888 *object, void *scratch);
extern void XMemCpy(void *dst, const void *src, unsigned int size);
extern unsigned char fn_828EA5F8(Object_82483888 *object);
extern unsigned char fn_828EA610(Object_82483888 *object);
extern unsigned int fn_823AB478(Object_82483888 *object);
extern unsigned __int64 *fn_828B8F40(Object_82483888 *object);
extern void *fn_82E1DAA0(Object_82483888 *object);
extern void fn_82230218(void *dst, void *src, unsigned int pos, unsigned int count);

void fn_82483888(Host_82483888 *host, Object_82483888 *object, int slotIndex)
{
    Frame_82483888 frame;
    unsigned __int64 *idPtr;
    void *manager;
    void *nameSource;

    fn_82486B08(&frame.record);
    fn_82230300(frame.tempString, 0, 0);
    manager = fn_8225C590();
    fn_8225DA70(manager, frame.buffer, object, frame.scratch);
    XMemCpy(frame.record.data, frame.buffer, sizeof(frame.buffer));
    if (fn_828EA5F8(object) == 0) {
        frame.record.kind = 3;
    } else if (object->state == 0 && fn_828EA610(object) == 0) {
        frame.record.kind = 0;
    } else {
        frame.record.kind = 1;
    }
    if (fn_828EA5F8(object) != 0) {
        frame.record.index = fn_823AB478(object);
    } else {
        frame.record.index = 0xFFFFFFFFu;
    }
    frame.record.flag = 0;
    frame.record.slot = -1;
    idPtr = fn_828B8F40(object);
    frame.record.id = *idPtr;
    nameSource = fn_82E1DAA0(object);
    fn_82230218(frame.record.name, nameSource, 0, 0xFFFFFFFFu);
    XMemCpy(host->entries + slotIndex * sizeof(frame.record) + 0x838,
            &frame.record, sizeof(frame.record));
    fn_82230300(frame.tempString, 1, 0);
    fn_82230300(frame.record.name, 1, 0);
}

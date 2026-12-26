typedef struct Packet_82889888 {
    char pad00[0x10];
    const char *primary;
    char pad14[4];
    const char *secondary;
} Packet_82889888;

typedef struct Value_82889888 {
    void *payload;
    int buffer[4];
    void *copy;
    unsigned int length;
    void *owned;
    int capacity;
    int state;
    int pad28;
    unsigned int source;
    unsigned int target;
    unsigned int flags;
    unsigned char encoded;
    unsigned char channel;
    unsigned __int64 timestamp;
} Value_82889888;

typedef struct Node_82889888 {
    char pad00[0x10];
    unsigned short key;
    char pad12[6];
    void *payload;
} Node_82889888;

typedef struct Table_82889888 {
    char pad00[4];
    Node_82889888 **head;
    unsigned int size;
    char pad0c[4];
    Node_82889888 *oldest;
} Table_82889888;

typedef struct Iterator_82889888 {
    Node_82889888 *node;
} Iterator_82889888;

typedef struct Globals_82889888 {
    unsigned int lastSequence;
    char pad04[0x64];
    int disabled;
} Globals_82889888;

extern Globals_82889888 lbl_83159A50;
extern unsigned short lbl_83213E58;
extern void *fn_8265CA60(unsigned int size);
extern void fn_8265CA20(void *memory);
extern void fn_8265CAA0(void *memory);
extern void fn_828E9D28(int *buffer, void *data, unsigned int length);
extern unsigned int fn_828E9D78(const Packet_82889888 *packet);
extern unsigned int fn_823AA970(const Packet_82889888 *packet);
extern void *memcpy(void *dest, const void *src, unsigned int length);
extern void *fn_82889760(Table_82889888 *table, unsigned short *key);
extern void *fn_82888AD8(void *entry, Value_82889888 *value);
extern Iterator_82889888 *fn_82888A50(Iterator_82889888 *out, Table_82889888 *table, unsigned short *key);
extern void *fn_82888E40(Iterator_82889888 *out, Table_82889888 *table, Node_82889888 *node);

void fn_82889888(Table_82889888 *table, const Packet_82889888 *packet, unsigned int source,
                 unsigned int target, unsigned int flags, unsigned char encoded, unsigned char channel,
                 unsigned __int64 timestamp)
{
    if (lbl_83159A50.disabled == 0) {
        unsigned short key;
        Value_82889888 value;
        unsigned int size;
        const char *data;
        unsigned short sequence;

        value.owned = 0;
        value.capacity = 0;
        value.state = 0;
        value.copy = 0;
        value.length = 0;
        fn_828E9D28(value.buffer, 0, 0);
        if (encoded)
            size = fn_828E9D78(packet);
        else
            size = fn_823AA970(packet);
        value.payload = fn_8265CA60(size);
        data = packet->primary;
        if (!data)
            data = packet->secondary;
        memcpy(value.payload, data, size);
        value.length = size;
        value.copy = value.payload;
        fn_828E9D28(value.buffer, value.payload, size);

        value.source = source;
        value.target = target;
        value.flags = flags;
        value.encoded = encoded;
        value.channel = channel;
        value.timestamp = timestamp;
        sequence = lbl_83213E58;
        key = sequence;
        if (sequence == 0xffff)
            lbl_83213E58 = 0;
        else
            lbl_83213E58 = sequence + 1;

        fn_82888AD8(fn_82889760(table, &key), &value);
        if (table->size == 1)
            table->oldest = *table->head;
        if (table->size > 0x960) {
            Iterator_82889888 iterator;
            Node_82889888 *oldest = table->oldest;
            key = oldest->key == 0xffff ? 0 : oldest->key + 1;
            table->oldest = fn_82888A50(&iterator, table, &key)->node;
            fn_8265CAA0(oldest->payload);
            fn_82888E40(&iterator, table, oldest);
        }
        lbl_83159A50.lastSequence = sequence;
        if (value.owned)
            fn_8265CA20(value.owned);
    }
}

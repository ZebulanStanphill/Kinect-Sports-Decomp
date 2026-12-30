// Splits a serialized message into 0x1900-byte packet chunks and returns the list of packets.

typedef struct PacketNode_828CEEB0 PacketNode_828CEEB0;

struct PacketNode_828CEEB0 {
    PacketNode_828CEEB0 *next; /* 0x00 */
    PacketNode_828CEEB0 *prev; /* 0x04 */
    void *packet;              /* 0x08 */
};

typedef struct PacketList_828CEEB0 {
    PacketNode_828CEEB0 *head; /* 0x00 */
    unsigned int size;         /* 0x04 */
    int pad08;
} PacketList_828CEEB0;

typedef struct Message_828CEEB0 Message_828CEEB0;

typedef struct MessageVtbl_828CEEB0 {
    void *slot00;
    void *(*GetHeader)(Message_828CEEB0 *self); /* 0x04 */
    void *slot08;
    void (*Serialize)(Message_828CEEB0 *self, void *stream); /* 0x0c */
    void *slots10[14];
    void (*SetTarget)(Message_828CEEB0 *self, int target); /* 0x48 */
} MessageVtbl_828CEEB0;

struct Message_828CEEB0 {
    MessageVtbl_828CEEB0 *vtbl;
};

typedef struct Splitter_828CEEB0 {
    char pad00[0x10];
    void *resolver; /* 0x10 */
} Splitter_828CEEB0;

typedef struct BitStream_828CEEB0 {
    char pad00[0x18];
    void *buffer; /* 0x18 */
    void *last;   /* 0x1c */
    void *end;    /* 0x20 */
} BitStream_828CEEB0;

extern const unsigned int lbl_82026584;

extern void fn_8288C2E0(PacketList_828CEEB0 *list, void *alloc);
extern unsigned char fn_828865A0(Message_828CEEB0 *msg);
extern int fn_82886C90(void *header);
extern void fn_822D7FE0(BitStream_828CEEB0 *stream);
extern unsigned int fn_828E9D90(BitStream_828CEEB0 *stream);
extern void fn_828CD7B8(PacketList_828CEEB0 *dst, PacketList_828CEEB0 *src);
extern void fn_8223B6E0(BitStream_828CEEB0 *stream);
extern void *fn_8289F2E0(void *resolver, int target);
extern unsigned int fn_823AA970(void *peer);
extern unsigned int *fn_828CED70(Splitter_828CEEB0 *self, unsigned int *key);
extern void fn_828E9D60(BitStream_828CEEB0 *stream, unsigned int offset);
extern void *fn_8265C9E0(unsigned int size);
extern void fn_8265CA20(void *block);
extern void *fn_828CD558(void *mem, Message_828CEEB0 *msg, void *prevPacket, unsigned int seq,
                         unsigned int index, unsigned int count, BitStream_828CEEB0 *stream,
                         unsigned int chunkSize);
extern void fn_828B27A8(PacketList_828CEEB0 *list, PacketNode_828CEEB0 *pos, void **packet);
extern void fn_828B22F0(PacketList_828CEEB0 *list);

PacketList_828CEEB0 *fn_828CEEB0(PacketList_828CEEB0 *result, Splitter_828CEEB0 *self, Message_828CEEB0 *msg,
                                 int target)
{
    unsigned char alloc[1];
    unsigned int tmp;
    PacketList_828CEEB0 packets;
    BitStream_828CEEB0 stream;

    fn_8288C2E0(&packets, &alloc);
    if (fn_828865A0(msg) != 0 && fn_82886C90(msg->vtbl->GetHeader(msg)) == 0) {
        unsigned int totalSize;
        unsigned int chunkCount;

        msg->vtbl->SetTarget(msg, target);
        fn_822D7FE0(&stream);
        msg->vtbl->Serialize(msg, &stream);
        totalSize = fn_828E9D90(&stream);
        chunkCount = (totalSize + 0x18ff) / 0x1900;
        if (chunkCount == 1) {
            msg->vtbl->SetTarget(msg, -1);
            fn_828CD7B8(result, &packets);
            fn_8223B6E0(&stream);
        } else {
            void *peer = fn_8289F2E0(self->resolver, target);
            unsigned int seq;
            unsigned int offset;
            unsigned int i;

            tmp = fn_823AA970(peer);
            seq = *fn_828CED70(self, &tmp);
            tmp = fn_823AA970(peer);
            *fn_828CED70(self, &tmp) = (seq + 1) & 0xff;

            i = 0;
            offset = 0;
            for (; i < chunkCount; i++) {
                void *mem;
                PacketNode_828CEEB0 *head;

                fn_828E9D60(&stream, offset);
                mem = fn_8265C9E0(200);
                head = packets.head;
                if (mem != 0) {
                    void *prevPacket;
                    const unsigned int *sizePtr;

                    tmp = totalSize - offset;
                    if (packets.size == 0) {
                        prevPacket = 0;
                    } else {
                        prevPacket = packets.head->prev->packet;
                    }
                    sizePtr = (tmp < 0x1900) ? &tmp : &lbl_82026584;
                    tmp = (unsigned int)fn_828CD558(mem, msg, prevPacket, seq, i, chunkCount, &stream,
                                                    *sizePtr);
                } else {
                    tmp = 0;
                }
                fn_828B27A8(&packets, head, (void **)&tmp);
                offset += 0x1900;
            }
            fn_828CD7B8(result, &packets);
            if (stream.buffer != 0) {
                fn_8265CA20(stream.buffer);
            }
            stream.buffer = 0;
            stream.last = 0;
            stream.end = 0;
        }
    } else {
        fn_828CD7B8(result, &packets);
    }
    fn_828B22F0(&packets);
    fn_8265CA20(packets.head);
    return result;
}

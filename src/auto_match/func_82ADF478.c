typedef struct Map_82ADEDB8 {
    int header[2];
    unsigned __int64 bits[1];
} Map_82ADEDB8;

typedef struct Slot_82ADF478 {
    Map_82ADEDB8 map;
    char pad10[0x18];
} Slot_82ADF478;

typedef struct Device_82ADF478 {
    char pad000[0x2a4];
    Slot_82ADF478 *slots; /* 0x2a4 */
    char pad2A8[0x70];
    unsigned int limit;   /* 0x318 */
} Device_82ADF478;

typedef struct Request_82ADF478 {
    char pad00[8];
    unsigned int flags; /* 0x08 */
    char pad0C[4];
    unsigned int range; /* 0x10: first slot (low half), slot count (bits 16..18) */
} Request_82ADF478;

extern __declspec(noreturn) void fn_82AA66A8(void *ctx, int code, ...);
extern void fn_82ADEDB8(Map_82ADEDB8 *map, unsigned int first, unsigned int count);

void fn_82ADF478(Device_82ADF478 *device, Request_82ADF478 *request, unsigned int count)
{
    unsigned int limit;
    unsigned int range;
    unsigned int mask;
    unsigned int slot;
    unsigned int end;
    unsigned int bit;
    unsigned int index;
    unsigned int i;
    int k;

    limit = device->limit;
    if (limit == 0) {
        limit = 0x20;
    }
    if (count >= limit) {
        fn_82AA66A8(device, 0xdec);
    }
    mask = (request->flags >> 1) & 0xf;
    range = request->range | 0x100000;
    request->range = range;
    slot = range & 0xffff;
    end = slot + ((range >> 16) & 7);
    for (; slot < end; slot++) {
        bit = mask & ~(mask - 1);
        index = 31 - _CountLeadingZeros(bit);
        mask -= bit;
        fn_82ADEDB8(&device->slots[slot].map, count + 1, 63 - count);
        if (count != 0) {
            fn_82ADEDB8(&device->slots[slot].map, 0, count);
        }
        for (i = 0; i < 4; i++) {
            if (i != index) {
                unsigned __int64 *bits = device->slots[slot].map.bits;
                for (k = 0; k < 4; k++) {
                    bits[k] |= 0x1111111111111111ui64 << i;
                }
            }
        }
    }
}

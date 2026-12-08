typedef struct Device_82ADF780 Device_82ADF780;

typedef struct Slot_82ADF780 {
    Device_82ADF780 *device; /* 0x00 */
    int pad4;                /* 0x04 */
    __int64 bits[4];         /* 0x08 */
} Slot_82ADF780;

typedef struct Block_82ADF780 Block_82ADF780;

struct Device_82ADF780 {
    char pad0[0x2a4];
    unsigned __int64 *usage; /* 0x2a4 */
    char pad2a8[0x318 - 0x2a8];
    unsigned int slotBits; /* 0x318 */
};

typedef struct Node_82ADF780 {
    char pad0[0xc0];
    unsigned int flags; /* 0xc0: low 3 bits = component count, 0x40000000 = shared */
} Node_82ADF780;

extern unsigned char fn_82ADF598(Device_82ADF780 *device, Node_82ADF780 *node, int stage, int index,
                                 unsigned int component);
extern void fn_82AE5AC8(Slot_82ADF780 *slot, unsigned int first, unsigned int count);
extern Block_82ADF780 *fn_82ADE7E8(Device_82ADF780 *device);
extern void fn_82ADEE50(Device_82ADF780 *device, Block_82ADF780 *block, int stage, int index, int flag);
extern int fn_82ADF288(Device_82ADF780 *device, Node_82ADF780 *node, Block_82ADF780 *block, unsigned int mask,
                       unsigned int count, int a, int b, Slot_82ADF780 *slot, unsigned int *result);
extern void fn_82ADDE40(Device_82ADF780 *device, Block_82ADF780 *block);

static __forceinline unsigned char IsUsed(Device_82ADF780 *device, int index)
{
    unsigned int i;

    for (i = 0; i < 4; i++) {
        if (device->usage[index * 5 + i + 1] != 0) {
            return 1;
        }
    }
    return 0;
}

static __forceinline void ClearBits(__int64 *bits)
{
    bits[0] = 0;
    bits[1] = 0;
    bits[2] = 0;
    bits[3] = 0;
}

static __forceinline void InitSlot(Slot_82ADF780 *slot, Device_82ADF780 *device)
{
    slot->device = device;
    ClearBits(slot->bits);
}

static __forceinline void Clear(unsigned int *value)
{
    *value = 0;
}

unsigned char fn_82ADF780(Device_82ADF780 *device, Node_82ADF780 *node, int stage, int index)
{
    unsigned int i;
    Slot_82ADF780 slot;
    unsigned int first;
    Block_82ADF780 *block;
    unsigned int result;
    unsigned int count;
    int status;

    for (i = 0; i < (node->flags & 7); i++) {
        if (fn_82ADF598(device, node, stage, index, i)) {
            return 1;
        }
    }
    if ((node->flags & 7) == 4) {
        return 0;
    }
    if (node->flags & 0x40000000) {
        if (IsUsed(device, index)) {
            InitSlot(&slot, device);
            first = device->slotBits ? device->slotBits : 0x20;
            if (first < 0x40) {
                fn_82AE5AC8(&slot, first, 0x40 - first);
            }
            block = fn_82ADE7E8(device);
            fn_82ADEE50(device, block, stage, index, 1);
            result = 0;
            count = node->flags & 7;
            status = fn_82ADF288(device, node, block, count | result, count + 1, 0, 0, &slot, &result);
            fn_82ADDE40(device, block);
            if (status == -1) {
                return 0;
            }
        }
    }
    return 1;
}

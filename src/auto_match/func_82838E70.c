/* Sets or clears bit 11 of the first word of a 0x18-byte slot at +0x484 (set when value is 0) and
   marks the slot dirty in the 64-bit mask at +0x18 (bit 63 - (32 + idx)). */
typedef struct Slot_82838E70 {
    unsigned int hi : 20;
    unsigned int flag : 1;
    unsigned int lo : 11;
    int rest[5];
} Slot_82838E70;

typedef struct Device_82838E70 {
    char pad0[0x18];
    unsigned __int64 dirty; /* 0x18 */
    char pad20[0x484 - 0x20];
    Slot_82838E70 slots[1]; /* 0x484 */
} Device_82838E70;

void fn_82838E70(Device_82838E70 *d, unsigned int idx, int value)
{
    d->slots[idx].flag = (value == 0);
    d->dirty |= 0x8000000000000000ULL >> (idx + 32);
}

typedef struct Buffer_82642CC8 {
    unsigned char padding0[0x30];
    unsigned int *current; /* 0x30 */
    unsigned int *unused;  /* 0x34 */
    unsigned int *limit;   /* 0x38 */
    unsigned char padding1[0x2abc - 0x3c];
    unsigned char flags; /* 0x2abc */
} Buffer_82642CC8;

typedef struct Command_82642CC8 {
    unsigned short index; /* 0x0 */
    unsigned short count; /* 0x2 */
    unsigned int offset;  /* 0x4 */
} Command_82642CC8;

typedef struct Header_82642CC8 {
    unsigned char padding[0x10];
    unsigned int commandBytes; /* 0x10 */
    unsigned int offset;       /* 0x14 */
} Header_82642CC8;

extern int KeGetCurrentProcessType(void);
extern unsigned int *fn_82643A48(Buffer_82642CC8 *, unsigned int);
extern unsigned int *fn_82645110(Buffer_82642CC8 *);
extern void fn_8264D6C0(const void *, const void *, int);
extern void *memcpy(void *, const void *, unsigned int);

static __forceinline unsigned int BusAddress(unsigned int address)
{
    return (((address >> 20) + 0x200) & 0x1000) + (address & 0x1fffffff);
}

void fn_82642CC8(Buffer_82642CC8 *buffer, const Header_82642CC8 *header, unsigned int base)
{
    const Header_82642CC8 *list;
    const Command_82642CC8 *entry;
    const Command_82642CC8 *end;

    if (header->offset == 0) {
        return;
    }
    list = (const Header_82642CC8 *)((const char *)header + header->offset);
    entry = (const Command_82642CC8 *)((const char *)list + 0x14);
    end = (const Command_82642CC8 *)((const char *)entry + list->commandBytes);
    while (entry < end) {
        unsigned int count = entry->count;
        unsigned int index = entry->index;
        unsigned int address;

        if (count == 0) {
            return;
        }
        address = entry++->offset + base;
        if ((buffer->flags & 0x80) != 0 && KeGetCurrentProcessType() == 2) {
            unsigned int *out = fn_82643A48(buffer, count + 1);

            if (out != 0) {
                const unsigned int *source;
                unsigned int bytes;

                __emit(0x7c0004ac);
                *++out = ((index + 0x1000) << 2) | ((count - 1) << 16);
                bytes = count * 4;
                source = (const unsigned int *)(BusAddress(address) - 0x40000000);
                memcpy(out + 1, source, bytes);
                fn_8264D6C0(source, (const char *)source + bytes, 0);
                buffer->current = out + count;
            }
        } else {
            unsigned int *out = buffer->current;

            if (out > buffer->limit) {
                out = fn_82645110(buffer);
            }
            *++out = 0xc0022f00;
            *++out = BusAddress(address);
            *++out = index << 2;
            *++out = count;
            buffer->current = out;
        }
    }
}

typedef struct Device_8264F830 {
    char pad0[0x30];
    unsigned int *cursor; /* 0x30 */
} Device_8264F830;

extern unsigned int *fn_82643A48(Device_8264F830 *device, unsigned int words);
extern void *memset(void *dst, int value, unsigned int size);
extern void *memcpy(void *dst, const void *src, unsigned int size);

/* Writes a packet that sets count four-float constants starting at register start, padded with zeros to
   whole groups of four registers. */
int fn_8264F830(Device_8264F830 *device, unsigned int start, const void *data, unsigned int count)
{
    unsigned int aligned = start & ~3;
    unsigned int leadWords = (start - aligned) * 4;
    unsigned int totalWords = (((start + count + 3) & ~3) - aligned) * 4;
    unsigned int trailWords = totalWords - count * 4 - leadWords;
    unsigned int *buffer = fn_82643A48(device, totalWords + 1);
    unsigned int *packet;

    if (buffer != 0) {
        *++buffer = ((aligned + 0x1000) << 2) | ((totalWords - 1) << 16);
        packet = buffer;
        if (leadWords != 0) {
            memset(packet + 1, 0, leadWords * 4);
            packet += leadWords;
        }
        memcpy(packet + 1, data, count * 16);
        packet += count * 4;
        if (trailWords != 0) {
            memset(packet + 1, 0, trailWords * 4);
            packet += trailWords;
        }
        device->cursor = packet;
    }
    return buffer != 0;
}

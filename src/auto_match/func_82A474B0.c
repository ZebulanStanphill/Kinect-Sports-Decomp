/* Finds frame frameIndex in a buffer of 2 KB packets that starts at packet packetIndex and returns its
   position in bits from the start of the buffer, or 0 when the buffer ends first. Each packet header
   gives its frame count (top 6 bits of byte 0), the bit offset of its first frame (15 bits after the
   first 32) and the number of packets to skip (byte 3); each frame starts with its 15-bit length. */
unsigned int fn_82A474B0(unsigned char *buffer, unsigned int size, unsigned int packetIndex,
                         unsigned int frameIndex)
{
    unsigned char *packet;
    unsigned char *end;
    unsigned int framesBefore;
    unsigned int frames;
    unsigned int bit;
    unsigned int remaining;
    unsigned int byteIndex;
    unsigned int shift;
    unsigned int bits;

    packet = buffer + packetIndex * 0x800;
    end = buffer + size;
    framesBefore = 0;
    while (packet + 0x800 <= end) {
        frames = framesBefore + (packet[0] >> 2);
        if (frames > frameIndex) {
            bit = ((((packet[0] & 3) << 8) | packet[1]) << 5 | (packet[2] >> 3)) + 32;
            for (remaining = frameIndex - framesBefore; remaining != 0; remaining--) {
                byteIndex = bit >> 3;
                shift = bit & 7;
                if (shift < 2) {
                    bits = (unsigned int)(packet[byteIndex] << 8 | packet[byteIndex + 1]) >> (1 - shift);
                } else {
                    bits = (unsigned int)((packet[byteIndex] << 8 | packet[byteIndex + 1]) << 8 | packet[byteIndex + 2])
                           >> (9 - shift);
                }
                bit += bits & 0x7fff;
            }
            return (packet - buffer) * 8 + bit;
        }
        framesBefore = frames;
        packet += (packet[3] + 1) * 0x800;
    }
    return 0;
}

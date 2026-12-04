typedef struct Encoder_82A3CD78 {
    char pad0[0x24];
    unsigned int *distances;
    unsigned char *lengths;
    unsigned char *isMatch;
    char pad30[0x454 - 0x30];
    unsigned char slotOf[0x28e8 - 0x454];
    unsigned short literalFreq[256];
    unsigned short mainFreq[0x3c00 / 2 - 0x2ae8 / 2];
    unsigned short lengthFreq[256];
} Encoder_82A3CD78;

int fn_82A3CD78(Encoder_82A3CD78 *e, unsigned int start, int match, unsigned int end)
{
    int count = 0;
    unsigned int slot;
    unsigned int pos;

    for (pos = start; pos < end; pos++) {
        if ((e->isMatch[pos >> 3] & (1 << (pos & 7))) == 0) {
            unsigned char len = e->lengths[pos];
            count++;
            e->literalFreq[len]++;
        } else {
            unsigned int dist;
            if (e->lengths[pos] < 7) {
                dist = e->distances[match];
                if (dist < 0x400) {
                    slot = e->slotOf[e->distances[match]];
                } else if (dist < 0x80000) {
                    slot = e->slotOf[dist >> 9] + 0x12;
                } else {
                    slot = ((dist >> 17) & 0xff) + 0x22;
                }
                e->mainFreq[slot * 8 + e->lengths[pos]]++;
            } else {
                dist = e->distances[match];
                if (dist < 0x400) {
                    slot = e->slotOf[e->distances[match]];
                } else if (dist < 0x80000) {
                    slot = e->slotOf[dist >> 9] + 0x12;
                } else {
                    slot = ((dist >> 17) & 0xff) + 0x22;
                }
                e->mainFreq[slot * 8 + 7]++;
                e->lengthFreq[e->lengths[pos]]++;
            }
            match++;
            count = e->lengths[pos] + count + 2;
        }
    }
    return count;
}

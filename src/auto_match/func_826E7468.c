typedef struct BitReader_826E7468 {
    const unsigned char *data;
    unsigned int size;
    unsigned int bytePos;
    unsigned int bitPos;
} BitReader_826E7468;

/* Number of bytes a read of N bits can touch, indexed by N. */
extern const unsigned char lbl_8200D6AC[];

unsigned int fn_826E7468(BitReader_826E7468 *reader, unsigned int count)
{
    /* A local copy of the count gives the original's index-first table load. */
    unsigned int bitCount = count;
    unsigned int end = reader->bitPos + bitCount;
    unsigned int mask = (1 << (8 - reader->bitPos)) - 1;
    const unsigned char *p;
    unsigned int value;
    unsigned int shift;

    switch (lbl_8200D6AC[bitCount]) {
    case 0:
        return 0;
    case 1:
        if (end <= 8) {
            value = reader->data[reader->bytePos] & mask;
            shift = 8 - end;
        } else {
            p = reader->data + reader->bytePos;
            value = ((p[0] & mask) << 8) | p[1];
            reader->bytePos += 1;
            shift = 16 - end;
        }
        break;
    case 2:
        if (end <= 16) {
            p = reader->data + reader->bytePos;
            value = ((p[0] & mask) << 8) | p[1];
            reader->bytePos += 1;
            shift = 16 - end;
        } else {
            p = reader->data + reader->bytePos;
            value = ((((p[0] & mask) << 8) | p[1]) << 8) | p[2];
            reader->bytePos += 2;
            shift = 24 - end;
        }
        break;
    case 3:
        if (end <= 24) {
            p = reader->data + reader->bytePos;
            value = ((((p[0] & mask) << 8) | p[1]) << 8) | p[2];
            reader->bytePos += 2;
            shift = 24 - end;
        } else {
            p = reader->data + reader->bytePos;
            value = ((((((p[0] & mask) << 8) | p[1]) << 8) | p[2]) << 8) | p[3];
            reader->bytePos += 3;
            shift = 32 - end;
        }
        break;
    case 4:
        if (end <= 32) {
            p = reader->data + reader->bytePos;
            value = ((((((p[0] & mask) << 8) | p[1]) << 8) | p[2]) << 8) | p[3];
            reader->bytePos += 3;
            shift = 32 - end;
        } else {
            shift = end - 32;
            p = reader->data + reader->bytePos;
            value = ((((((p[0] & mask) << 8) | p[1]) << 8) | p[2]) << 8) | p[3];
            reader->bytePos += 4;
            value = (value << shift) | (reader->data[reader->bytePos] >> (unsigned char)(8 - shift));
            reader->bitPos = shift;
            return value;
        }
        break;
    default:
        value = 0;
        shift = 0;
        break;
    }
    if (shift != 0) {
        value >>= shift;
        reader->bitPos = 8 - shift;
    } else {
        reader->bytePos++;
        reader->bitPos = 0;
    }
    return value;
}

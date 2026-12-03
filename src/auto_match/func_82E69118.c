typedef struct BitWriter_82E69118 {
    char *start;
    int bytesWritten;
    char *cur;
    unsigned int cache;
    unsigned int bitsFree;
} BitWriter_82E69118;

void fn_82E69118(BitWriter_82E69118 *w, char *buffer, int bitsUsed)
{
    unsigned int *cache = &w->cache;
    unsigned int bitsFree;
    unsigned int mask;
    unsigned char b1, b2, b3;
    char b0;

    w->start = buffer;
    bitsFree = 32 - bitsUsed;
    w->cur = buffer;
    b1 = buffer[1];
    b2 = buffer[2];
    b3 = buffer[3];
    b0 = buffer[0];
    w->bytesWritten = 0;
    w->bitsFree = bitsFree;
    *cache = (((b0 << 8 | b1) << 8 | b2) << 8) | b3;
    if (bitsFree == 32)
        mask = 0;
    else
        mask = -1 << bitsFree;
    w->cache &= mask;
}

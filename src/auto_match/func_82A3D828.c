typedef struct Huffman_82A3D828 {
    char pad0[0x990];
    unsigned short *freq;               /* 0x990 */
    unsigned short *sortPtr;            /* 0x994 */
    char *len;                          /* 0x998 */
    short heap[(0x24f4 - 0x99c) / 2];   /* 0x99c */
    unsigned short lenCount[18];        /* 0x24f4 */
    int numSymbols;                     /* 0x2518 */
    short heapLength;                   /* 0x251c */
    unsigned char depth;                /* 0x251e */
} Huffman_82A3D828;

extern void fn_82A3D700(Huffman_82A3D828 *s, short avail, unsigned short *freq, unsigned short *sorted);

void fn_82A3D828(Huffman_82A3D828 *sParam, int count, unsigned short *freq, char *len,
                 unsigned short *code, unsigned char makeCodes)
{
    Huffman_82A3D828 *s = sParam;
    unsigned short next[18];
    short i;
    short avail;
    int n;

    for (;;) {
        s->numSymbols = count;
        avail = (short)s->numSymbols;
        s->freq = freq;
        s->len = len;
        s->depth = 0;
        s->heapLength = 0;
        s->heap[1] = 0;
        for (i = 0; i < count; i++) {
            s->len[i] = 0;
            if (freq[i] != 0) {
                s->heap[++s->heapLength] = i;
            }
        }
        if (s->heapLength < 2) {
            if (s->heapLength == 0) {
                code[s->heap[1]] = 0;
                return;
            }
            if (s->heap[1] == 0) {
                freq[1] = 1;
            } else {
                freq[0] = 1;
            }
            continue;
        }
        break;
    }
    fn_82A3D700(s, avail, freq, code);
    if (makeCodes) {
        next[0] = 0;
        next[1] = 0;
        for (n = 1; n <= 16; n++) {
            next[n + 1] = (next[n] + s->lenCount[n]) << 1;
        }
        for (n = 0; n < count; n++) {
            code[n] = next[len[n]];
            next[len[n]]++;
        }
    }
}

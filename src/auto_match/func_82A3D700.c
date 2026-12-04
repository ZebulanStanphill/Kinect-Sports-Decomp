typedef struct Child_82A3D700 {
    short left;
    short right;
} Child_82A3D700;

typedef struct Huffman_82A3D700 {
    char pad0[0x994];
    unsigned short *sortPtr; /* 0x994 */
    char pad998[0x99c - 0x998];
    short heap[0x3c6 * 2 - 0x4ce];             /* 0x99c */
    Child_82A3D700 tree[(0x2518 - 0xf18) / 4]; /* 0xf18 */
    int numSymbols;                            /* 0x2518 */
    short heapLength;                          /* 0x251c */
} Huffman_82A3D700;

extern void fn_82A3D618(Huffman_82A3D700 *s, short k);
extern void fn_82A3D4D8(Huffman_82A3D700 *s, short root);

void fn_82A3D700(Huffman_82A3D700 *s, short avail, unsigned short *freq, unsigned short *sorted)
{
    short i;
    short a;
    short b;
    short node;

    for (i = s->heapLength >> 1; i >= 1; i--) {
        fn_82A3D618(s, i);
    }
    s->sortPtr = sorted;
    do {
        a = s->heap[1];
        if (a < s->numSymbols) {
            *s->sortPtr++ = a;
        }
        s->heap[1] = s->heap[s->heapLength--];
        fn_82A3D618(s, 1);
        b = s->heap[1];
        if (b < s->numSymbols) {
            *s->sortPtr++ = b;
        }
        node = avail++;
        freq[node] = freq[b] + freq[a];
        s->heap[1] = node;
        fn_82A3D618(s, 1);
        s->tree[node].left = a;
        s->tree[node].right = b;
    } while (s->heapLength > 1);
    s->sortPtr = sorted;
    fn_82A3D4D8(s, node);
}

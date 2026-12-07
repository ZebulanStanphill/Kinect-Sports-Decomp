typedef struct Block40_8285B410 {
    unsigned char bytes[0x40];
} Block40_8285B410;

typedef struct ChannelA_8285B410 {
    char pad0[0x40];
    char *data;
} ChannelA_8285B410;

typedef struct ChannelB_8285B410 {
    char pad0[0x50];
    char *data;
} ChannelB_8285B410;

typedef struct Store_8285B410 {
    char pad0[0x34];
    ChannelA_8285B410 **channelsA;
    unsigned short countA;
    char pad3a[6];
    ChannelB_8285B410 **channelsB;
    unsigned short countB;
    char pad46[0x1e];
    char *data;
} Store_8285B410;

void fn_8285B410(Store_8285B410 *self, int src, int dst)
{
    /* the original addresses the store through a copy of self */
    Store_8285B410 *store = self;
    char *from = store->data + src;
    char *to = store->data + dst;
    int i;

    *(Block40_8285B410 *)(to + 0x10) = *(Block40_8285B410 *)(from + 0x10);
    *(Block40_8285B410 *)(to + 0x50) = *(Block40_8285B410 *)(from + 0x50);
    to[0x98] = from[0x98];
    to[0x99] = from[0x99];
    *(int *)(to + 0x94) = *(int *)(from + 0x94);
    i = 0;
    if (store->countA != 0) {
        do {
            char *base = store->channelsA[i]->data;
            char *a = base + src;
            char *b = base + dst;
            i++;
            base[dst] = base[src];
            *(int *)(b + 4) = *(int *)(a + 4);
            *(int *)(b + 8) = *(int *)(a + 8);
            *(int *)(b + 0xc) = *(int *)(a + 0xc);
            *(int *)(b + 0x10) = *(int *)(a + 0x10);
            *(int *)(b + 0x14) = *(int *)(a + 0x14);
        } while (i < (int)store->countA);
    }
    i = 0;
    if (store->countB != 0) {
        do {
            char *base = store->channelsB[i]->data;
            int *a = (int *)(base + src);
            int *b = (int *)(base + dst);
            i++;
            b[0] = a[0];
            b[1] = a[1];
        } while (i < (int)store->countB);
    }
}

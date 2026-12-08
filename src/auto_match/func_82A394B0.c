typedef struct Encoder_82A394B0 {
    unsigned char *tree;            /* 0x0 */
    unsigned int windowSize;        /* 0x4 */
    unsigned char *literals;        /* 0x8 */
    char pad0c[0x18];               /* 0xc */
    unsigned char *hashHeads;       /* 0x24 */
    unsigned char *window;          /* 0x28 */
    unsigned char *hashChain;       /* 0x2c */
    char pad30[0x824];              /* 0x30 */
    unsigned char *matchBuffer;     /* 0x854 */
    unsigned char *matchStart;      /* 0x858 */
    unsigned char *matchEnd;        /* 0x85c */
    char pad860[0x8];               /* 0x860 */
    unsigned int numPositionSlots;  /* 0x868 */
    char pad86c[0x4];               /* 0x86c */
    unsigned char initialized;      /* 0x870 */
    char pad871[0x107];             /* 0x871 */
    unsigned int extraSize;         /* 0x978 */
    char pad97c[0x1bb0];            /* 0x97c */
    unsigned char *distances;       /* 0x252c */
    char pad2530[0x1df0];           /* 0x2530 */
    unsigned char *treeBase;        /* 0x4320 */
    unsigned int *leftChild;        /* 0x4324 */
    unsigned int *rightChild;       /* 0x4328 */
    char pad432c[0x4];              /* 0x432c */
    int unk_4330;                   /* 0x4330 */
    int unk_4334;                   /* 0x4334 */
    int unk_4338;                   /* 0x4338 */
    char pad433c[0x4];              /* 0x433c */
    int unk_4340;                   /* 0x4340 */
    char pad4344[0x4];              /* 0x4344 */
    unsigned char *outputBuffer;    /* 0x4348 */
    unsigned int outputSize;        /* 0x434c */
    char pad4350[0x4];              /* 0x4350 */
    int outputPos;                  /* 0x4354 */
    unsigned char *outputEnd;       /* 0x4358 */
    int outputUsed;                 /* 0x435c */
    unsigned char *auxBuffer;       /* 0x4360 */
    char pad4364[0x4];              /* 0x4364 */
    unsigned char outputEnabled;    /* 0x4368 */
    char pad4369[0x6f];             /* 0x4369 */
    unsigned int totalSize;         /* 0x43d8 */
    unsigned char *auxEnd;          /* 0x43dc */
} Encoder_82A394B0;

extern const unsigned char lbl_8208949C[];
extern void fn_82A3B830(Encoder_82A394B0 *encoder);
extern void fn_82A3B8B8(Encoder_82A394B0 *encoder);

void fn_82A394B0(void *buffer, unsigned int *outSize, unsigned int windowSize, unsigned int extraSize,
                 unsigned int offset, unsigned int flags)
{
    unsigned int hasAux = flags >> 31;
    unsigned int hasOutput = flags & 1;
    unsigned int nodes = windowSize + extraSize + 0x1101;
    unsigned int treeBytes = (nodes + 3) & ~3;
    unsigned int nodeBytes = nodes * 4;
    unsigned int baseSize = treeBytes + nodeBytes + nodeBytes + 0x97d30;
    unsigned int outputSize = hasOutput ? 0x26028 : 0;
    unsigned int auxSize = hasAux ? 0x9d89c : 0;

    *outSize = (hasOutput ? 0x8000 : 0) + outputSize + auxSize + (hasAux ? baseSize : 0) + baseSize + offset;
    if (buffer != 0) {
        Encoder_82A394B0 *encoder = (Encoder_82A394B0 *)((char *)buffer + offset);
        unsigned char *data = (unsigned char *)(encoder + 1);
        unsigned int position;
        unsigned char *next;

        encoder->tree = 0;
        encoder->numPositionSlots = 4;
        encoder->windowSize = windowSize;
        encoder->extraSize = extraSize;
        encoder->unk_4340 = 0;
        encoder->unk_4334 = 0;
        encoder->unk_4338 = 0;
        encoder->unk_4330 = 0;
        encoder->literals = 0;
        encoder->leftChild = 0;
        encoder->rightChild = 0;
        encoder->distances = 0;
        encoder->window = 0;
        encoder->hashHeads = 0;
        encoder->hashChain = 0;
        encoder->matchBuffer = 0;
        encoder->auxBuffer = 0;
        encoder->auxEnd = 0;
        position = 4;
        do {
            position += 1 << lbl_8208949C[encoder->numPositionSlots++];
        } while (position < windowSize);
        encoder->leftChild = (unsigned int *)data;
        encoder->rightChild = (unsigned int *)(data + nodeBytes);
        encoder->treeBase = (unsigned char *)encoder->rightChild + nodeBytes;
        next = encoder->treeBase + treeBytes;
        encoder->window = next;
        encoder->tree = encoder->treeBase;
        encoder->hashHeads = encoder->window + 0x10000;
        encoder->hashChain = encoder->hashHeads + 0x20000;
        next = encoder->hashChain + 0x2000;
        fn_82A3B830(encoder);
        fn_82A3B8B8(encoder);
        encoder->matchBuffer = next;
        encoder->distances = next + 0x9800;
        encoder->literals = encoder->distances + 0x18150;
        next = encoder->literals + 0x40000;
        encoder->matchStart = encoder->matchBuffer;
        encoder->matchEnd = encoder->matchStart + 0x97c0;
        if (hasOutput != 0) {
            encoder->outputSize = outputSize;
            encoder->outputBuffer = next;
            encoder->outputPos = 0;
            encoder->outputUsed = 0;
            encoder->outputEnd = next + outputSize;
            encoder->outputEnabled = 1;
        } else if (hasAux != 0) {
            encoder->auxBuffer = next;
            encoder->auxEnd = next + auxSize;
        }
        encoder->totalSize = baseSize;
        encoder->initialized = 1;
    }
}

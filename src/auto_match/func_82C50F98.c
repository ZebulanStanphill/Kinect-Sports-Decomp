typedef struct Decoder_82C50F98 Decoder_82C50F98;

typedef struct Shared_82C50F98 {
    char pad[8];
    char heap[0x2c8 - 8];
    int shared;
    char pad2cc[0x43d8 - 0x2cc];
    Decoder_82C50F98 *owners[1];
    char pad43dc[0x4818 - 0x43dc];
    unsigned enabled;
} Shared_82C50F98;

struct Decoder_82C50F98 {
    char pad0[0x10];
    int external;
    char pad14[0x88 - 0x14];
    int columns, rows;
    char pad90[0xb4 - 0x90];
    int alignedWidth;
    int padb8;
    int alignedHeight;
    char padc0[0x10c - 0xc0];
    void *columnData, *fieldData, *interHeader, *interData;
    char pad11c[0x1d0 - 0x11c];
    void *blockData;
    char pad1d4[0x6f0 - 0x1d4];
    char *plane, *secondPlane;
    void *indices;
    char pad6fc[0x764 - 0x6fc];
    int stride;
    void *workspace, *edges;
    char pad770[0x7b4 - 0x770];
    void *deltas;
    char pad7b8[0xbc4 - 0x7b8];
    void *coeff;
    char padbc8[0xc0c - 0xbc8];
    void *sharedMap, *rowData;
    char padc14[0xd40 - 0xc14];
    unsigned layers;
    char padd44[0xea0 - 0xd44];
    int tableId;
    char padea4[0xebc - 0xea4];
    char table[0xf84 - 0xebc];
    void *base, *cursor;
    int extended;
    char padf90[0xfac - 0xf90];
    int postprocess;
    char padfb0[0x3a04 - 0xfb0];
    int interlaced;
    char pad3a08[0x3a18 - 0x3a08];
    void *fieldColumns;
    char pad3a1c[0x3b90 - 0x3a1c];
    void *scratch, *alignedScratch;
    char pad3b98[0x3ba8 - 0x3b98];
    void *map;
    char pad3bac[0x3bc8 - 0x3bac];
    void *filter;
    char pad3bcc[0x3be4 - 0x3bcc];
    void *paddedMap;
    int pad3be8;
    void *mapA;
    int pad3bf0;
    void *mapB;
    char pad3bf8[0x3cb0 - 0x3bf8];
    int version;
    char pad3cb4[0x50d8 - 0x3cb4];
    void *luma, *chromaU, *chromaV;
    char pad50e4[0x55b8 - 0x50e4];
    int *rowStart;
    char pad55bc[0x55c4 - 0x55bc];
    void *rowFlags;
    char pad55c8[0x55d0 - 0x55c8];
    void *currentRow, *rowTable;
    char pad55d8[0x56f8 - 0x55d8];
    char *fieldStart, *fieldEnd;
    void *fieldBuffer, *fieldMap, *fieldScratch, *motion;
    char pad5710[0x5748 - 0x5710];
    void *quarterMap;
    char pad574c[0x6070 - 0x574c];
    Shared_82C50F98 *shared;
    char pad6074[0xb0bc - 0x6074];
    int width, height, initialized;
    char padb0c8[0xb190 - 0xb0c8];
    void *displayMap, *alignedBuffer;
    char padb198[0xb1a4 - 0xb198];
    void *buffer, *displayRow;
};

extern int fn_82C7BB28(Decoder_82C50F98 *, int, int);
extern int fn_82C50818(Decoder_82C50F98 *, int, int, int);
extern void *fn_82C562F0(void *, unsigned, const char *);
extern void *fn_82C56398(void *, unsigned, const char *);
extern void fn_82C563B0(void *, void *);
extern void *fn_82CABB00(int, int);
extern void fn_82C69448(void *, int);
extern void *memset(void *, int, unsigned);
extern int lbl_8329F13C, lbl_8329F138;
extern const char lbl_82196582[];

#define ALLOC(field, size) do { \
    d->field = fn_82C56398(heap, (size), lbl_82196582); \
    if (!d->field) return -9; \
} while (0)

int fn_82C50F98(Decoder_82C50F98 *d, int width, int height)
{
    int alignedWidth = (width + 15) & ~15;
    int alignedHeight = (height + 15) & ~15;
    int columns = alignedWidth >> 4;
    int rows = alignedHeight >> 4;
    int blocks = columns * rows;
    void *heap = d->shared->heap;
    int result, fieldBlocks, rowBytes, scratchBytes;
    Decoder_82C50F98 *owner;
    int motionBytes;

    d->alignedWidth = alignedWidth;
    d->alignedHeight = alignedHeight;
    d->columns = columns;
    d->rows = rows;
    result = fn_82C7BB28(d, width, height);
    if (result)
        return result;
    lbl_8329F13C = 32;
    lbl_8329F138 = 16;
    if (d->initialized) {
        d->width = width;
        d->height = height;
    } else {
        result = fn_82C50818(d, width, height, 0);
        if (result)
            return result;
    }
    d->buffer = 0;
    if (d->shared->shared && d->shared->enabled) {
        int w = (d->width + 15) / 16;
        int h = (d->height + 15) / 16;
        int count = w * h;
        d->displayMap = fn_82C562F0(heap, count * 32, lbl_82196582);
        d->buffer = fn_82C56398(heap, count * 1536 + 127, lbl_82196582);
        d->alignedBuffer = (void *)(((unsigned)d->buffer + 127) & ~127u);
        d->displayRow = fn_82C562F0(heap, w * 216, lbl_82196582);
        if (!d->displayMap || !d->alignedBuffer || !d->displayRow)
            return -9;
    }

    rowBytes = (rows + 2) * 4;
    d->rowStart = fn_82C562F0(heap, rowBytes, lbl_82196582);
    if (!d->rowStart)
        return -9;
    *d->rowStart = 0;
    d->rowTable = fn_82C562F0(heap, rowBytes, lbl_82196582);
    if (!d->rowTable)
        return -9;
    memset(d->rowTable, 0, rowBytes);
    d->currentRow = d->rowTable;
    d->rowFlags = fn_82C562F0(heap, rowBytes, lbl_82196582);
    if (!d->rowFlags)
        return -9;
    memset(d->rowFlags, 0, rowBytes);

    if (d->version == 7) {
        d->luma = fn_82C56398(heap, columns * 512, lbl_82196582);
        d->chromaU = fn_82C56398(heap, columns * 128, lbl_82196582);
        d->chromaV = fn_82C56398(heap, columns * 128, lbl_82196582);
        if (d->quarterMap) {
            fn_82C563B0(heap, d->quarterMap);
            d->quarterMap = 0;
        }
        d->quarterMap = fn_82C562F0(heap, ((rows + 1) >> 1) * ((columns + 1) >> 1), lbl_82196582);
        if (!d->quarterMap)
            return -3;
    }
    if (d->postprocess) {
        ALLOC(coeff, ((d->layers == 2 ? 1536 : 640) * columns + 4) * 2);
        d->blockData = 0;
        if (d->extended)
            d->blockData = fn_82C56398(heap, blocks * 224, lbl_82196582);
        else
            d->blockData = fn_82C56398(heap, blocks * 192, lbl_82196582);
        if (!d->blockData)
            return -9;
        if (d->shared->shared) {
            if (d == d->shared->owners[0]) {
                ALLOC(sharedMap, blocks * 40);
            } else {
                d->sharedMap = d->shared->owners[0]->sharedMap;
            }
        } else {
            ALLOC(sharedMap, blocks * 40);
        }
        d->filter = fn_82C562F0(heap, (31 * d->layers - 1) * 32, lbl_82196582);
        if (!d->filter)
            return -9;
        d->scratch = 0;
        scratchBytes = width * 6 + 160;
        if (scratchBytes < (height + 72) * 4)
            scratchBytes = (height + 72) * 4;
        ALLOC(scratch, scratchBytes);
        d->alignedScratch = (void *)(((unsigned)d->scratch + 31) & ~31u);
        if (d->extended)
            memset(d->blockData, 0, blocks * 224);
        else
            memset(d->blockData, 0, blocks * 192);
        if (d->shared->shared) {
            if (d == d->shared->owners[0]) {
                ALLOC(map, blocks * 16);
                ALLOC(paddedMap, (rows + 2) * columns * 16);
                memset(d->paddedMap, 0, (rows + 2) * columns * 16);
            } else {
                owner = d->shared->owners[0];
                d->map = owner->map;
                d->paddedMap = owner->paddedMap;
            }
            ALLOC(mapA, blocks * 16);
            ALLOC(mapB, blocks * 16);
        } else {
            ALLOC(map, blocks * 16);
            ALLOC(paddedMap, (rows + 2) * columns * 16);
            memset(d->paddedMap, 0, (rows + 2) * columns * 16);
            ALLOC(mapA, blocks * 16);
            ALLOC(mapB, blocks * 16);
        }
    }

    ALLOC(base, (blocks + columns) * 6);
    d->cursor = d->base;
    motionBytes = (blocks + columns) * 8;
    ALLOC(motion, motionBytes);
    ALLOC(columnData, columns * 4);
    if (d->interlaced) {
        ALLOC(fieldColumns, columns * 8);
    }
    fieldBlocks = ((rows + 1) >> 1) * columns;
    ALLOC(fieldBuffer, fieldBlocks * 1536 + 256);
    d->fieldStart = (char *)(((unsigned)d->fieldBuffer + 127) & ~127u);
    d->fieldEnd = (char *)(((unsigned)d->fieldStart + fieldBlocks * 1536 + 128) & ~127u);
    ALLOC(fieldMap, fieldBlocks * 48);
    ALLOC(fieldScratch, fieldBlocks * 48 + 260);
    ALLOC(fieldData, fieldBlocks * 48);
    if (d->interlaced) {
        ALLOC(interData, blocks * 24);
        memset(d->interData, 0, blocks * 24);
    }
    ALLOC(interHeader, 24);
    d->stride = columns * 96;
    ALLOC(workspace, columns * 768);
    d->edges = fn_82C562F0(heap, columns * 288, lbl_82196582);
    if (!d->edges)
        return -9;
    if (d->version >= 5) {
        d->deltas = fn_82CABB00(columns * 2, 2);
        if (!d->deltas)
            return -9;
    }

    if (d->shared->shared) {
        if (d == d->shared->owners[0]) {
            d->plane = fn_82C56398(heap, blocks * 16, lbl_82196582);
            d->secondPlane = (char *)((unsigned)d->plane + blocks * 8);
            if (!d->plane)
                return -9;
            ALLOC(indices, blocks * 4);
        } else {
            owner = d->shared->owners[0];
            d->plane = owner->plane;
            d->secondPlane = d->plane + blocks * 8;
            d->indices = owner->indices;
        }
    } else {
        d->plane = fn_82C56398(heap, blocks * 16, lbl_82196582);
        d->secondPlane = (char *)((unsigned)d->plane + blocks * 8);
        if (!d->plane)
            return -9;
        ALLOC(indices, blocks * 4);
    }
    fn_82C69448(d->table, d->tableId);
    if (!d->external) {
        ALLOC(rowData, (rows + 1) * columns * 16);
    }
    return 0;
}

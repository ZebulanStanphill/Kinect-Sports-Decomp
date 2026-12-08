typedef struct Record_82A2E058 {
    unsigned int words[5];
    unsigned int flags; /* 0x14: type in the top two bits */
} Record_82A2E058;

typedef struct PageInfo_82A2E058 {
    int pad0;
    unsigned char refs; /* 0x4 */
} PageInfo_82A2E058;

typedef struct Heap_82A2E058 {
    char pad0[0x30];
    PageInfo_82A2E058 *pages; /* 0x30 */
    char *base;               /* 0x34 */
} Heap_82A2E058;

void *memcpy(void *dst, const void *src, unsigned int size);
extern unsigned int fn_82A2BAF0(Heap_82A2E058 *heap, unsigned int index, int flag, char **address,
                                char **page);
extern int fn_82A2DC18(Heap_82A2E058 *heap, unsigned int index, int flag, char **page);
extern int fn_82A2D960(Heap_82A2E058 *heap, unsigned int index, int flag, Record_82A2E058 *record,
                       char **address, char **page);
extern void fn_82A2D260(Heap_82A2E058 *heap, int status);

int fn_82A2E058(Heap_82A2E058 *heap, unsigned int index, char **address)
{
    char *page;
    Record_82A2E058 record;
    int status = 0;
    char *data;
    unsigned int type;

    if (fn_82A2BAF0(heap, index, 0, address, &page) == 0) {
        int hr = fn_82A2DC18(heap, index, 0, &page);

        if (hr < 0) {
            return hr;
        }
        data = page;
        record = *(Record_82A2E058 *)(data + (index % 170) * 0x18);
        {
            PageInfo_82A2E058 *info = &heap->pages[(data - heap->base) / 0x1000];

            info->refs--;
        }
        type = record.flags >> 30;
        if (type == 2 || type == 3) {
            status = fn_82A2D960(heap, index, 0, &record, address, &page);
        } else {
            fn_82A2D260(heap, 0xc0000032);
            return 0xc0000032;
        }
    }
    return status;
}

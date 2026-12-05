extern void *memcpy(void *, const void *, unsigned int);

typedef struct Item_82863380 {
    int header;
    char data[0xa8];
    char matrix[0x28];
} Item_82863380;

typedef struct List_82863380 {
    unsigned short count;
    char pad[6];
    Item_82863380 *items;
} List_82863380;

extern List_82863380 lbl_832116A8;
extern void fn_828611B8(void *dst, void *ctx, int width, int height, void *data);

void fn_82863380(void *ctx, void *src)
{
    int i;

    for (i = 0; i < lbl_832116A8.count; i++) {
        Item_82863380 *item = &lbl_832116A8.items[i];
        memcpy(item->data, src, sizeof(item->data));
        fn_828611B8(item->matrix, ctx, 0xf0, 0xf0, item->data);
    }
}

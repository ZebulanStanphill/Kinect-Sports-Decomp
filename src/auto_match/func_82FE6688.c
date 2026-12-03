typedef struct Item_82FE6688 {
    unsigned char data[0x18];
} Item_82FE6688;

typedef struct Msg_82FE6688 {
    unsigned short hdr;
    unsigned short type;
    unsigned int value;
    unsigned short count;
    unsigned short pad;
    int kind;
    Item_82FE6688 items[1];
} Msg_82FE6688;

extern void *_alloca(unsigned int size);
extern void *memcpy(void *dst, const void *src, unsigned int n);
extern unsigned short fn_8300F0E8(void);
extern int fn_8300F208(unsigned int handle, void *msg, int size);
extern unsigned int lbl_832642E4;

int fn_82FE6688(unsigned int value, const Item_82FE6688 *items, unsigned short count, int kind)
{
    Msg_82FE6688 *msg;
    unsigned short i;
    int size;

    if (count == 0 || items == 0 || kind > 2) {
        return 0x1f;
    }
    size = fn_8300F0E8() + count * sizeof(Item_82FE6688);
    msg = (Msg_82FE6688 *)_alloca(size);
    if (msg != 0) {
        msg->type = 0x21;
    }
    msg->kind = kind;
    msg->value = value;
    msg->count = count;
    for (i = 0; i < count; i++) {
        memcpy(&msg->items[i], &items[i], sizeof(Item_82FE6688));
    }
    return fn_8300F208(lbl_832642E4, msg, size);
}

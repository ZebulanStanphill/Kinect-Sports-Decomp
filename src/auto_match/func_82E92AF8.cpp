typedef struct Item_82E92AF8 {
    float x;                    /* 0x0 */
    float y;                    /* 0x4 */
    float z;                    /* 0x8 */
    char paddingc[0x4];
    int count;                  /* 0x10 */
    float weight;               /* 0x14 */
    char padding18[0x800];
    int used;                   /* 0x818 */
} Item_82E92AF8;

typedef struct Slot_82E92AF8 {
    int unk0;                   /* 0x0 */
    Item_82E92AF8 *item;        /* 0x4 */
    char padding8[0x20];
} Slot_82E92AF8;

struct Pool_82E92AF8 {
    int Init(unsigned int extra, int width, int height);

    Slot_82E92AF8 *slots;       /* 0x0 */
    unsigned int slotCount;     /* 0x4 */
    int width;                  /* 0x8 */
    int height;                 /* 0xc */
    int area;                   /* 0x10 */
    char padding14[0xc];
    int limited;                /* 0x20 */
    char padding24[0x8];
    int limit;                  /* 0x2c */
};

extern "C" void *fn_8265C940(unsigned int size, unsigned int flags);

int Pool_82E92AF8::Init(unsigned int extra, int width, int height)
{
    unsigned int count = extra + 4;
    unsigned int i;
    if (count < 5) {
        count = 5;
    }
    this->slots = (Slot_82E92AF8 *)fn_8265C940(count <= 0x6666666 ? count * sizeof(Slot_82E92AF8) : 0xffffffff,
                                                0x248c8000);
    if (this->slots == 0) {
        return -100;
    }
    for (i = 0; i < count; i++) {
        Item_82E92AF8 *item = (Item_82E92AF8 *)fn_8265C940(sizeof(Item_82E92AF8), 0x248c8000);
        if (item == 0) {
            return -100;
        }
        item->weight = 0.0f;
        item->used = 0;
        item->x = 0.0f;
        item->count = 0;
        item->y = 0.0f;
        item->z = 0.0f;
        this->slots[i].item = item;
    }
    this->slotCount = count;
    this->width = width;
    this->height = height;
    this->area = width * height;
    if (this->limited != 0) {
        this->limit = 100;
    }
    return 0;
}

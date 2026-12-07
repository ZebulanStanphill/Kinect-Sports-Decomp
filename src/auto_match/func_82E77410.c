typedef struct Item_82E77410 {
    char pad0[4];
    unsigned short count;
} Item_82E77410;

typedef struct Node_82E77410 {
    unsigned short id;
    short pad2;
    Item_82E77410 *item;
    struct Node_82E77410 *next;
} Node_82E77410;

typedef struct Owner_82E77410 {
    char pad0[8];
    Node_82E77410 *nodes;
} Owner_82E77410;

typedef struct Entry_82E77410 {
    char bytes[0x12];
} Entry_82E77410;

extern int fn_82E76510(Item_82E77410 *item, unsigned short index, Entry_82E77410 *entry);

int fn_82E77410(Owner_82E77410 *self, unsigned short id, Entry_82E77410 *entries, unsigned short *count)
{
    Node_82E77410 *node;
    Item_82E77410 *item;
    unsigned short total;
    unsigned short index;
    int result;

    if (count == 0) {
        return 0x80070057;
    }
    node = self->nodes;
    for (;;) {
        if (node == 0) {
            return 0xc00d36b3;
        }
        if (node->id == id) {
            break;
        }
        node = node->next;
    }
    item = node->item;
    result = 0;
    total = item->count;
    if (*count < total || entries == 0) {
        *count = total;
        return 0xc00d36b1;
    }
    *count = total;
    index = 0;
    if (total != 0) {
        do {
            result = fn_82E76510(item, index, &entries[index]);
            if (result < 0) {
                return result;
            }
            index++;
        } while (index < total);
    }
    return result;
}

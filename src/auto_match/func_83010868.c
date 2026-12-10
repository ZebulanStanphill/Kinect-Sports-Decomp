typedef struct Info_83010868 {
    char pad0[0x10];
    unsigned int id;   /* 0x10 */
    unsigned int kind; /* 0x14 */
    char pad18[0x84];
    int pending; /* 0x9c */
} Info_83010868;

typedef struct Item_83010868 {
    char pad0[8];
    Info_83010868 *info; /* 0x08 */
    char padC[8];
    unsigned int stamp; /* 0x14 */
    char pad18[0x18];
    int count; /* 0x30 */
} Item_83010868;

typedef struct Node_83010868 {
    struct Node_83010868 *next;
    int pad4;
    Item_83010868 *item; /* 0x08 */
} Node_83010868;

typedef struct List_83010868 {
    Node_83010868 *head;
    Node_83010868 *tail;
    Node_83010868 *free;
    int padC[2];
    int count; /* 0x14 */
} List_83010868;

typedef struct Ctx_83010868 {
    char pad0[0x50];
    List_83010868 active; /* 0x50 */
    char pad68[0x70 - 0x50 - sizeof(List_83010868)];
    Node_83010868 *queued; /* 0x70 */
    char pad74[0x1c];
    unsigned int time; /* 0x90 */
} Ctx_83010868;

int fn_83019E38(Node_83010868 **queue, unsigned int id, Item_83010868 **items);
int fn_8300F848(Ctx_83010868 *ctx, Item_83010868 *item, int flags);
void fn_8300F2C0(Ctx_83010868 *ctx, Item_83010868 *item);

int fn_83010868(Ctx_83010868 *ctx, Item_83010868 *target)
{
    List_83010868 *list;
    Node_83010868 *node, *prev, *queued;
    Item_83010868 *item;
    Info_83010868 *info;
    int count;
    unsigned int id;
    Item_83010868 *items[4];

    if (target != 0) {
        list = &ctx->active;
        prev = 0;
        for (node = list->head; node != 0; node = node->next) {
            item = node->item;
            info = item->info;
            if (item == target) {
                count = 0;
                if ((info->kind & 0xffffff00) == 0x501100) {
                    count = info->pending - 1;
                    info->pending = 0;
                }
                id = info->id;
                items[0] = item;
                item->stamp = ctx->time;
                {
                    int *itemCount = &item->count;
                    *itemCount = count;
                }
                if (fn_83019E38(&ctx->queued, id, items) != 1) {
                    fn_8300F848(ctx, item, 0);
                    fn_8300F2C0(ctx, item);
                }
                if (node == list->head) {
                    list->head = node->next;
                } else {
                    prev->next = node->next;
                }
                if (node == list->tail) {
                    list->tail = prev;
                }
                node->next = list->free;
                list->free = node;
                list->count = list->count - 1;
                return 1;
            }
            prev = node;
        }
        for (queued = ctx->queued; queued != 0; queued = queued->next) {
            item = queued->item;
            info = item->info;
            if (item == target) {
                if ((info->kind & 0xffffff00) == 0x501100) {
                    item->count = info->pending + item->count;
                    return 1;
                }
                item->count = item->count + 1;
                break;
            }
        }
    }
    return 1;
}

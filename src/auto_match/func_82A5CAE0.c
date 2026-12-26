typedef struct Item_82A5CAE0 {
    int type;
    unsigned int id;
    unsigned int state;
} Item_82A5CAE0;

typedef struct Node_82A5CAE0 {
    Item_82A5CAE0 *item;
    struct Node_82A5CAE0 *next;
} Node_82A5CAE0;

typedef struct Queue_82A5CAE0 {
    unsigned char pad0[8];
    unsigned char lock[0xcc];
    Node_82A5CAE0 *head;
} Queue_82A5CAE0;

extern void fn_82A40B38(void *list, Node_82A5CAE0 *node);
extern void fn_82A4F4E0(Item_82A5CAE0 *item);
extern int fn_82A5CA80(Queue_82A5CAE0 *queue, Item_82A5CAE0 *item);

static Item_82A5CAE0 *GetNext_82A5CAE0(Node_82A5CAE0 **pos)
{
    Node_82A5CAE0 *node = *pos;

    *pos = node->next;
    return node->item;
}

int fn_82A5CAE0(Queue_82A5CAE0 *queue)
{
    int result = 0;
    int hr;
    unsigned int id;
    Node_82A5CAE0 *pos;
    Node_82A5CAE0 *cur;
    Item_82A5CAE0 *item;

    pos = queue->head;
    while (pos != 0) {
        cur = pos;
        item = GetNext_82A5CAE0(&pos);
        if (item->type == 0) {
            fn_82A40B38(queue->lock, cur);
            hr = fn_82A5CA80(queue, item);
            if (hr < 0) {
                result = hr;
            }
        } else if (item->type == 3) {
            id = item->id;
            pos = queue->head;
            if (pos == 0) {
                return result;
            }
            do {
                cur = pos;
                item = GetNext_82A5CAE0(&pos);
                if (item->id == id || id == 0) {
                    fn_82A40B38(queue->lock, cur);
                    if (item->type == 3) {
                        goto found;
                    }
                    hr = fn_82A5CA80(queue, item);
                    if (hr < 0) {
                        result = hr;
                    }
                }
            } while (pos != 0);
            return result;
        found:
            if (item->state != 5) {
                fn_82A4F4E0(item);
            }
        }
    }
    return result;
}

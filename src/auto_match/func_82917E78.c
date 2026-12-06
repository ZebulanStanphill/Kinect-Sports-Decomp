typedef struct Node_82917E78 {
    char pad00[0x24];
    struct Node_82917E78 *next; /* 0x24 */
} Node_82917E78;

typedef struct Desc_82917E78 {
    int fields[0xc];
} Desc_82917E78;

extern int fn_82917A68(int *node, int *desc);

int fn_82917E78(void *self, unsigned int handle, Desc_82917E78 *descs, unsigned int *count)
{
    Node_82917E78 *node;
    Node_82917E78 *it;
    unsigned int total;
    unsigned int wanted;
    int hr;

    if (descs == 0 && count == 0) {
        return 0x8876086c;
    }
    node = (Node_82917E78 *)~handle;
    total = 0;
    wanted = 1;
    for (it = node; it != 0; it = it->next) {
        total++;
    }
    if (count != 0) {
        wanted = *count;
        if (wanted == 0) {
            wanted = 1;
        }
        if (wanted > total) {
            wanted = total;
        }
        *count = total;
    }
    if (descs != 0) {
        for (; node != 0 && wanted != 0; wanted--) {
            hr = fn_82917A68((int *)node, descs->fields);
            if (hr < 0) {
                return hr;
            }
            node = node->next;
            descs++;
        }
    }
    return 0;
}

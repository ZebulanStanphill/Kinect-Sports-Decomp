typedef struct Item_82A595E8 {
    char pad[0x3c];
    int f3c;
} Item_82A595E8;

typedef struct Node_82A595E8 {
    Item_82A595E8 *data;
    struct Node_82A595E8 *next;
} Node_82A595E8;

extern char lbl_83219D50[];
extern void fn_82A4F4E0(void *p);
extern void *fn_82A3FF60(void *heap, unsigned int size, unsigned int flags, unsigned int align);

static __forceinline Item_82A595E8 *NextItem_82A595E8(Node_82A595E8 **pp)
{
    Node_82A595E8 *cur = *pp;
    if (cur != 0) {
        *pp = cur->next;
        return cur->data;
    }
    return 0;
}

int fn_82A595E8(char *p)
{
    int hr = 0;
    unsigned int remaining = *(unsigned int *)(p + 0x210);
    Node_82A595E8 **bucket = (Node_82A595E8 **)(p + 0x20);
    unsigned int i;
    unsigned int a;
    unsigned int b;

    for (i = 0; i < 13; i++) {
        Node_82A595E8 *n = *bucket;
        while (n != 0) {
            Item_82A595E8 *it = NextItem_82A595E8(&n);
            remaining--;
            it->f3c = 0;
        }
        if (remaining == 0)
            break;
        bucket = (Node_82A595E8 **)((char *)bucket + 0x28);
    }

    a = *(unsigned int *)(p + 0x21c);
    b = *(unsigned int *)(p + 0x228);
    if (a != *(unsigned int *)(p + 0x218)) {
        if (*(void **)(p + 0x214) != 0) {
            fn_82A4F4E0(*(void **)(p + 0x214));
            *(void **)(p + 0x214) = 0;
        }
        *(void **)(p + 0x214) = fn_82A3FF60(lbl_83219D50, a, 0x20970006, 0x20);
        if (*(void **)(p + 0x214) == 0) {
            hr = 0x8007000E;
            goto Exit;
        }
        hr = 0;
        *(unsigned int *)(p + 0x218) = a;
    }
    if (b > *(unsigned int *)(p + 0x224)) {
        if (*(void **)(p + 0x220) != 0) {
            fn_82A4F4E0(*(void **)(p + 0x220));
            *(void **)(p + 0x220) = 0;
        }
        *(void **)(p + 0x220) = fn_82A3FF60(lbl_83219D50, b, 0x20970006, 0x20);
        if (*(void **)(p + 0x220) == 0) {
            hr = 0x8007000E;
            goto Exit;
        }
        hr = 0;
        *(unsigned int *)(p + 0x224) = b;
    }
Exit:
    return hr;
}

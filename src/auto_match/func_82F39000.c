typedef struct Item_82F39000 Item_82F39000;

typedef struct ItemVtbl_82F39000 {
    void *slot00;
    void *slot04;
    unsigned int (*Release)(Item_82F39000 *self); /* 0x08 */
    void *slot0C;
    void *slot10;
    int (*GetSize)(Item_82F39000 *self, int which, unsigned __int64 *size); /* 0x14 */
    void *slot18;
    void *slot1C;
    int (*GetFlag)(Item_82F39000 *self, int *flag); /* 0x20 */
} ItemVtbl_82F39000;

struct Item_82F39000 {
    ItemVtbl_82F39000 *vt;
};

typedef struct List_82F39000 {
    unsigned char elements[0x68];
    unsigned int count; /* 0x68 */
} List_82F39000;

typedef struct Owner_82F39000 {
    unsigned char pad0[8];
    List_82F39000 list; /* 0x8 */
} Owner_82F39000;

typedef struct Queue_82F39000 {
    unsigned int a;
    unsigned int b;
    unsigned int c;
    unsigned char buf[0xd0];
    unsigned int d;
    unsigned int e;
    unsigned int f;
    unsigned int g;
} Queue_82F39000;

extern int fn_82E58CA8(Queue_82F39000 *queue, unsigned int capacity, int flags);
extern unsigned int fn_82E58AC8(Queue_82F39000 *queue, Item_82F39000 *item);
extern int fn_82E58BE8(Queue_82F39000 *queue, unsigned int *entry);
extern void fn_82E58A90(Queue_82F39000 *queue);
extern void fn_82E2D9C0(Queue_82F39000 *queue);
extern long fn_82F377E8(List_82F39000 *list, unsigned int index, Item_82F39000 ***slot);
extern int fn_82F37AA8(List_82F39000 *list, unsigned int index);
extern int fn_82F37D40(List_82F39000 *list, unsigned int index, unsigned int entry);
extern int fn_82F37718(List_82F39000 *list, unsigned int entry, unsigned int *outIndex);
extern long fn_82F384C0(Owner_82F39000 *self, unsigned int *index);
extern int fn_82F40450(Item_82F39000 *item, unsigned int totalSize);

static __forceinline int RemoveAt_82F39000(List_82F39000 *list, unsigned int index, unsigned int count)
{
    unsigned int removed;
    int hr;

    hr = 0;
    if (index + count > list->count)
        return 0;
    for (removed = 0; removed < count; removed++) {
        hr = fn_82F37AA8(list, index);
        if (hr < 0)
            break;
        list->count--;
    }
    return hr >= 0;
}

/* Link-time code generation with fn_82F384C0 visible: its out pointer does not escape, so
   "insertAt" lives in a register after that call and is never written back. */
int fn_82F39000(Owner_82F39000 *self)
{
    Queue_82F39000 queue;
    unsigned int entry;
    unsigned int restored;
    unsigned int movedCount;
    unsigned int totalSize;
    int hr;
    int index;

    queue.a = 0;
    queue.b = 0;
    queue.c = 0;
    movedCount = 0;
    queue.g = 0;
    totalSize = 0;
    queue.f = 0;
    queue.e = 0;
    queue.d = 0;
    hr = fn_82E58CA8(&queue, self->list.count, 0);
    if (hr < 0)
        goto done;
    for (index = self->list.count - 1; index >= 0; index--) {
        Item_82F39000 **slot;
        Item_82F39000 *item;
        int flag;

        fn_82F377E8(&self->list, index, &slot);
        item = *slot;
        flag = 0;
        item->vt->GetFlag(item, &flag);
        if (flag != 0) {
            unsigned __int64 size;
            ItemVtbl_82F39000 *vt;

            size = 0;
            vt = item->vt;
            hr = vt->GetSize(item, 0, &size);
            if (hr < 0)
                break;
            if ((unsigned __int64)totalSize + size > 0xffffffffULL) {
                hr = 1;
                goto cleanup;
            }
            if (!RemoveAt_82F39000(&self->list, index, 1)) {
                hr = (int)0x8000FFFF;
                goto cleanup;
            }
            if (fn_82E58AC8(&queue, item) == 0) {
                hr = (int)0x8007000E;
                item->vt->Release(item);
                break;
            }
            movedCount++;
            totalSize += (unsigned int)size;
        }
    }
    if (hr == 0) {
        unsigned int insertAt;
        Item_82F39000 **slot;

        if (movedCount == 0) {
            hr = 0;
            goto done;
        }
        insertAt = 0;
        hr = fn_82F384C0(self, &insertAt);
        if (hr >= 0) {
            fn_82F377E8(&self->list, insertAt, &slot);
            hr = fn_82F40450(*slot, totalSize);
            if (hr >= 0) {
                entry = 0;
                for (;;) {
                    insertAt++;
                    if (fn_82E58BE8(&queue, &entry) == 0)
                        break;
                    if (fn_82F37D40(&self->list, insertAt, entry) == 0) {
                        hr = (int)0x8007000E;
                        break;
                    }
                    movedCount--;
                }
            }
        }
    }
cleanup:
    if (movedCount != 0) {
        restored = 0;
        while (fn_82E58BE8(&queue, &restored) != 0)
            fn_82F37718(&self->list, restored, 0);
    }
done:
    fn_82E58A90(&queue);
    fn_82E2D9C0(&queue);
    return hr;
}

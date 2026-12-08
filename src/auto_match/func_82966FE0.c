typedef struct {
    unsigned char pad[0x2c];
    unsigned int key; /* 0x2c */
} Item_82966FE0;

typedef struct {
    unsigned char pad[0x18];
    Item_82966FE0 **items; /* 0x18 */
} List_82966FE0;

static __forceinline void Reverse(List_82966FE0 *self, unsigned int first, unsigned int last)
{
    unsigned int count = (last - first) >> 1;

    if (count != 0) {
        do {
            Item_82966FE0 *item = self->items[first];
            Item_82966FE0 **end = &self->items[last];
            self->items[first] = end[-1];
            ++first;
            end = &self->items[last];
            --last;
            end[-1] = item;
        } while (--count != 0);
    }
}

int fn_82966FE0(List_82966FE0 *self, unsigned int index)
{
    Item_82966FE0 *item = self->items[index];
    unsigned int key = item->key;
    unsigned int first;
    unsigned int equal;
    Item_82966FE0 **slot;
    Item_82966FE0 *swap;

    if ((key & 1) == 0)
        return 0;
    first = index;
    if (index != 0) {
        do {
            if (key >= self->items[first - 1]->key)
                break;
        } while (--first != 0);
    }
    Reverse(self, first, index);
    equal = first;
    if (equal != 0) {
        key = item->key;
        if (key > self->items[equal - 1]->key) {
            --equal;
            goto reinsert;
        }
        do {
            if (key != self->items[equal - 1]->key)
                break;
        } while (--equal != 0);
    }
    Reverse(self, equal, first);
reinsert:
    if (equal == first)
        return 0;
    Reverse(self, equal, index);
    slot = &self->items[index];
    swap = slot[-1];
    slot[-1] = *slot;
    self->items[index] = swap;
    return 1;
}

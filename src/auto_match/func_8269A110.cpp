struct Item_8269A110 {
    unsigned char pad0[0x66];
    unsigned char flags; /* 0x66 */
};

struct List_8269A110 {
    Item_8269A110 **items;
    unsigned int count;
    void ClearMarked();
};

extern "C" unsigned char fn_82699B40(List_8269A110 *list, unsigned int index);

static __forceinline void ClearFlags_8269A110(unsigned char *flags, unsigned char mask)
{
    *flags &= ~mask;
}

void List_8269A110::ClearMarked()
{
    unsigned int i;

    for (i = 0; i < count; i++) {
        Item_8269A110 *item = items[i];
        if (item->flags & 0x40) {
            ClearFlags_8269A110(&item->flags, 0x40);
            if (fn_82699B40(this, i)) {
                i--;
            }
        }
    }
}

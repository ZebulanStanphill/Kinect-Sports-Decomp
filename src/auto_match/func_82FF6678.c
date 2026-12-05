/* Removes the item stored under key2 in the group stored under key1: clears the group's current
   item when it is the one removed, detaches and deletes it, and erases its entry. 0xf when absent. */
typedef struct Item_82FF6678 {
    void (**vt)(struct Item_82FF6678 *self);
} Item_82FF6678;

typedef struct ItemEntry_82FF6678 {
    unsigned int key;
    Item_82FF6678 *value;
    int pad8[2];
} ItemEntry_82FF6678;

typedef struct ItemMap_82FF6678 {
    ItemEntry_82FF6678 *begin;
    ItemEntry_82FF6678 *end;
} ItemMap_82FF6678;

typedef struct Group_82FF6678 {
    int pad0[3];
    Item_82FF6678 *current; /* 0x0c */
    ItemMap_82FF6678 items; /* 0x10 */
} Group_82FF6678;

typedef struct GroupEntry_82FF6678 {
    unsigned int key;
    Group_82FF6678 *value;
} GroupEntry_82FF6678;

typedef struct Owner_82FF6678 {
    int pad0;
    GroupEntry_82FF6678 *begin; /* 0x04 */
    GroupEntry_82FF6678 *end;   /* 0x08 */
} Owner_82FF6678;

extern int fn_82FF7D48(ItemMap_82FF6678 *map, unsigned int key);
extern int fn_8302AE48(Item_82FF6678 *item);

static __forceinline int GroupFound(Owner_82FF6678 *owner, GroupEntry_82FF6678 *it)
{
    return it != owner->end;
}

static __forceinline Group_82FF6678 **GroupValue(Owner_82FF6678 *owner, GroupEntry_82FF6678 *it)
{
    return GroupFound(owner, it) ? &it->value : 0;
}

static __forceinline int ItemFound(ItemMap_82FF6678 *map, ItemEntry_82FF6678 *it)
{
    return it != map->end;
}

static __forceinline Item_82FF6678 **ItemValue(ItemMap_82FF6678 *map, ItemEntry_82FF6678 *it)
{
    return ItemFound(map, it) ? &it->value : 0;
}

int fn_82FF6678(Owner_82FF6678 *owner, unsigned int key1, unsigned int key2)
{
    GroupEntry_82FF6678 *group;
    GroupEntry_82FF6678 *groupEnd;
    ItemEntry_82FF6678 *entry;
    ItemEntry_82FF6678 *entryEnd;
    Group_82FF6678 *found;
    Item_82FF6678 *item;
    Item_82FF6678 **slot;

    groupEnd = owner->end;
    for (group = owner->begin; group != groupEnd && group->key != key1; group++) {
    }
    found = *GroupValue(owner, group);
    entryEnd = found->items.end;
    for (entry = found->items.begin; entry != entryEnd && entry->key != key2; entry++) {
    }
    slot = ItemValue(&found->items, entry);
    if (slot == 0) {
        return 0xf;
    }
    item = *slot;
    if (found->current == item) {
        found->current = 0;
    }
    fn_8302AE48(item);
    item->vt[2](item);
    fn_82FF7D48(&found->items, key2);
    return 1;
}

extern int strcmp(const char *, const char *);

typedef struct Table_828245E8 {
    const char **names;
} Table_828245E8;

typedef struct Owner_828245E8 {
    char pad[0x3bc];
    Table_828245E8 *table;
} Owner_828245E8;

typedef struct Item_828245E8 {
    char pad[0x10];
    Owner_828245E8 *owner;
    int index;
} Item_828245E8;

int fn_828245E8(Item_828245E8 *item, const char *name)
{
    if (item->owner == 0)
        return 1;
    return strcmp(item->owner->table->names[item->index], name);
}

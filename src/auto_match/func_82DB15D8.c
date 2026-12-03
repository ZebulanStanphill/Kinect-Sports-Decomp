typedef struct Entry_82DB15D8 {
    int data[5];
} Entry_82DB15D8;

typedef struct Table_82DB15D8 {
    char pad0[0x1c];
    Entry_82DB15D8 *entries; /* 0x1c */
} Table_82DB15D8;

typedef struct Owner_82DB15D8 {
    char pad0[0xc];
    Table_82DB15D8 *table; /* 0x0c */
} Owner_82DB15D8;

typedef struct Collidable_82DB15D8 {
    char pad0[0x10];
    signed char ownerOffset; /* 0x10 */
} Collidable_82DB15D8;

extern int fn_82D93438(void *worldObject);

Entry_82DB15D8 *fn_82DB15D8(Owner_82DB15D8 *self, Collidable_82DB15D8 *collidable)
{
    Collidable_82DB15D8 *c = collidable;
    unsigned short index = (unsigned short)fn_82D93438((char *)c + c->ownerOffset);
    return &self->table->entries[index];
}

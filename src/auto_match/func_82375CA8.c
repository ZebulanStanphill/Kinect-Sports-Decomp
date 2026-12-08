typedef struct Group_82375CA8 {
    char reserved[8];
    unsigned int count;
    char reserved0c[4];
    unsigned int partner;
} Group_82375CA8;

typedef struct Table_82375CA8 {
    Group_82375CA8 **groups;
    char reserved[0xc];
    int current;
} Table_82375CA8;

typedef struct Tables_82375CA8 {
    Table_82375CA8 **entries;
} Tables_82375CA8;

typedef struct State_82375CA8 {
    char reserved[8];
    Tables_82375CA8 *tables;
} State_82375CA8;

extern void *fn_822ABA88(Group_82375CA8 *group, unsigned int key);
extern int fn_822CF1C0(void *action, void *value);
extern void fn_82375D78(State_82375CA8 *self);

int fn_82375CA8(State_82375CA8 *self, int selection, void *value)
{
    Table_82375CA8 **tables = self->tables->entries;
    Table_82375CA8 *table = tables[selection];
    Group_82375CA8 *group = table->groups[table->current];
    int result = 0;
    if (group->count == 2) {
        Table_82375CA8 *partner = tables[group->partner];
        result = fn_822CF1C0(fn_822ABA88(partner->groups[partner->current], 0), value);
        if (result) {
            partner = self->tables->entries[table->groups[table->current]->partner];
            fn_822CF1C0(fn_822ABA88(partner->groups[partner->current], 1), value);
        }
    }
    fn_82375D78(self);
    return result;
}

typedef struct Key_827A7218 {
    int a;
    int b;
    unsigned int hash;
} Key_827A7218;

typedef struct Entry_827A7218 {
    int next;
    Key_827A7218 key;
    int value;
} Entry_827A7218;

typedef struct Table_827A7218 {
    int count;
    unsigned int mask;
    Entry_827A7218 entries[1];
} Table_827A7218;

typedef struct Map_827A7218 {
    Table_827A7218 *table;
} Map_827A7218;

extern unsigned char fn_827A53E8(Key_827A7218 *a, Key_827A7218 *b);
extern void fn_827A5B60(Key_827A7218 *k, int flag);
extern void fn_827A6A50(Entry_827A7218 *dst, Entry_827A7218 *src);

void fn_827A7218(Map_827A7218 *map, Key_827A7218 *key)
{
    Table_827A7218 *t;
    Entry_827A7218 *e;
    Entry_827A7218 *n;
    unsigned int mask;
    int cur;
    int natural;
    int prev;

    t = map->table;
    if (t == 0) {
        return;
    }
    mask = t->mask;
    cur = key->hash & mask;
    e = &t->entries[cur];
    if (e->next == -2) {
        return;
    }
    if ((e->key.hash & mask) != (unsigned int)cur) {
        return;
    }
    natural = cur;
    prev = -1;
    for (;;) {
        if ((e->key.hash & mask) == (unsigned int)natural && fn_827A53E8(&e->key, key) != 0) {
            break;
        }
        prev = cur;
        cur = e->next;
        if (cur == -1) {
            return;
        }
        e = &t->entries[cur];
    }
    if (natural == cur) {
        if (e->next != -1) {
            n = &t->entries[e->next];
            fn_827A5B60(&e->key, 0);
            e->next = -2;
            fn_827A6A50(e, n);
            e = n;
        }
    } else {
        t->entries[prev].next = e->next;
    }
    fn_827A5B60(&e->key, 0);
    e->next = -2;
    map->table->count--;
}

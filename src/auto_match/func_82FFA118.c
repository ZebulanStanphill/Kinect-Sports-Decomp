typedef struct Node_82FFA118 {
    struct Node_82FFA118 *next;
    int key;
    void *value;
} Node_82FFA118;

typedef struct Table_82FFA118 {
    int handle;
    Node_82FFA118 *buckets[0x1f];
} Table_82FFA118;

typedef struct Iter_82FFA118 {
    Node_82FFA118 **buckets;
    unsigned int bucket;
    Node_82FFA118 *node;
} Iter_82FFA118;

typedef struct Obj_82FFA118 {
    char pad[0x41c];
    Table_82FFA118 table;
} Obj_82FFA118;

extern void *lbl_831BC768;
extern void fn_82FA5190(void *heap, void *p);
extern void fn_82FF38E8(Table_82FFA118 *table);
extern void fn_82FF4618(Iter_82FFA118 *it, Table_82FFA118 *table);

static __forceinline void Skip(Iter_82FFA118 *it)
{
    while (it->node == 0) {
        if (++it->bucket >= 0x1f)
            break;
        it->node = it->buckets[it->bucket];
    }
}

static __forceinline void Destroy(Table_82FFA118 *table)
{
    if (table->handle != -1) {
        fn_82FF38E8(table);
        table->handle = -1;
    }
}

void fn_82FFA118(Obj_82FFA118 *o)
{
    if (o->table.handle != -1) {
        Iter_82FFA118 begin;
        fn_82FF4618(&begin, &o->table);
        if (begin.node != 0) {
            Iter_82FFA118 it = begin;
            do {
                fn_82FA5190(lbl_831BC768, it.node->value);
                it.node = it.node->next;
                Skip(&it);
            } while (it.node != 0);
        }
    }
    Destroy(&o->table);
}

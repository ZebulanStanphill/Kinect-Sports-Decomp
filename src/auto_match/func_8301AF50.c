typedef struct Record_8301AF50 {
    unsigned int key;
    unsigned int data[2];
} Record_8301AF50;

typedef struct List_8301AF50 {
    Record_8301AF50 *begin;
    Record_8301AF50 *end;
    Record_8301AF50 *capacity;
} List_8301AF50;

typedef struct Node_8301AF50 {
    struct Node_8301AF50 *next;
    unsigned int key;
    char *value;
} Node_8301AF50;

typedef struct Iterator_8301AF50 {
    Node_8301AF50 **table;
    unsigned int bucket;
    Node_8301AF50 *node;
} Iterator_8301AF50;

extern void fn_83016C90(Iterator_8301AF50 *iter, void *table);
extern void fn_8301B2D0(List_8301AF50 *, unsigned int);

int fn_8301AF50(char *self, unsigned int key, char *owner)
{
    Iterator_8301AF50 it;
    List_8301AF50 *list;
    Record_8301AF50 *entry;
    Record_8301AF50 *end;

    if (owner != 0) {
        fn_8301B2D0((List_8301AF50 *)(owner + 0x34), key);
        return 1;
    }
    fn_83016C90(&it, self + 0x24);
    while (it.node != 0) {
        list = (List_8301AF50 *)(it.node->value + 0x34);
        end = list->end;
        for (entry = list->begin; entry != end; ++entry) {
            if (entry->key == key) {
                break;
            }
        }
        if (entry != list->end) {
            Record_8301AF50 *p;
            for (p = entry; p < end - 1; ++p) {
                p[0] = p[1];
            }
            --list->end;
        }
        it.node = it.node->next;
        if (it.node == 0) {
            while (++it.bucket < 0xc1 && (it.node = it.table[it.bucket]) == 0) {
            }
        }
    }
    return 1;
}

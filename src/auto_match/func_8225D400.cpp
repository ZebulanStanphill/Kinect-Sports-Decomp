struct Record_8225D400 {
    char data[1000];
    char metadata[28];
    unsigned int dirty;
    unsigned int ready;
    unsigned int state;

    __forceinline Record_8225D400();
};

struct Node_82829120 {
    Node_82829120 *left;
    Node_82829120 *parent;
    Node_82829120 *right;
    unsigned int key;
    Record_8225D400 *record;
};

struct It_82829120 {
    Node_82829120 *p;
};

struct Tree_82829120 {
    int comp;
    Node_82829120 *head;
};
struct Tree;

struct Vector_8225D400 {
    unsigned int *begin;
    unsigned int *end;
    unsigned int *capacity;
};

struct Cache_8225D400 {
    char pad00[0x20];
    Vector_8225D400 keys;
    char pad2c[0x1c];
    Tree_82829120 entries;
};

extern "C" {
void fn_82829120(It_82829120 *out, Tree_82829120 *tree, unsigned int *key);
int *fn_82526608(Tree *tree, const unsigned int *key);
void fn_8225C238(Vector_8225D400 *vector);
void XMemSet(void *dest, int value, unsigned int size);
void XMemCpy(void *dest, const void *src, unsigned int size);
}

Record_8225D400::Record_8225D400() : dirty(0), ready(0), state(3)
{
    XMemSet(data, 0, sizeof(data));
    XMemSet(metadata, 0, sizeof(metadata));
}

extern "C" void fn_8225D400(Cache_8225D400 *self, unsigned int key, const void *data)
{
    unsigned int searchKey = key;
    Node_82829120 *node;
    Record_8225D400 *record;
    Vector_8225D400 *keys;
    unsigned char aliased;

    {
        It_82829120 found;
        fn_82829120(&found, &self->entries, &searchKey);
        node = found.p;
    }
    if (node != self->entries.head) {
        record = node->record;
    } else {
        record = new Record_8225D400;
        unsigned int insertedKey = key;
        *fn_82526608((Tree *)&self->entries, &insertedKey) = (int)record;
    }
    if (data != 0) {
        XMemCpy(record->data, data, sizeof(record->data));
        record->dirty = 1;
        record->ready = 1;
    }
    keys = &self->keys;
    aliased = &key < keys->end && keys->begin <= &key;
    if (aliased) {
        int offset = &key - keys->begin;
        if (keys->end == keys->capacity) {
            fn_8225C238(keys);
        }
        if (keys->end != 0) {
            *keys->end = keys->begin[offset];
        }
    } else {
        if (keys->end == keys->capacity) {
            fn_8225C238(keys);
        }
        if (keys->end != 0) {
            *keys->end = key;
        }
    }
    ++keys->end;
}

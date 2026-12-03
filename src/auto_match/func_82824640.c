void *memset(void *dst, int value, unsigned int size);

typedef struct Key_82824640 {
    const char *name;
    int value;
} Key_82824640;

typedef struct Node_82824640 {
    char pad0[0x14];
    unsigned int flags : 5;
    int index : 27;
} Node_82824640;

typedef struct Db_82824640 {
    char pad0[0x38c];
    void *names;
} Db_82824640;

extern int fn_82824558();
extern void fn_828233A8(void *tree, Node_82824640 **result, int (*cmp)(), Key_82824640 *key);

int fn_82824640(Db_82824640 *db, const char *name, int value, int *index)
{
    Node_82824640 *node;
    Key_82824640 key;

    memset(&key, 0, sizeof(key));
    key.name = name;
    key.value = value;
    fn_828233A8(&db->names, &node, fn_82824558, &key);
    if (node == 0) {
        return 0xe;
    }
    *index = node->index;
    return 0;
}

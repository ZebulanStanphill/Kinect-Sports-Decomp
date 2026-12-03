typedef struct Find_8282A0E8 {
    unsigned int key;
    unsigned int second;
    char found;
} Find_8282A0E8;

typedef struct Entry_8282A0E8 {
    char pad[0xc];
    int value;
} Entry_8282A0E8;

typedef struct Node_8282A0E8 {
    char pad[0x10];
    unsigned int key;
    int value;
    unsigned int second;
} Node_8282A0E8;

extern void fn_828299A8(Find_8282A0E8 *find, char *self, Entry_8282A0E8 **out);
extern void fn_828233A8(char *tree, Node_8282A0E8 **result, int (*cmp)(Node_8282A0E8 *, Node_8282A0E8 *),
                        Node_8282A0E8 *key);
extern int fn_82829F58(Node_8282A0E8 *a, Node_8282A0E8 *b);

int fn_8282A0E8(char *self, unsigned int key)
{
    Entry_8282A0E8 *entry;
    Node_8282A0E8 *result;
    Find_8282A0E8 find;
    Node_8282A0E8 node;

    find.key = key;
    fn_828299A8(&find, self, &entry);
    node.key = key;
    node.value = entry->value;
    node.second = find.second;
    fn_828233A8(self + 0x36c, &result, fn_82829F58, &node);
    return result == 0;
}

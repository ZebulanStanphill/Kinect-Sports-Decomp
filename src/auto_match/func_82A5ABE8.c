typedef struct Node_82A5ABE8 {
    unsigned int id;
    struct Node_82A5ABE8 *next;
} Node_82A5ABE8;

typedef struct Owner_82A5ABE8 {
    char pad0[0x84];
    char table[0xcc];     /* 0x84 */
    Node_82A5ABE8 *nodes; /* 0x150 */
} Owner_82A5ABE8;

extern int fn_82A5A8E0(void *table, int value);
extern int fn_82A5A9E0(void *table, Node_82A5ABE8 *node);

unsigned int fn_82A5ABE8(Owner_82A5ABE8 *self, unsigned int id, int value)
{
    unsigned int key = id;
    Node_82A5ABE8 *node;
    int result;

    if (id == 0) {
        result = fn_82A5A8E0(self->table, value);
        return result == 0 ? 0x8007000e : 0;
    }
    for (node = self->nodes; node != 0; node = node->next) {
        if (node->id == key) {
            break;
        }
    }
    result = fn_82A5A9E0(self->table, node);
    return result == 0 ? 0x8007000e : 0;
}

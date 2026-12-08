typedef struct Node_82D25C48 {
    int pad0[2];
    int a;
    int b;
    int c;
    int z0;
    int z1;
    int z2;
    int sub[4];
    int index;
} Node_82D25C48;

extern Node_82D25C48 *fn_82D2D400(int pool, void *buffer);
extern void fn_82D1EB20(int self, int a, int b, int c, int *out, int flag);

Node_82D25C48 *fn_82D25C48(int self, int a, int b, int c)
{
    unsigned char buffer[80];
    Node_82D25C48 *node = fn_82D2D400(self + 0x20, buffer);

    node->index = -1;
    node->z0 = 0;
    node->z1 = 0;
    node->z2 = 0;
    node->a = a;
    node->b = b;
    node->c = c;
    fn_82D1EB20(self, a + 0x10, b + 0x10, c + 0x10, node->sub, 1);
    return node;
}

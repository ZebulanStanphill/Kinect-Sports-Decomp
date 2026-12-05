typedef struct Node_828D8B60 {
    void *vtbl;
    char pad4[0x4c];
    void *vtbl50; /* 0x50 */
    char pad54[0x2c];
    int a; /* 0x80 */
    int b; /* 0x84 */
} Node_828D8B60;

extern void *fn_8289EEE0(void);
extern unsigned char fn_828ACD00(void *self);
extern void *fn_8265C9E0(unsigned int size);
extern void fn_828BDDA0(Node_828D8B60 *node);
extern void fn_82886518(void *obj, int a, int b);
extern void *fn_82897BD0(void *p);
extern void fn_828BE158(void *self, void *obj, void *info, int flag);
extern char lbl_820255D0[];
extern char lbl_820255D8[];

void fn_828D8B60(void *self, int a, int b)
{
    void *info;
    Node_828D8B60 *node;

    info = fn_8289EEE0();
    if (fn_828ACD00(self) == 0) {
        node = (Node_828D8B60 *)fn_8265C9E0(0x88);
        if (node != 0) {
            fn_828BDDA0(node);
            node->a = a;
            node->b = b;
            node->vtbl = lbl_820255D8;
            node->vtbl50 = lbl_820255D0;
        } else {
            node = 0;
        }
        fn_82886518(node, -1, -1);
        fn_828BE158(self, node, fn_82897BD0(info), 0);
    }
}

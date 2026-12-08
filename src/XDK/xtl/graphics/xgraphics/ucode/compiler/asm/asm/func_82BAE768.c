typedef struct Node_82BAE768 {
    unsigned char pad0[0x34];
    int kind;  /* 0x34 */
    int value; /* 0x38 */
    unsigned char pad3c[0x50 - 0x3c];
    int v50; /* 0x50 */
    unsigned char pad54[0x80 - 0x54];
    int v80; /* 0x80 */
} Node_82BAE768;

typedef struct Self_82BAE768 {
    unsigned char pad0[0xc];
    int ctx;              /* 0x0c */
    unsigned char *state; /* 0x10 */
    unsigned char list[0x7c - 0x14]; /* 0x14 */
    unsigned char flag;   /* 0x7c */
} Self_82BAE768;

extern Node_82BAE768 *fn_82BA92B0(int src);
extern void fn_82BABEF0(int src, void *list, unsigned char flag);
extern Node_82BAE768 *fn_82BC24F0(int kind, int ctx);
extern void fn_82BC34D8(Node_82BAE768 *o, unsigned char *state, int mode,
                        float a, float b, float c, float d);
extern void fn_82BC5538(Self_82BAE768 *self, Node_82BAE768 *o);
extern float lbl_820540D0;
extern int lbl_820DF0C4;

void fn_82BAE768(Self_82BAE768 *self, int src)
{
    Node_82BAE768 *source;
    Node_82BAE768 *node;
    int value;

    if (*self->state == 0) {
        source = fn_82BA92B0(src);
        node = fn_82BC24F0(0x5a, self->ctx);
        value = source->value;
        node->v50 = 0;
        { int *pKind = &node->kind; *pKind = 3; }
        node->v80 = lbl_820DF0C4;
        node->value = value;
        fn_82BC34D8(node, self->state, 1, lbl_820540D0, lbl_820540D0, lbl_820540D0,
                    lbl_820540D0);
        fn_82BC5538(self, node);
    }
    fn_82BABEF0(src, self->list, self->flag);
}

typedef struct Desc_829179C8 {
    unsigned char pad0[8];
    unsigned short components;
    unsigned short childCount;
} Desc_829179C8;

typedef struct Node_829179C8 Node_829179C8;

struct Node_829179C8 {
    unsigned char pad0[8];
    unsigned short wide;
    unsigned char padA[0xe];
    Desc_829179C8 *desc;
    unsigned char pad1c[4];
    int offset;
    unsigned char pad24[8];
    int count;
    unsigned char pad30[8];
    Node_829179C8 **children;
};

int fn_829179C8(Node_829179C8 *node, int offset)
{
    unsigned int i;

    node->offset = offset;
    for (i = 0; i < node->desc->childCount; i++) {
        Node_829179C8 **children;
        int unit;

        fn_829179C8(node->children[i], offset);
        children = node->children;
        unit = 1;
        if (children[i]->wide != 0) {
            unit = 4;
        }
        offset += children[i]->desc->components * children[i]->count * unit * 4;
    }
    return 0;
}

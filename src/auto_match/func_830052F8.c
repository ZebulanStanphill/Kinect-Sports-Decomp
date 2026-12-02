typedef struct Node Node;
typedef struct Track Track;

typedef struct NodeVtbl {
    void *slots00[15];
    void (*SetFloat)(Node *self, int prop, float value, int time, int b); /* 0x3c */
    void *slots40[2];
    void (*SetOther)(Node *self, Track *track, int prop, int time, int b, float value); /* 0x48 */
    void *slots4c[2];
    void (*SetFlags)(Node *self, unsigned int bits, unsigned int mask, int time, int b); /* 0x54 */
    void *slots58[14];
    unsigned char (*IsActive)(Node *self); /* 0x90 */
    void *slots94[19];
    void (*SetIndex)(Node *self, unsigned short index, int time, int b, int flag); /* 0xe0 */
} NodeVtbl;

struct Node {
    NodeVtbl *vtbl;
    int pad04[3];
    int parent; /* 0x10 */
    char pad14[0x3d - 0x14];
    unsigned char flags3d; /* 0x3d */
};

extern void *lbl_832642FC;
extern float fn_830176A0(void *mixer, Track *track, int time, unsigned int id);
extern void fn_82FFF670(Node *node, float value, int time, int b);

int fn_830052F8(Node *node, Track *track, int prop, unsigned int id, float value, int time, int b)
{
    int result = 1;
    float base;

    switch (prop) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 0x1d:
    case 0x1e:
        base = fn_830176A0(lbl_832642FC, track, time, id);
        node->vtbl->SetFloat(node, prop, value - base, time, b);
        break;
    case 8:
        if (node->vtbl->IsActive(node) || node->parent == 0) {
            fn_82FFF670(node, value, time, b);
        }
        break;
    case 0x18:
        node->vtbl->SetFlags(node, value != 0.0f, 1, time, b);
        break;
    case 0x19:
        node->vtbl->SetFlags(node, (value != 0.0f) << 1, 2, time, b);
        break;
    case 0x1a:
        node->vtbl->SetFlags(node, (value != 0.0f) << 2, 4, time, b);
        break;
    case 0x1b:
        node->vtbl->SetFlags(node, (value != 0.0f) << 3, 8, time, b);
        break;
    case 0x1c:
        node->vtbl->SetFlags(node, (value != 0.0f) << 4, 0x10, time, b);
        break;
    case 9:
        if ((node->flags3d & 0x20) || node->parent == 0) {
            node->vtbl->SetIndex(node, (unsigned short)value, time, b, 1);
        }
        break;
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0x14:
    case 0x15:
    case 0x20:
    case 0x22:
    case 0x23:
    case 0x24:
    case 0x25:
    case 0x26:
    case 0x27:
        node->vtbl->SetOther(node, track, prop, time, b, value);
        break;
    default:
        result = 2;
        break;
    }
    return result;
}

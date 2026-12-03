typedef struct Vec2_830050A8 {
    float x;
    float y;
} Vec2_830050A8;

typedef struct Node_830050A8 {
    int pad00[4];
    int child;         /* 0x10 */
    int pad14[8];      /* 0x14..0x33 */
    Vec2_830050A8 pos; /* 0x34 */
    unsigned char b3c; /* 0x3c */
    unsigned char b3d; /* 0x3d */
    unsigned char b3e;
    unsigned char b3f;
    unsigned int hi40 : 23; /* 0x40 */
    unsigned int bit8 : 1;
    unsigned int lo40 : 8;
} Node_830050A8;

extern float fn_830177C8(int a, Node_830050A8 *n, int b, int c);
extern int lbl_832642FC;

Vec2_830050A8 *fn_830050A8(Vec2_830050A8 *out, Node_830050A8 *n, int arg)
{
    Vec2_830050A8 v;

    if (n->child != 0 && (n->b3d & 8) == 0) {
        fn_830050A8(out, (Node_830050A8 *)n->child, arg);
    } else {
        v = n->pos;
        if ((unsigned char)n->bit8 != 0) {
            v.x = fn_830177C8(lbl_832642FC, n, 8, arg);
        }
        if ((n->b3d & 0x10) != 0) {
            v.y = n->pos.y;
        } else {
            v.y = 0.0f;
        }
        *out = v;
    }
    return out;
}

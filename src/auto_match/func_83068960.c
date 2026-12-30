typedef struct PolyVtbl_83068960 {
    void (*dtor)(void *self, int flags);
} PolyVtbl_83068960;

typedef struct Poly_83068960 {
    PolyVtbl_83068960 *vtbl; /* 0x00 */
    char pad04[0x40];
    void *node; /* 0x44 */
} Poly_83068960;

typedef struct Node_83068960 {
    char pad00[0x10];
    char plane[0x20];            /* 0x10 */
    struct Node_83068960 *front; /* 0x30 */
    struct Node_83068960 *back;  /* 0x34 */
} Node_83068960;

extern void fn_8257A9F0(void *list, Poly_83068960 **poly);
extern void *fn_8265C9E0(int size);
extern void fn_8305D7B8(Poly_83068960 *poly, int value);
extern int fn_8305D7C0(Poly_83068960 *poly);
extern int fn_8305D7C8(Poly_83068960 *poly);
extern void fn_8305E0F8(Poly_83068960 *poly, int value);
extern void fn_8305EC98(Poly_83068960 *dst, Poly_83068960 *src);
extern void fn_8305F2E8(Poly_83068960 *poly);
extern void fn_8305F320(Poly_83068960 *src, void *plane, Poly_83068960 *front, Poly_83068960 *back,
                        float epsilon);
extern int fn_83066810(void *plane, Poly_83068960 *poly, float epsilon, unsigned char *onPlane);
extern unsigned char fn_83068418(Node_83068960 *node);
extern PolyVtbl_83068960 lbl_8217E6BC;

static Poly_83068960 *AllocPoly_83068960(void)
{
    Poly_83068960 *p = (Poly_83068960 *)fn_8265C9E0(0x48);
    if (p != 0) {
        fn_8305F2E8(p);
        p->vtbl = &lbl_8217E6BC;
    } else {
        p = 0;
    }
    return p;
}

void fn_83068960(void *outList, unsigned char keepEmpty, int a3, int a4, Node_83068960 *node,
                 Poly_83068960 *poly, float epsilon)
{
    Poly_83068960 *curPoly = poly;
    Node_83068960 *curNode = node;
    Poly_83068960 *backPoly;
    unsigned char onPlane;
    int side;

    if (node != 0) {
        do {
            if (fn_83068418(curNode)) {
                break;
            }
            side = fn_83066810(curNode->plane, curPoly, epsilon, &onPlane);
            if (side == 3) {
                backPoly = AllocPoly_83068960();
                fn_8305E0F8(backPoly, fn_8305D7C8(curPoly));
                fn_8305EC98(backPoly, curPoly);
                backPoly->node = curPoly->node;
                fn_8305D7B8(backPoly, fn_8305D7C0(curPoly));
                fn_8305F320(curPoly, curNode->plane, backPoly, curPoly, epsilon);
                fn_83068960(outList, keepEmpty, a3, a4, curNode->front, curPoly, epsilon);
                fn_83068960(outList, keepEmpty, a3, a4, curNode->back, backPoly, epsilon);
                return;
            }
            if (onPlane != 0) {
                backPoly = AllocPoly_83068960();
                fn_8305E0F8(backPoly, fn_8305D7C8(curPoly));
                fn_8305EC98(backPoly, curPoly);
                backPoly->node = curPoly->node;
                fn_8305D7B8(curPoly, 1);
                fn_8305D7B8(backPoly, 1);
                fn_83068960(outList, keepEmpty, a3, a4, curNode->front, curPoly, epsilon);
                fn_83068960(outList, keepEmpty, a3, a4, curNode->back, backPoly, epsilon);
                return;
            }
            if (side == 1) {
                curNode = curNode->front;
            } else {
                curNode = curNode->back;
            }
        } while (curNode != 0);
    }
    if (!keepEmpty && curNode == 0) {
        if (curPoly != 0) {
            curPoly->vtbl->dtor(curPoly, 1);
        }
    } else {
        curPoly->node = curNode;
        fn_8257A9F0(outList, &poly);
    }
}

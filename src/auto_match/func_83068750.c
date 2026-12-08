typedef struct Polygon_83068750 {
    char data[0x50];
} Polygon_83068750;

typedef struct Plane_83068750 {
    char data[0x20];
} Plane_83068750;

typedef struct BspNode_83068750 BspNode_83068750;

struct BspNode_83068750 {
    char padding[0x10];
    Plane_83068750 plane;    /* 0x10 */
    BspNode_83068750 *front; /* 0x30 */
    BspNode_83068750 *back;  /* 0x34 */
};

typedef void (*LeafCallback_83068750)(BspNode_83068750 *node, Polygon_83068750 *polygon, void *context);

extern unsigned char fn_83068418(BspNode_83068750 *node);
extern int fn_83066810(Plane_83068750 *plane, Polygon_83068750 *polygon, float epsilon, int flags);
extern void fn_8305F2E8(Polygon_83068750 *polygon);
extern void *fn_8305D7C8(Polygon_83068750 *polygon);
extern void fn_8305E0F8(Polygon_83068750 *polygon, void *pool);
extern void fn_8305EC98(Polygon_83068750 *polygon, Polygon_83068750 *source);
extern void fn_8305F320(Polygon_83068750 *polygon, Plane_83068750 *plane, Polygon_83068750 *front,
                        Polygon_83068750 *back, float epsilon);
extern void fn_8305F258(Polygon_83068750 *polygon);

void fn_83068750(BspNode_83068750 *node, Polygon_83068750 *polygon, float epsilon,
                 LeafCallback_83068750 onFront, LeafCallback_83068750 onBack, void *context)
{
    Polygon_83068750 backPart;
    Polygon_83068750 frontPart;
    int side;

    for (;;) {
        if (fn_83068418(node)) {
            onFront(node, polygon, context);
            return;
        }
        side = fn_83066810(&node->plane, polygon, epsilon, 0);
        if (side == 2) {
            if (node->back == 0) {
                if (onBack != 0) {
                    onBack(node, polygon, context);
                }
                return;
            }
            node = node->back;
        } else if (side == 1) {
            node = node->front;
        } else {
            if (side == 3) {
                fn_8305F2E8(&backPart);
                fn_8305F2E8(&frontPart);
                fn_8305E0F8(&backPart, fn_8305D7C8(polygon));
                fn_8305E0F8(&frontPart, fn_8305D7C8(polygon));
                fn_8305EC98(&backPart, polygon);
                fn_8305EC98(&frontPart, polygon);
                fn_8305F320(polygon, &node->plane, &backPart, &frontPart, epsilon);
                if (node->back != 0) {
                    fn_83068750(node->back, &backPart, epsilon, onFront, onBack, context);
                    fn_83068750(node->front, &frontPart, epsilon, onFront, onBack, context);
                    fn_8305F258(&frontPart);
                    fn_8305F258(&backPart);
                } else {
                    if (onBack != 0) {
                        onBack(node, &backPart, context);
                    }
                    fn_83068750(node->front, &frontPart, epsilon, onFront, onBack, context);
                    fn_8305F258(&frontPart);
                    fn_8305F258(&backPart);
                }
                return;
            } else {
                return;
            }
        }
    }
}

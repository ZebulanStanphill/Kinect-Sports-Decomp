typedef struct PolyNode_83068CE0 {
    int pad0;
    struct PolyNode_83068CE0 *next;
    int pad8[2];
    char poly[1]; /* 0x10 */
} PolyNode_83068CE0;

typedef struct PolyList_83068CE0 {
    PolyNode_83068CE0 *head;
} PolyList_83068CE0;

typedef struct BBox_83068CE0 {
    float minX, minY, minZ;
    float maxX, maxY, maxZ;
    int pad;
} BBox_83068CE0;

typedef struct Plane_83068CE0 {
    char data[0x1c];
} Plane_83068CE0;

extern void fn_83067128(BBox_83068CE0 *bbox);
extern void fn_83067488(BBox_83068CE0 *bbox, void *poly);
extern void fn_83066690(Plane_83068CE0 *plane, float nx, float ny, float nz, float d);
extern int fn_83066810(Plane_83068CE0 *plane, void *poly, float eps, void *extra);
extern float fn_82809CB0(float x);
extern void fn_830666A8(Plane_83068CE0 *dst, Plane_83068CE0 *src);

unsigned char fn_83068CE0(PolyList_83068CE0 *list, void *unused, float *eps, Plane_83068CE0 *outPlane)
{
    unsigned char valid[3];
    BBox_83068CE0 bbox;
    float ratios[3];
    Plane_83068CE0 planes[3];
    PolyNode_83068CE0 *node;
    int i;
    int bestIdx;
    float bestDiff;

    (void)unused;
    fn_83067128(&bbox);
    for (node = list->head; node != 0; node = node->next) {
        fn_83067488(&bbox, node->poly);
    }

    fn_83066690(&planes[0], 1.0f, 0.0f, 0.0f, (bbox.minX + bbox.maxX) * -0.5f);
    fn_83066690(&planes[1], 0.0f, 1.0f, 0.0f, (bbox.minY + bbox.maxY) * -0.5f);
    fn_83066690(&planes[2], 0.0f, 0.0f, 1.0f, (bbox.minZ + bbox.maxZ) * -0.5f);

    for (i = 0; i < 3; i++) {
        int other = 0;
        int front = 0;
        node = list->head;
        while (node != 0) {
            if (fn_83066810(&planes[i], node->poly, *eps, 0) == 2) {
                front++;
            } else {
                other++;
            }
            node = node->next;
        }
        if (other != 0 && front != 0) {
            valid[i] = 1;
            ratios[i] = other >= front ? (float)other / (float)front : (float)front / (float)other;
        } else {
            valid[i] = 0;
        }
    }

    bestIdx = -1;
    bestDiff = -1.0f;
    for (i = 0; i < 3; i++) {
        if (valid[i] != 0) {
            float diff = fn_82809CB0(ratios[i] - 1.0f);
            if (bestIdx == -1 || diff < bestDiff) {
                bestDiff = diff;
                bestIdx = i;
            }
        }
    }

    if (bestIdx > -1) {
        fn_830666A8(outPlane, &planes[bestIdx]);
        return 1;
    }
    return 0;
}

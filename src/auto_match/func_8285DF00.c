typedef struct Child_8285DF00 {
    int f00;
    float f04[3];
    float f10;
} Child_8285DF00;

typedef struct Node_8285DF00 {
    char pad00[0x30];
    Child_8285DF00 **children; /* 0x30 */
    unsigned short count;      /* 0x34 */
    char pad36[0x0a];
    void *f40; /* 0x40 */
    int f44;   /* 0x44 */
    int f48;   /* 0x48 */
    int f4c;   /* 0x4c */
} Node_8285DF00;

typedef struct Manager_8285DF00 {
    char pad000[0x170];
    unsigned char viewport[0xac]; /* 0x170 */
    float topLeft[2];             /* 0x21c */
    float bottomRight[2];         /* 0x224 */
    char pad22c[0x10];
    int filter; /* 0x23c */
    char pad240[0x1c];
    int table1;               /* 0x25c */
    int table2;               /* 0x260 */
    unsigned char f264;       /* 0x264 */
    unsigned char activeFlag; /* 0x265 */
    unsigned char enabled;    /* 0x266 */
} Manager_8285DF00;

extern unsigned char lbl_83211340[];
extern char lbl_832115B0[];

extern unsigned char fn_82862A28(void *camera);
extern int fn_8285A7F8(Node_8285DF00 *node, int filter);
extern void fn_828114A8(int table, int id);
extern void fn_82811500(int table, int id);
extern void fn_8285C838(void *obj, void *viewport);
extern int fn_828593D0(void);
extern void fn_8285C8C0(Node_8285DF00 *node, int id, const void *viewport, const void *topLeft,
                        const void *bottomRight, unsigned char useDefaults);
extern int fn_8285A7E8(Child_8285DF00 *child, int filter);
extern int fn_8285A818(Child_8285DF00 *child, int filter);
extern void fn_8285C968(Node_8285DF00 *node, Child_8285DF00 *child, int subId, void **outOther,
                        void **outSide, int *outFirst, int *outTotal);
extern int fn_8285CAA8(void *other, Child_8285DF00 *child, void *side, Node_8285DF00 *node, int total,
                       float *outDist);
extern int fn_8285DB68(void *camera, float nearLimit, float *bounds, float angle, void *viewport);
extern void fn_828600E0(void *obj, int filter);
extern void fn_8285DCF0(unsigned int index, Node_8285DF00 *node, void *viewport, void *topLeft,
                        void *bottomRight);

void fn_8285DF00(Node_8285DF00 *node, void *viewport, void *topLeft, void *bottomRight, unsigned char force)
{
    void *curViewport = viewport;
    void *curTopLeft = topLeft;
    void *curBottomRight = bottomRight;
    unsigned char active;
    int id;
    unsigned short i;
    Manager_8285DF00 *mgr = (Manager_8285DF00 *)lbl_83211340;

    active = (force != 0) || (mgr->enabled == 0) || (fn_82862A28(lbl_832115B0) != 0);
    id = fn_8285A7F8(node, mgr->filter);
    fn_828114A8(mgr->table2, node->f4c);
    fn_828114A8(mgr->table1, node->f44);
    if (active) {
        fn_8285C838(node->f40, viewport);
        if (fn_828593D0() != 0) {
            fn_8285C8C0(node, id, viewport, topLeft, bottomRight, 0);
        }
    }
    for (i = 0; i < node->count; i++) {
        if (!active) {
            float dist = -1.0f;
            Child_8285DF00 *child = node->children[i];
            void *other = 0;
            void *side = 0;
            int first = 0;
            int total = 0;
            int subId;

            fn_8285A7E8(child, mgr->filter);
            subId = fn_8285A818(child, mgr->filter);
            fn_8285C968(node, child, subId, &other, &side, &first, &total);
            if (fn_8285CAA8(other, child, side, node, total, &dist) == 0) {
                if (i == 0 && fn_828593D0() != 0) {
                    fn_8285C8C0(node, id, 0, 0, 0, 1);
                    if (node->f40 != 0) {
                        fn_828600E0(node->f40, mgr->filter);
                    }
                }
                continue;
            }
            if (fn_8285DB68(lbl_832115B0, dist, child->f04, child->f10, mgr->viewport) == 0) {
                if (i == 0 && fn_828593D0() != 0) {
                    fn_8285C8C0(node, id, 0, 0, 0, 1);
                    if (node->f40 != 0) {
                        fn_828600E0(node->f40, mgr->filter);
                    }
                }
                continue;
            }
            mgr->activeFlag = 1;
            curViewport = mgr->viewport;
            curTopLeft = mgr->topLeft;
            curBottomRight = mgr->bottomRight;
            if (i == 0) {
                fn_8285C838(node->f40, mgr->viewport);
                if (fn_828593D0() != 0) {
                    fn_8285C8C0(node, id, mgr->viewport, mgr->topLeft, mgr->bottomRight, 0);
                }
            }
        }
        fn_8285DCF0(i, node, curViewport, curTopLeft, curBottomRight);
        mgr->activeFlag = active;
    }
    fn_82811500(mgr->table1, node->f44);
    fn_828114A8(mgr->table1, node->f48);
}

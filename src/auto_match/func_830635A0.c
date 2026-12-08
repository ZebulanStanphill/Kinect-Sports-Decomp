typedef struct Vertices_830635A0 {
    char unused;
} Vertices_830635A0;

typedef struct BspNode_830635A0 {
    char pad0[0x10];
    char plane[0x20];               /* 0x10 */
    struct BspNode_830635A0 *front; /* 0x30 */
    struct BspNode_830635A0 *back;  /* 0x34 */
} BspNode_830635A0;

typedef struct NodeIterator_830635A0 NodeIterator_830635A0;

typedef struct NodeIteratorVt_830635A0 {
    void *dtor;
    BspNode_830635A0 *(*next)(NodeIterator_830635A0 *self, BspNode_830635A0 *node);
} NodeIteratorVt_830635A0;

struct NodeIterator_830635A0 {
    const NodeIteratorVt_830635A0 *vt; /* 0x0 */
    BspNode_830635A0 *root;            /* 0x4 */
    BspNode_830635A0 *current;         /* 0x8 */
};

typedef struct Splitter_830635A0 {
    char pad0[0x30];
    float epsilon; /* 0x30 */
} Splitter_830635A0;

extern const NodeIteratorVt_830635A0 lbl_8217E8A0;

extern void fn_8305ED48(Vertices_830635A0 *vertices, void *plane, const void *a, const void *b);
extern int fn_83066810(void *plane, Vertices_830635A0 *vertices, float epsilon, unsigned char *onPlane);
extern void fn_8305F320(Vertices_830635A0 *source, void *plane, Vertices_830635A0 *front,
                        Vertices_830635A0 *back, float epsilon);

typedef struct Vec3_830635A0 {
    float x;
    float y;
    float z;
} Vec3_830635A0;

extern const float lbl_820288B0;
extern void fn_82810328(float *a, float *b, float *out);
extern void fn_82810558(const float *a, const float *b, float t, float *out);
extern Vertices_830635A0 *fn_83065E50(void);
extern void fn_83065C40(Vertices_830635A0 *vertices);
extern void fn_8305E0F8(Vertices_830635A0 *vertices, const Vertices_830635A0 *source);
extern void fn_8305D8F0(Vertices_830635A0 *vertices);
extern int fn_8305D680(Vertices_830635A0 *vertices);

unsigned char fn_830635A0(Splitter_830635A0 *self, BspNode_830635A0 *root, Vertices_830635A0 *source,
                          const Vec3_830635A0 *first, const Vec3_830635A0 *second)
{
    unsigned char onPlane;
    NodeIterator_830635A0 inner;
    NodeIterator_830635A0 outer;
    Vec3_830635A0 end;
    Vec3_830635A0 start;
    Vec3_830635A0 direction;
    BspNode_830635A0 *previous;
    BspNode_830635A0 *nextNode;
    int result;
    int count;

    start = *first;
    end = *second;
    fn_82810328(&end.x, &start.x, &direction.x);
    fn_82810558(&direction.x, &start.x, lbl_820288B0, &start.x);
    fn_82810558(&direction.x, &end.x, 0.2f, &end.x);
    outer.vt = &lbl_8217E8A0;
    outer.root = root;
    outer.current = root;
    previous = root;
    count = 0;
    outer.current = outer.vt->next(&outer, root);
    if (outer.current != 0) {
        do {
            BspNode_830635A0 *node = outer.current;
            Vertices_830635A0 *vertices = fn_83065E50();
            BspNode_830635A0 *prior;
            BspNode_830635A0 *clip;

            fn_8305E0F8(vertices, source);
            fn_8305ED48(vertices, node->plane, &start, &end);
            if (node->front == previous) {
                fn_8305D8F0(vertices);
            }

            inner.vt = &lbl_8217E8A0;
            inner.root = root;
            inner.current = root;
            prior = root;
            clip = inner.vt->next(&inner, prior);
            while ((inner.current = clip) != 0) {
                void *plane = clip->plane;
                int side = fn_83066810(plane, vertices, self->epsilon, &onPlane);

                if (onPlane == 0) {
                    if (side == 3) {
                        float epsilon = self->epsilon;
                        Vertices_830635A0 *front;
                        Vertices_830635A0 *back;

                        if (clip->front == prior) {
                            front = 0;
                            back = vertices;
                        } else {
                            front = vertices;
                            back = 0;
                        }
                        fn_8305F320(vertices, plane, front, back, epsilon);
                    } else if ((side == 1 && clip->back == prior) || (side == 2 && clip->front == prior)) {
                        fn_83065C40(vertices);
                        goto next;
                    }
                }
                if (fn_8305D680(vertices) < 3) {
                    fn_83065C40(vertices);
                    vertices = 0;
                    break;
                }
                prior = inner.current;
                clip = inner.vt->next(&inner, prior);
            }
            if (vertices != 0 && fn_8305D680(vertices) >= 3) {
                count++;
            }
        next:
            previous = outer.current;
            nextNode = outer.vt->next(&outer, previous);
            outer.current = nextNode;
        } while (outer.current != 0);
        result = 1;
        if (count >= 4)
            goto done;
    }
    result = 0;
done:
    return (unsigned char)result;
}

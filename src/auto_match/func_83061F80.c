typedef struct Polygon_83061F80 {
    char pad0[0x28];
    void *owner; /* 0x28 */
} Polygon_83061F80;

typedef struct PolygonList_83061F80 {
    Polygon_83061F80 *head; /* 0x0 */
} PolygonList_83061F80;

typedef struct Merger_83061F80 {
    int unk0;                  /* 0x0 */
    PolygonList_83061F80 list; /* 0x4 */
} Merger_83061F80;

typedef struct PolygonRef_83061F80 {
    int *key;
    Polygon_83061F80 *polygon;
} PolygonRef_83061F80;

typedef struct Vec3_83061F80 {
    float x, y, z;
} Vec3_83061F80;

typedef unsigned char (*CanMergeFn_83061F80)(Polygon_83061F80 *a, Polygon_83061F80 *b);
typedef void (*OnMergeFn_83061F80)(Polygon_83061F80 *a, Polygon_83061F80 *b, Polygon_83061F80 *merged);

extern Vec3_83061F80 *fn_8305D618(Polygon_83061F80 *polygon);
extern unsigned char fn_82810968(Vec3_83061F80 *a, Vec3_83061F80 *b);
extern int fn_8305F828(Merger_83061F80 *self, int **points, int keyA, int keyB, Polygon_83061F80 *a,
                       Polygon_83061F80 *b);
extern void fn_8305FAD8(Merger_83061F80 *self, int **points, int *count);
extern unsigned char fn_83060830(Merger_83061F80 *self, int *points, int count);
extern void fn_8265CAA0(void *p);
extern void fn_83061790(Merger_83061F80 *self, Polygon_83061F80 *polygon);
extern void fn_8306AB80(PolygonList_83061F80 *list, Polygon_83061F80 *polygon);
extern void fn_83065C40(Polygon_83061F80 *polygon);
extern Polygon_83061F80 *fn_83065E50(void);
extern void fn_8305D5F0(Polygon_83061F80 *polygon);
extern void fn_8305E0F8(Polygon_83061F80 *polygon, Merger_83061F80 *self);
extern void fn_8305EB60(Polygon_83061F80 *polygon, int count);
extern void fn_8305D660(Polygon_83061F80 *polygon, int index, int point);
extern void fn_82810208(Vec3_83061F80 *a, Vec3_83061F80 *b, Vec3_83061F80 *out);
extern void fn_82810B78(Vec3_83061F80 *out, Vec3_83061F80 *in);
extern void fn_8305D5F8(Polygon_83061F80 *polygon, Vec3_83061F80 *normal);
extern unsigned char fn_8305DC18(Polygon_83061F80 *polygon);
extern void fn_83061B30(Merger_83061F80 *self, Polygon_83061F80 *polygon);

int fn_83061F80(Merger_83061F80 *self, int *key, PolygonRef_83061F80 refA, PolygonRef_83061F80 refB,
                unsigned char validate, CanMergeFn_83061F80 canMerge, OnMergeFn_83061F80 onMerge)
{
    Polygon_83061F80 *a = refA.polygon;
    Polygon_83061F80 *b = refB.polygon;
    Polygon_83061F80 *merged;
    Vec3_83061F80 *na;
    int *points;
    int *pointsBuf;
    int n;
    int count;
    int i;
    int result;
    Vec3_83061F80 normal;

    if (a != b && (canMerge == 0 || canMerge(a, b)) && fn_82810968(na = fn_8305D618(a), fn_8305D618(b))) {
        count = fn_8305F828(self, &pointsBuf, *key, *refA.key, a, b);
        fn_8305FAD8(self, &pointsBuf, &count);
        n = count;
        points = pointsBuf;
        if (!fn_83060830(self, points, n)) {
            fn_8265CAA0(points);
            return 0;
        }
        if (n < 3) {
            fn_83061790(self, a);
            fn_83061790(self, b);
            fn_8306AB80(&self->list, a);
            a->owner = 0;
            fn_8306AB80(&self->list, b);
            b->owner = 0;
            fn_83065C40(a);
            fn_83065C40(b);
            fn_8265CAA0(points);
            return 1;
        }
        merged = fn_83065E50();
        fn_8305D5F0(merged);
        fn_8305E0F8(merged, self);
        fn_8305EB60(merged, n);
        for (i = 0; i < n; i++) {
            fn_8305D660(merged, i, points[i]);
        }
        fn_82810208(fn_8305D618(a), fn_8305D618(b), &normal);
        fn_82810B78(&normal, &normal);
        fn_8305D5F8(merged, &normal);
        if (onMerge != 0) {
            onMerge(a, b, merged);
        }
        if (validate && !fn_8305DC18(merged)) {
            fn_8306AB80(&self->list, merged);
            merged->owner = 0;
            fn_83065C40(merged);
            fn_8265CAA0(points);
            return 0;
        } else {
            fn_83061790(self, a);
            fn_83061790(self, b);
            fn_83061B30(self, merged);
            fn_8306AB80(&self->list, a);
            a->owner = 0;
            fn_8306AB80(&self->list, b);
            b->owner = 0;
            fn_83065C40(a);
            fn_83065C40(b);
            fn_8265CAA0(points);
            return 1;
        }
    }
    return 0;
}

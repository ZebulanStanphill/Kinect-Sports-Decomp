typedef struct { float x, y, z; } Vec3_83069E68;

typedef struct Node_83069E68 {
    void *f0;
    struct Node_83069E68 *next;
    int f8;
    int fc;
    void *obj;
} Node_83069E68;

typedef struct {
    Node_83069E68 *head;
} List_83069E68;

typedef struct { int w[18]; } Poly_83069E68;
typedef struct { int w[12]; } Builder_83069E68;

extern float lbl_82002C5C;
extern float lbl_8200D8C4;

extern void fn_83069D38(void);
extern void fn_83064788(void *ctx, void *a, int b, void *cb, void *d);
extern int fn_8305D680(void *obj);
extern void fn_8305D688(void *obj, int idx, Vec3_83069E68 *out);
extern Vec3_83069E68 *fn_8305D618(void *obj);
extern void fn_82810328(Vec3_83069E68 *a, Vec3_83069E68 *b, Vec3_83069E68 *out);
extern void fn_82810B78(Vec3_83069E68 *a, Vec3_83069E68 *out);
extern void fn_82810558(Vec3_83069E68 *dir, Vec3_83069E68 *p, float s, Vec3_83069E68 *out);
extern void fn_82810240(Vec3_83069E68 *a, Vec3_83069E68 *b, Vec3_83069E68 *out);
extern float fn_82810280(Vec3_83069E68 *a, Vec3_83069E68 *b);
extern void fn_83061508(Builder_83069E68 *b);
extern void fn_830602B8(Builder_83069E68 *b, int n);
extern void fn_83061F30(Builder_83069E68 *b);
extern void fn_8305F2E8(Poly_83069E68 *p);
extern void fn_8305D5F0(Poly_83069E68 *p);
extern void fn_8305E0F8(Poly_83069E68 *p, Builder_83069E68 *b);
extern void fn_8305EB60(Poly_83069E68 *p, int n);
extern void fn_8305D5F8(Poly_83069E68 *p, Vec3_83069E68 *n);
extern void *fn_8305D7C8(Poly_83069E68 *p);
extern int fn_83060570(void *r, Vec3_83069E68 *v);
extern void fn_8305D660(Poly_83069E68 *p, int idx, int v);
extern void fn_8305D990(Poly_83069E68 *p);
extern void fn_8305F258(Poly_83069E68 *p);

void fn_83069E68(List_83069E68 *list, void *ctx, float f)
{
    Node_83069E68 *n;

    for (n = list->head; n != 0; n = n->next) {
        fn_83064788(ctx, n->obj, 0, (void *)fn_83069D38, n);
    }

    for (n = list->head; n != 0; n = n->next) {
        void *obj = n->obj;
        int i;
        for (i = 0; i < fn_8305D680(obj); i++) {
            float hi = f * lbl_8200D8C4 + lbl_82002C5C;
            float lo = -hi;
            int next = i + 1;
            int j = next != fn_8305D680(obj) ? next : 0;
            Vec3_83069E68 p0;
            Vec3_83069E68 p1;
            Vec3_83069E68 edge;
            Vec3_83069E68 normal;
            Vec3_83069E68 e1;
            Vec3_83069E68 e2;
            Vec3_83069E68 c;
            Vec3_83069E68 quad[4];
            Builder_83069E68 b;
            Poly_83069E68 poly;
            void *r;

            fn_8305D688(obj, i, &p0);
            fn_8305D688(obj, j, &p1);
            fn_82810328(&p1, &p0, &edge);
            fn_82810B78(&edge, &edge);
            fn_82810558(fn_8305D618(obj), &p0, lo, &quad[0]);
            fn_82810558(fn_8305D618(obj), &p1, lo, &quad[1]);
            fn_82810558(fn_8305D618(obj), &p1, hi, &quad[2]);
            fn_82810558(fn_8305D618(obj), &p0, hi, &quad[3]);
            fn_83061508(&b);
            fn_8305F2E8(&poly);
            fn_830602B8(&b, 4);
            fn_8305D5F0(&poly);
            fn_8305E0F8(&poly, &b);
            fn_8305EB60(&poly, 4);
            fn_82810240(&edge, fn_8305D618(obj), &normal);
            fn_82810B78(&normal, &normal);
            fn_8305D5F8(&poly, &normal);
            fn_82810328(&quad[3], &quad[0], &e1);
            fn_82810328(&quad[2], &quad[0], &e2);
            fn_82810240(&e1, &e2, &c);
            r = fn_8305D7C8(&poly);
            if (fn_82810280(&c, &normal) > 0.0f) {
                fn_8305D660(&poly, 0, fn_83060570(r, &quad[0]));
                fn_8305D660(&poly, 3, fn_83060570(r, &quad[1]));
                fn_8305D660(&poly, 2, fn_83060570(r, &quad[2]));
                fn_8305D660(&poly, 1, fn_83060570(r, &quad[3]));
            } else {
                fn_8305D660(&poly, 0, fn_83060570(r, &quad[0]));
                fn_8305D660(&poly, 1, fn_83060570(r, &quad[1]));
                fn_8305D660(&poly, 2, fn_83060570(r, &quad[2]));
                fn_8305D660(&poly, 3, fn_83060570(r, &quad[3]));
            }
            fn_8305D990(&poly);
            fn_83064788(ctx, &poly, 0, 0, 0);
            fn_8305F258(&poly);
            fn_83061F30(&b);
        }
    }
}

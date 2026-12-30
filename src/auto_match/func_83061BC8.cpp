extern "C" {
typedef struct Poly_83061BC8 {
    int f0;
    struct Poly_83061BC8 *next;
    char pad[0x20];
    int f28;
} Poly_83061BC8;

typedef struct Mesh_83061BC8 {
    char *verts;
    Poly_83061BC8 *polys;
    char pad[0x10];
    int n;
    int cap;
} Mesh_83061BC8;

typedef struct V3_83061BC8 {
    int a, b, c;
} V3_83061BC8;

typedef struct MapHdr_83061BC8 {
    int cmp;
    int *head;
    int size;
    int pad;
} MapHdr_83061BC8;

typedef struct KV_83061BC8 {
    void *key;
    int idx;
} KV_83061BC8;

extern void fn_83062778(MapHdr_83061BC8 *, const float *, const void *);
extern int *fn_83065B90(int);
extern void fn_83065BA8(void *);
extern void fn_83062A80(int *, MapHdr_83061BC8 *, const KV_83061BC8 *);
extern int fn_8305D680(Poly_83061BC8 *);
extern int fn_8305D670(Poly_83061BC8 *, int);
extern void fn_8305D660(Poly_83061BC8 *, int, int);
extern void fn_8305E840(Poly_83061BC8 *, int);
extern void fn_8306AB80(Poly_83061BC8 **, Poly_83061BC8 *);
extern void fn_83065C40(Poly_83061BC8 *);
extern void fn_8265CA20(void *);
}

struct Iter_83061BC8 {
    int *node;

    Iter_83061BC8()
    {
    }
};

extern "C" Iter_83061BC8 fn_82825F40(MapHdr_83061BC8 *, int, int *);

struct Map_83061BC8 {
    MapHdr_83061BC8 hdr;

    __forceinline ~Map_83061BC8()
    {
        fn_82825F40(&hdr, *hdr.head, hdr.head);
        fn_8265CA20(hdr.head);
    }
};

extern "C" int fn_83061BC8(Mesh_83061BC8 *m, float eps)
{
    char dummy;
    int it[2];
    Map_83061BC8 map;
    int *A, *B, *C;
    int cnt, i, k, v;
    Poly_83061BC8 *poly;

    cnt = 0;
    {
        float e = eps;
        fn_83062778(&map.hdr, &e, &dummy);
    }
    A = fn_83065B90(m->n << 2);
    B = fn_83065B90(m->n << 2);
    C = fn_83065B90(m->n << 2);
    for (i = 0; i < m->n; i++) {
        KV_83061BC8 kv;
        kv.key = (V3_83061BC8 *)m->verts + i;
        kv.idx = i;
        fn_83062A80(it, &map.hdr, &kv);
        A[i] = ((int *)it[0])[4];
        B[i] = -1;
    }
    for (poly = m->polys; poly != 0; poly = poly->next) {
        k = 0;
        if (0 < fn_8305D680(poly)) {
            do {
                v = A[fn_8305D670(poly, k)];
                if (B[v] == -1) {
                    C[cnt] = v;
                    B[v] = cnt;
                    cnt++;
                }
                k++;
            } while (k < fn_8305D680(poly));
        }
    }
    if (cnt < m->n) {
        int *nv;
        for (poly = m->polys; poly != 0; poly = poly->next) {
            k = 0;
            if (0 < fn_8305D680(poly)) {
                do {
                    fn_8305D660(poly, k, B[A[fn_8305D670(poly, k)]]);
                    k++;
                } while (k < fn_8305D680(poly));
            }
        }
        fn_83065BA8(A);
        fn_83065BA8(B);
        nv = fn_83065B90(cnt * 12);
        for (i = 0; i < cnt; i++)
            ((V3_83061BC8 *)nv)[i] = ((V3_83061BC8 *)m->verts)[C[i]];
        fn_83065BA8(m->verts);
        m->verts = (char *)nv;
        m->n = cnt;
        m->cap = cnt;
        fn_83065BA8(C);
        poly = m->polys;
        while (poly != 0) {
            unsigned char drop = 0;
            unsigned char again;
            do {
                int cur;
                again = 0;
                if (fn_8305D680(poly) < 3) {
                    drop = 1;
                    break;
                }
                cur = fn_8305D670(poly, fn_8305D680(poly) - 1);
                k = 0;
                if (0 < fn_8305D680(poly)) {
                    do {
                        int prev = cur;
                        cur = fn_8305D670(poly, k);
                        if (cur == prev) {
                            fn_8305E840(poly, k);
                            again = 1;
                        }
                        k++;
                    } while (k < fn_8305D680(poly));
                }
            } while (again);
            if (drop) {
                Poly_83061BC8 *dead = poly;
                poly = poly->next;
                fn_8306AB80(&m->polys, dead);
                dead->f28 = 0;
                fn_83065C40(dead);
            } else {
                poly = poly->next;
            }
        }
        return 1;
    } else {
        fn_83065BA8(A);
        fn_83065BA8(B);
        fn_83065BA8(C);
        return 0;
    }
}

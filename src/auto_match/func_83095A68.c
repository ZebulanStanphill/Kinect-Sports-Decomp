typedef unsigned char U8;
typedef unsigned short U16;
typedef unsigned int U32;

typedef union Elem_83095A68 {
    U32 w;
    struct {
        U16 a;
        U16 b;
    } h;
} Elem_83095A68;

typedef struct Array_83095A68 {
    Elem_83095A68 *data;
    int count;
    U32 cap;
} Array_83095A68;

typedef struct Alloc_83095A68 {
    int pad[4];
    int heap;
} Alloc_83095A68;

extern Alloc_83095A68 *fn_82CE5410(void);
extern int fn_82CE6310(int heap, void *arr, int newcap, int elemSize);
extern char *lbl_831BCF54[];

void fn_83095A68(Array_83095A68 *param_1, int param_2, int *param_3)
{
    Elem_83095A68 *src;
    Elem_83095A68 *end;
    Elem_83095A68 *dst;
    int n;
    int idx;
    int heap;
    int cap;
    int newcap;

    n = 0;
    src = param_1->data;
    end = src + param_1->count;
    dst = src;
    for (; src < end; src++) {
        idx = ((int *)*param_3)[src->h.b];
        if (idx >= 0) {
            dst->w = src->w;
            dst->h.b = (U16)idx;
            dst++;
            *(short *)(lbl_831BCF54[src->h.a & 1] + idx * 16 + param_2) = (short)n;
            n++;
        }
    }
    heap = fn_82CE5410()->heap;
    cap = (int)(param_1->cap & 0x3fffffff);
    if (cap < n) {
        newcap = cap * 2;
        if (n >= newcap) {
            newcap = n;
        }
        fn_82CE6310(heap, param_1, newcap, 4);
    }
    param_1->count = n;
}

typedef unsigned char U8;
typedef unsigned short U16;
typedef unsigned int U32;
typedef unsigned __int64 U64;
typedef signed char S8;
typedef signed short S16;
typedef signed int S32;
typedef __int64 S64;

typedef struct {
    U16 key;
    U16 val;
} Entry_8308B898;

typedef struct {
    Entry_8308B898 *data;
    int count;
    U32 cap;
} Array_8308B898;

extern int fn_82CE5410(void);
extern void fn_82CE6310(int heap, void *arr, int newCap, int elemSize);

void fn_8308B898(Array_8308B898 *arr, int unused, unsigned int val, U16 k1, U16 k2,
                 short *out1, short *out2)
{
    int n = arr->count + 2;
    int heap = *(int *)(fn_82CE5410() + 0x10);
    int cap = arr->cap & 0x3fffffff;
    Entry_8308B898 *p;

    if (cap < n) {
        int newCap = cap * 2;
        if (n >= newCap) {
            newCap = n;
        }
        fn_82CE6310(heap, arr, newCap, 4);
    }
    arr->count = n;
    p = &arr->data[n - 3];
    p[2] = p[0];
    p--;
    while (k2 < p->key) {
        p[2] = p[0];
        p--;
    }
    while (k2 == p->key && val < p->val) {
        p[2] = p[0];
        p--;
    }
    p[2].key = k2;
    p[2].val = (U16)val;
    *out2 = (short)(p - arr->data) + 2;
    while (k1 < p->key) {
        p[1] = p[0];
        p--;
    }
    while (k1 == p->key && val < p->val) {
        p[1] = p[0];
        p--;
    }
    p[1].val = (U16)val;
    p[1].key = k1;
    *out1 = (short)(p - arr->data) + 1;
}

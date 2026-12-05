typedef struct Value_828EFBE8 {
    unsigned char bytes[0x35];
} Value_828EFBE8;

typedef struct Pair_828EFBE8 {
    unsigned __int64 first;
    Value_828EFBE8 second;

    Pair_828EFBE8(const unsigned __int64 &k, const Value_828EFBE8 &v) : first(k), second(v)
    {
    }
} Pair_828EFBE8;

typedef struct Node_828EFBE8 {
    struct Node_828EFBE8 *left;
    struct Node_828EFBE8 *parent;
    struct Node_828EFBE8 *right;
    unsigned int key[2];
    Value_828EFBE8 value;
} Node_828EFBE8;

typedef struct Map_828EFBE8 {
    int f0;
    Node_828EFBE8 *head;
    int size;
} Map_828EFBE8;

typedef struct Iter_828EFBE8 {
    Node_828EFBE8 *node;
} Iter_828EFBE8;

extern "C" Node_828EFBE8 *fn_828EEAA8(Map_828EFBE8 *m, const unsigned __int64 *key);
extern "C" unsigned char fn_828A0C20(const unsigned __int64 *a, const unsigned int *b);
extern "C" Iter_828EFBE8 *fn_828EFB68(Iter_828EFBE8 *out, Map_828EFBE8 *m, Node_828EFBE8 *where,
                                      const Pair_828EFBE8 *val);

extern "C" Value_828EFBE8 *fn_828EFBE8(Map_828EFBE8 *m, const unsigned __int64 *key)
{
    Node_828EFBE8 *n;
    Iter_828EFBE8 it;

    n = fn_828EEAA8(m, key);
    if (n == m->head || fn_828A0C20(key, n->key)) {
        Pair_828EFBE8 p(*key, Value_828EFBE8());
        n = fn_828EFB68(&it, m, n, &p)->node;
    }
    return &n->value;
}

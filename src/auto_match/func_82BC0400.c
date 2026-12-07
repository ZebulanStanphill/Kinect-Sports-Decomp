typedef struct Vec_82BC0400 {
    int pad0;
    unsigned int size;
} Vec_82BC0400;

typedef struct Tab_82BC0400 {
    unsigned int n;
    unsigned int count;
    int *buckets;
    int (*eq)(unsigned int, unsigned int);
    unsigned int (*hash)(unsigned int);
    unsigned int heap;
} Tab_82BC0400;

extern unsigned int *fn_82B7BD28(unsigned int heap, int size);
extern void fn_82BA03B8(Vec_82BC0400 *vec, unsigned int heap);
extern unsigned int *fn_82BC0110(Vec_82BC0400 *vec, int index);
extern void fn_82BC01C0(Tab_82BC0400 *t);

void fn_82BC0400(Tab_82BC0400 *t, unsigned int key)
{
    unsigned int h = t->hash(key);
    int *buckets = t->buckets;
    int index = (t->n - 1) & h;
    Vec_82BC0400 *bucket;

    if (buckets[index] == 0) {
        unsigned int heap = t->heap;
        unsigned int *block = fn_82B7BD28(heap, 0x14);
        Vec_82BC0400 *vec = (Vec_82BC0400 *)(block + 1);
        *block = heap;
        if (vec != 0) {
            fn_82BA03B8(vec, t->heap);
        } else {
            vec = 0;
        }
        t->buckets[index] = (int)vec;
    }
    bucket = (Vec_82BC0400 *)t->buckets[index];
    *fn_82BC0110(bucket, 0) = key;
    if (bucket->size > t->n) {
        fn_82BC01C0(t);
    }
    t->count++;
}

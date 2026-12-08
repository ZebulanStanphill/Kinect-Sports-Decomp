typedef struct Array_82E09740 {
    void **data;
    int size;
    int capacityAndFlags;
} Array_82E09740;

typedef struct Router_82E09740 {
    char pad[0x10];
    void *heap;
} Router_82E09740;

extern void *fn_82CFFFC8(void *map);
extern void *fn_82D00020(void *map, void *it);
extern void *fn_82D00060(void *map, void *it);
extern void fn_82D002F0(char *out, void *map, void *it);
extern Router_82E09740 *fn_82CE5410(void);
extern void fn_82CE63B0(void *heap, Array_82E09740 *a, int elemSize);

typedef struct Bool_82E09740 { char v; } Bool_82E09740;

static __forceinline char IsValid_82E09740(void *map, void *it)
{
    char b;
    fn_82D002F0(&b, map, it);
    return b;
}

static __forceinline void PushBack_82E09740(Array_82E09740 *a, void *v)
{
    Router_82E09740 *r = fn_82CE5410();
    if (a->size == (a->capacityAndFlags & 0x3fffffff))
        fn_82CE63B0(r->heap, a, 4);
    {
        int n = a->size;
        a->size = n + 1;
        a->data[n] = v;
    }
}

void fn_82E09740(char *self, Array_82E09740 *out)
{
    void *map = self + 0xc;
    void *it;

    for (it = fn_82CFFFC8(map); IsValid_82E09740(map, it); it = fn_82D00060(map, it))
        PushBack_82E09740(out, fn_82D00020(map, it));
}

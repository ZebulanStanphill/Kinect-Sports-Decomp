typedef struct Entry {
    void *a;
    void *b;
} Entry;

typedef struct Arr {
    char pad[0x10];
    Entry *data;
    int count;
} Arr;

extern int fn_82CFBBF0(void *p, void *arg);
extern void fn_82CED5B8(void **p);

void fn_82E14DE8(Arr *arr, void *arg)
{
    int i;
    int n;
    int *dst;
    int *src;
    int off;
    Entry *e;

    for (i = 0; i < arr->count; i++) {
        if (fn_82CFBBF0((void *)((unsigned int)arr->data[i].a & ~1U), arg) == 0) {
            e = &arr->data[i];
            fn_82CED5B8(&e->b);
            fn_82CED5B8(&e->a);
            arr->count--;
            if (arr->count != i) {
                dst = (int *)&arr->data[i]; src = (int *)&arr->data[arr->count]; for (n = 0; n != 2; n++) dst[n] = src[n];
            }
            return;
        }
    }
}

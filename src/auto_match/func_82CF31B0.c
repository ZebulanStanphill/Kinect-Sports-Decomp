typedef struct Router_82CF31B0 {
    char pad[0x10];
    void *heap;
} Router_82CF31B0;

typedef struct Obj_82CF31B0 {
    char pad[0x14];
    int f14;
} Obj_82CF31B0;

extern void fn_82CF2CF0(void *a, Obj_82CF31B0 *obj, void *c, void **outData, int *outSize, int e);
extern void fn_82CF0388(void *data, void *d, int f14, int size);
extern Router_82CF31B0 *fn_82CE5410(void);
extern void fn_82CE5338(void *heap, void *p);

void fn_82CF31B0(void *a, Obj_82CF31B0 *obj, void *c, void *d, int e)
{
    void *data = 0;
    int size = 0;
    void *buf;

    fn_82CF2CF0(a, obj, c, &data, &size, e);
    buf = data;
    if (buf != 0) {
        fn_82CF0388(buf, d, obj->f14, size);
        fn_82CE5338(fn_82CE5410()->heap, buf);
    }
}

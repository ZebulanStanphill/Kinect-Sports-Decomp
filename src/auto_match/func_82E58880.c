typedef struct {
    char pad[0x48];
    char list[0x68];
    unsigned int count;
} Obj;
extern void fn_82E57B08(void *list, unsigned int idx, void ***out);
extern void fn_82E4FE40(void *p);
extern void fn_82F37588(void *list, int arg);

int fn_82E58880(Obj *o)
{
    unsigned short i;
    void **item;

    for (i = 0; i < o->count; i++) {
        void *p;
        fn_82E57B08(o->list, i, &item);
        p = *item;
        if (p != 0) {
            fn_82E4FE40(p);
        }
    }
    fn_82F37588(o->list, 0);
    o->count = 0;
    return 0;
}

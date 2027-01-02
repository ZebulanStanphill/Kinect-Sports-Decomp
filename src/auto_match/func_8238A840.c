extern void *fn_822AA770(void *);
extern int fn_822CEEC8(void);
extern void *fn_824CCD80(void *);
extern void fn_825603C8(void *, void *, int);
extern void fn_825605B0(void *, void *);
extern void *fn_82566CA8(void *, void *, int, void *, int, int, float, int);
extern void fn_82372CA0(void *);
extern void fn_822AEA70(void *, void *);
extern void fn_825521F0(float, float, void *);
extern char lbl_821B44D4[];
extern float lbl_8218E8E8;

struct Cb_8238A840 {
    void *vtbl;
    int pad[3];
    void *self;
};

struct Arg_8238A840 {
    int pad[4];
    int zero;
};

void fn_8238A840(char *param_1, int param_2)
{
    char *obj = *(char **)(param_1 + 8);
    int arr[2];
    *(int *)(param_1 + 0xc) = param_2;
    if (param_2 == 4) {
        int *ptr;
        char *a;
        void *b;
        struct Cb_8238A840 cb;
        struct Arg_8238A840 arg;
        void **tbl = **(void ****)(obj + 8);
        int idx = *(int *)(obj + 0xcc);

        arr[0] = *(int *)(obj + 0x2d4);
        arr[1] = *(int *)(obj + 0x2d8);
        a = (char *)fn_822AA770(tbl[idx]);
        ptr = fn_822CEEC8() ? &arr[0] : &arr[1];
        b = fn_824CCD80(*(void **)(a + 0x24));
        fn_825603C8(b, param_1 + 0x10, 1);
        fn_825605B0(b, param_1 + 0x94);
        *(void **)(param_1 + 0x190) =
            fn_82566CA8(*(void **)(obj + 0x9b4), ptr, 0, param_1 + 0x10, 0, 0, 0.0f, 0);
        fn_82372CA0(obj);
        cb.vtbl = lbl_821B44D4;
        cb.self = &cb;
        fn_822AEA70(*(void **)(obj + 8), &cb);
        arg.zero = 0;
        fn_825521F0(0.0f, lbl_8218E8E8, &arg);
    }
}

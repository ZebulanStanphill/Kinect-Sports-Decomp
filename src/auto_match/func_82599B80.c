typedef struct Mgr_82599B80 {
    int ready;
    int pad;
    int lock;
} Mgr_82599B80;

typedef struct Obj_82599B80 {
    int pad[10];
    unsigned int limit;
} Obj_82599B80;

extern void fn_82522838(void);
extern int fn_82522CF8(Obj_82599B80 *obj, char *p);
extern int fn_82522E60(char *p, unsigned int size);
extern int fn_8259A230(void);
extern void fn_8259C458_dummy(void);
extern Obj_82599B80 *fn_8259C458(int key);
extern void fn_8259C5D8(int *lock, int a, int b);
extern void fn_8259C738(int *lock);
extern int fn_82A1BB18(void);
extern int lbl_8326B7D0[];
extern Mgr_82599B80 *lbl_832767CC;

int fn_82599B80(int param_1, char *ptr, unsigned int size)
{
    Mgr_82599B80 *mgr;
    Obj_82599B80 *obj;
    unsigned int old;
    int result;

    if (size > 0x10) {
        if (lbl_832767CC == 0) {
            fn_82522838();
            if (lbl_832767CC == 0) {
                fn_82522838();
            }
        }
        mgr = lbl_832767CC;
        if (mgr->ready == 0) {
            fn_82522838();
        }
        fn_8259C5D8(&mgr->lock, 1, fn_82A1BB18() + 1);
        fn_82A1BB18();
        obj = fn_8259C458(lbl_8326B7D0[fn_8259A230()]);
        old = obj->limit;
        obj->limit = 0x10;
        result = fn_82522CF8(obj, ptr + size - 0x10);
        if (old > 0x10) {
            old = 0x10;
        }
        obj->limit = old;
        fn_82A1BB18();
        fn_8259C738(&mgr->lock);
    } else {
        result = fn_82522E60(ptr, size);
    }
    return result;
}

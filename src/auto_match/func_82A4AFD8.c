typedef struct Lock_82A4AFD8 Lock_82A4AFD8;

typedef struct LockVt_82A4AFD8 {
    void *slot0;
    void *slot1;
    void (*Enter)(Lock_82A4AFD8 *self);
    void *slot3;
    void *slot4;
    void (*Leave)(Lock_82A4AFD8 *self);
} LockVt_82A4AFD8;

struct Lock_82A4AFD8 {
    LockVt_82A4AFD8 *vt;
};

typedef struct Base_82A4AFD8 {
    int f0;
} Base_82A4AFD8;

typedef struct Item_82A4AFD8 {
    int f0;
    Base_82A4AFD8 base;   /* 0x4 */
} Item_82A4AFD8;

typedef struct Obj_82A4AFD8 {
    int f0;
    char sub4[0x18];
    Lock_82A4AFD8 lock;   /* 0x1c */
    char pad20[0x24];
    int f44;
    int f48;
    int f4c;
} Obj_82A4AFD8;

extern int fn_82A5C010(char *sub, Base_82A4AFD8 *key, int *result,
                       int a2, int a3, int a4, int a5, int a7,
                       int f44, int f4c, int a8, Lock_82A4AFD8 *lock, int a9);

int fn_82A4AFD8(Obj_82A4AFD8 *o, int a2, int a3, int a4, int a5,
                Item_82A4AFD8 *p6, int a7, int a8, int a9, int *out)
{
    Lock_82A4AFD8 *lk;
    Base_82A4AFD8 *key;
    int result;
    int r;

    lk = &o->lock;
    lk->vt->Enter(lk);
    key = p6 != 0 ? &p6->base : 0;
    result = 0;
    r = fn_82A5C010(o->sub4, key, &result, a2, a3, a4, a5, a7,
                    o->f44, o->f4c, a8, lk, a9);
    if (r >= 0) {
        *out = result;
    }
    lk->vt->Leave(lk);
    return r;
}

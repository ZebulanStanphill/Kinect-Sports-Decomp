typedef char *va_list;

extern void __cdecl __va_start(va_list *, ...);

typedef struct Obj_82705270 Obj_82705270;

typedef struct Vtbl_82705270 {
    char pad[0x5c];
    int (*getId)(Obj_82705270 *);
} Vtbl_82705270;

struct Obj_82705270 {
    Vtbl_82705270 *vt;
};

extern int fn_82682D30(int, int, void *, unsigned int);
extern __int64 fn_82693410(void);
extern int fn_82696330(void *);
extern int fn_826C7870(int, int, void *, int, va_list);
extern int fn_82700C78(int, int, void *, void *, int, va_list);
extern void *fn_82704A98(int, int);

int fn_82705270(int self, int arg2, unsigned int arg3, int arg4, ...)
{
    __int64 endTime;
    void *hook;
    int result;
    va_list ap;
    char buf[16];
    __int64 *elapsed;

    if (*(unsigned int *)(self + 0x68) == 0)
        return 0;
    elapsed = (__int64 *)(self + 0xb58);
    {
        __int64 startTime = fn_82693410();
        __va_start(&ap, arg4);
        buf[0] = 0;
        {
            int *count = (int *)(self + 0xb88);
            *count = *count + 1;
        }
        if (*(unsigned int *)(self + 0xa00) == 0 || (hook = fn_82704A98(self, arg2)) == 0) {
            result = fn_826C7870(*(int *)(self + 0x68), arg2, buf, arg4, ap);
        } else {
            result = fn_82700C78(self, arg2, hook, buf, arg4, ap);
        }
        if ((result & 0xff) != 0 && arg3 != 0) {
            Obj_82705270 *obj = *(Obj_82705270 **)(self + 0x68);
            fn_82682D30(self, obj->vt->getId(obj), buf, arg3);
        }
        fn_82696330(buf);
        endTime = fn_82693410();
        {
            __int64 delta = endTime - startTime;
            *elapsed = *elapsed + delta;
        }
    }
    return result;
}

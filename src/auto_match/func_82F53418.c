typedef struct Lock_82F53418 {
    void *object;
    void *rep;
} Lock_82F53418;

extern void fn_82F52F30(Lock_82F53418 *lock, int id);
extern void fn_8265CAA0(void *object);
extern void fn_8251FB08(void *rep);
extern int fn_82F53270(void *self, void *object, int a, int b);

int fn_82F53418(void *self, int a, int b)
{
    Lock_82F53418 lock;
    void *object;
    int result;

    fn_82F52F30(&lock, a);
    object = lock.object;
    if (object == 0) {
        fn_8265CAA0(0);
        if (lock.rep != 0)
            fn_8251FB08(lock.rep);
        return 0;
    }
    result = fn_82F53270(self, object, a, b);
    fn_8265CAA0(object);
    if (lock.rep != 0)
        fn_8251FB08(lock.rep);
    return result;
}

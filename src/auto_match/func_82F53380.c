typedef struct Object_82F53380 {
    char pad0[0x44];
    int flag; /* 0x44 */
} Object_82F53380;

typedef struct Lock_82F53380 {
    Object_82F53380 *object;
    void *rep;
} Lock_82F53380;

extern void fn_82F52F30(Lock_82F53380 *lock, int id);
extern void fn_8265CAA0(void *object);
extern void fn_8251FB08(void *rep);
extern int fn_82F53270(void *self, void *object, int id, int b);

int fn_82F53380(void *self, int id, unsigned char flag, int b)
{
    Lock_82F53380 lock;
    Object_82F53380 *object;
    int result;

    fn_82F52F30(&lock, id);
    object = lock.object;
    if (object == 0) {
        fn_8265CAA0(0);
        if (lock.rep != 0)
            fn_8251FB08(lock.rep);
        return 0;
    }
    object->flag = flag;
    result = fn_82F53270(self, object, id, b);
    fn_8265CAA0(object);
    if (lock.rep != 0)
        fn_8251FB08(lock.rep);
    return result;
}

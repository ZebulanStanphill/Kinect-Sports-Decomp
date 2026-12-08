struct Allocator_825990F0 {
    virtual void v000();
    virtual void v004();
    virtual void blockFree(void *p, int numBytes); /* 0x08 */
};

struct Memory_825990F0 {
    char pad0[0x10];
    Allocator_825990F0 *allocator; /* 0x10 */
};

struct Mode_825990F0 {
    int value;
    Mode_825990F0(int v) : value(v) {}
};

struct System_825990F0 {
    virtual void v000();
    virtual void v004();
    virtual void v008();
    virtual void v00c();
    virtual void Register(void *entry, Mode_825990F0 mode); /* 0x10 */
};

struct Instance_825990F0;

struct Singleton_825990F0 {
    void *first;                  /* 0x00 */
    Instance_825990F0 *instance;  /* 0x04 */
    char entry[1];                /* 0x08 */
};

extern "C" {
Singleton_825990F0 *fn_82599308(void);
void fn_82CE78C0(void);
System_825990F0 *fn_82CE7310(void);
Memory_825990F0 *fn_82CE5410(void);
void fn_82CE95A8(Instance_825990F0 *instance);
}

extern "C" void fn_825990F0(void)
{
    if (fn_82599308()->instance != 0) {
        Instance_825990F0 *instance = fn_82599308()->instance;
        if (instance != 0) {
            fn_82CE95A8(instance);
            fn_82CE5410()->allocator->blockFree(instance, 0x1c0);
        }
        fn_82599308()->instance = 0;
    }
    fn_82CE78C0();
    fn_82CE7310()->Register(fn_82599308()->entry, Mode_825990F0(3));
    fn_82599308();
    fn_82599308()->first = 0;
}

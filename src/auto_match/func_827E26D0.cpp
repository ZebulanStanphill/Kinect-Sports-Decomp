extern "C" void fn_822315A0(void *rep);

struct Shared_827E26D0 {
    void *ptr;
    void *rep;

    ~Shared_827E26D0()
    {
        if (rep != 0)
            fn_822315A0(rep);
    }
};

struct Worker_827E26D0 {
    virtual ~Worker_827E26D0();
    virtual void vf04();
    virtual void Stop(); /* 0x08 */
};

struct Obj_827E26D0 {
    char pad00[0x18];
    Shared_827E26D0 shared; /* 0x18 */
    int field20;
    Worker_827E26D0 *worker; /* 0x24 */

    ~Obj_827E26D0();
};

Obj_827E26D0::~Obj_827E26D0()
{
    if (worker != 0) {
        worker->Stop();
        delete worker;
    }
}

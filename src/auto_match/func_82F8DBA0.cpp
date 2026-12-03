// Counted link to an object that keeps a list of its links (constructor fn_82F8EF78,
// destructor fn_82F8F000, get fn_82F93A00).
template <class T> class WeakRef_82F91510
{
  public:
    explicit WeakRef_82F91510(T *target);
    virtual ~WeakRef_82F91510();
    T *get();

  private:
    T *target;
    char entry[0x20];
};

// A service-gateway session object (constructor fn_82F8DD20, class allocator fn_82F8F070 /
// fn_82F8F098).
class Session_82F8DBA0
{
  public:
    Session_82F8DBA0();
    static void *operator new(unsigned int size);
    static void operator delete(void *block);
    int Init(unsigned int arg);                                           // fn_82F8E4A0
    int Run(unsigned int first, unsigned int second, unsigned int third); // fn_82F8DDF0

  private:
    char data[0xa0];
};

// Creates a session, initialises it and runs it once.
extern "C" int fn_82F8DBA0(unsigned int first, unsigned int second, unsigned int arg, unsigned int third)
{
    WeakRef_82F91510<Session_82F8DBA0> session(new Session_82F8DBA0());
    if (session.get() == 0)
        return 0x8007000E;
    int hr = session.get()->Init(arg);
    if (hr < 0)
        return hr;
    return session.get()->Run(first, second, third);
}

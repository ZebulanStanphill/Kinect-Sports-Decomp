// Critical section wrapper (constructor fn_82F93840, destructor fn_82F938B0).
class CritSec_82F93840
{
  public:
    CritSec_82F93840();
    virtual ~CritSec_82F93840();

  private:
    char cs[0x1c];
    int f20;
};

// Holds a critical section entered for as long as it lives (constructor fn_82F90628,
// destructor fn_82F90680).
class ScopedLock_82F90628
{
  public:
    explicit ScopedLock_82F90628(CritSec_82F93840 *lock);
    virtual ~ScopedLock_82F90628();

  private:
    CritSec_82F93840 *lock;
    int count;
};

// Logging interface; the level helpers all forward to Log. The first two slots are the
// weak-link Add/Remove that every object a WeakRef_82F91510 points to has.
class __declspec(novtable) Logger_82F96B00
{
  public:
    Logger_82F96B00();
    virtual void AddLink(void *entry) = 0;
    virtual void RemoveLink(void *entry) = 0;
    virtual void Trace(int hr, const char *message);
    virtual void Info(int hr, const char *message);
    virtual void Warning(int hr, const char *message);
    virtual void FlaggedWarning(int hr, const char *message);
    virtual void Error(int hr, const char *message);
    virtual void Failure(int hr, const char *message);
    virtual void Fatal(int hr, const char *message);
    virtual void Log(char flag, int level, int hr, const char *message) = 0;
    virtual void LogLevel(int level, int hr, const char *message);
};

// Counted link to an object that keeps a list of its links (constructors fn_82F91510 and
// fn_82F8EF78, destructor fn_82F8F000, get fn_82F93A00, reset fn_82F91548, assignment fn_82F95328).
template <class T> class WeakRef_82F91510
{
  public:
    WeakRef_82F91510();
    explicit WeakRef_82F91510(T *target);
    virtual ~WeakRef_82F91510();
    T *get();
    void reset(T *target);
    WeakRef_82F91510 &operator=(WeakRef_82F91510 &other);

  private:
    T *target;
    char entry[0x20];
};

class Listener_82F915E8
{
  public:
    virtual void Notify();
};

// Set of listeners (constructor fn_82F915E8, destructor fn_82F90AC8).
class ListenerSet_82F915E8
{
  public:
    class iterator
    {
      public:
        Listener_82F915E8 *&operator*() const;
        iterator operator++(int);
        bool operator!=(const iterator &other) const;

      private:
        void *container;
        void *node;
    };

    struct insert_result {
        iterator where;
        bool inserted;
    };

    ListenerSet_82F915E8();
    ~ListenerSet_82F915E8();
    iterator begin();
    iterator end();
    insert_result insert(Listener_82F915E8 *const &value);
    void clear();

  private:
    void *alloc;
    void *head;
    unsigned int size;
};

class __declspec(novtable) Service_82F90990
{
  public:
    virtual void AddLink(void *entry) = 0;
    virtual void RemoveLink(void *entry) = 0;
};

class __declspec(novtable) Query_82F909C8
{
  public:
    virtual int Poll(int value);
};

class __declspec(novtable) ServiceBase_82F90960 : public Service_82F90990, public Query_82F909C8
{
  public:
    ServiceBase_82F90960();
    virtual int Update() = 0;
    virtual int Request(int a, int b, int c, int d, Listener_82F915E8 *listener) = 0;
};

// Base of the service-gateway (SG) enumerator.
class SgEnumeratorBase_82F90840 : public ServiceBase_82F90960, public Logger_82F96B00
{
  public:
    SgEnumeratorBase_82F90840();
    ~SgEnumeratorBase_82F90840();
    virtual int Update();
    virtual int Request(int a, int b, int c, int d, Listener_82F915E8 *listener);
    virtual int StartQuery() = 0;
    virtual int CheckQuery() = 0;
    virtual int Answer(int a, int b, int c, int d) = 0;
    virtual void Log(char flag, int level, int hr, const char *message);

    int Refresh();
    void FailQuery(int hr);
    void NotifyListeners();
    bool AnySignedIn();

    CritSec_82F93840 lock;                    /* 0x0c */
    WeakRef_82F91510<Logger_82F96B00> logger; /* 0x30 */
    int state;                                /* 0x58 */
    unsigned int lastUpdate;                  /* 0x5c */
    unsigned int signInTime;                  /* 0x60 */
    bool signedIn;                            /* 0x64 */
    ListenerSet_82F915E8 listeners;           /* 0x68 */
};

extern "C" unsigned int fn_82A1F2F8();

int SgEnumeratorBase_82F90840::Update()
{
    ScopedLock_82F90628 guard(&lock);
    switch (state) {
    case 0:
        break;
    case 1: {
        int hr = CheckQuery();
        if (hr < 0) {
            FailQuery(hr);
            return hr;
        }
        if (hr != 0x540002)
            NotifyListeners();
        break;
    }
    case 2: {
        if (signInTime != 0) {
            bool anySignedIn = AnySignedIn();
            if (!signedIn && anySignedIn) {
                signedIn = true;
                signInTime = 0;
            } else {
                signedIn = anySignedIn;
            }
        }
        unsigned int now = fn_82A1F2F8();
        if (now - signInTime >= 300000 || signInTime == 0) {
            int hr = Refresh();
            if (hr < 0)
                return hr;
        }
        break;
    }
    default:
        return 0x80540012;
    }
    return 0;
}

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

struct XOverlapped_82F8E3D8 {
    unsigned int InternalLow;
    unsigned int InternalHigh;
    unsigned int InternalContext;
    void *hEvent;
    void *pCompletionRoutine;
    unsigned int dwCompletionContext;
    unsigned int dwExtendedError;
};

extern "C" {
void fn_82F93988(void *block);
void *fn_82F93910(unsigned int size);
int fn_82A1E658(void *handle);
void *fn_82A1E6A0(void *attributes, int manualReset, int initialState, const char *name);
int fn_82A1C098(XOverlapped_82F8E3D8 *overlapped);
unsigned int fn_82CE2220(const char *server, unsigned int count, unsigned int *bufferSize, void **enumerator);
unsigned int fn_82A1E988(void *enumerator, void *buffer, unsigned int bufferSize, unsigned int *itemCount,
                         XOverlapped_82F8E3D8 *overlapped);
void *memset(void *dest, int value, unsigned int count);
}

// Enumerates the title's service gateways with XTitleServerCreateEnumerator and XEnumerate.
class SgEnumerator_82F8E3D8 : public SgEnumeratorBase_82F90840
{
  public:
    ~SgEnumerator_82F8E3D8();
    virtual int StartQuery();
    virtual int CheckQuery();
    virtual int Answer(int a, int b, int c, int d);

    unsigned int serverCount;        /* 0x74 */
    XOverlapped_82F8E3D8 overlapped; /* 0x78 */
    void *enumerator;                /* 0x94 */
    void *servers;                   /* 0x98 */
};

#define HRESULT_FROM_WIN32(x)                                                                                \
    ((int)(x) <= 0 ? ((int)(x)) : ((int)(((x) & 0x0000FFFF) | (7 << 16) | 0x80000000)))

int SgEnumerator_82F8E3D8::StartQuery()
{
    ScopedLock_82F90628 guard(&lock);
    if (servers != 0) {
        fn_82F93988(servers);
        servers = 0;
    }
    serverCount = 0;
    if (!AnySignedIn())
        return 0x8054002C;
    unsigned int bufferSize;
    unsigned int result = fn_82CE2220(0, 10, &bufferSize, &enumerator);
    if (result != 0) {
        Failure(result, "XTitleServerCreateEnumerator");
        return HRESULT_FROM_WIN32(result);
    }
    servers = fn_82F93910(bufferSize);
    if (servers == 0)
        return 0x8007000E;
    memset(&overlapped, 0, sizeof(overlapped));
    overlapped.hEvent = fn_82A1E6A0(0, 0, 0, 0);
    result = fn_82A1E988(enumerator, servers, bufferSize, 0, &overlapped);
    if (result != 997 && result != 0) {
        Failure(result, "XEnumerate");
        return HRESULT_FROM_WIN32(result);
    }
    Info(0, "Successfully kicked off SG query");
    return 0;
}

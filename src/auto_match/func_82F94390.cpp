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

struct InAddr_82F94060 {
    unsigned int s_addr;
};

extern "C" int XNetUnregisterInAddr(InAddr_82F94060 address);
extern "C" int XNetServerToInAddr(InAddr_82F94060 server, unsigned int serviceId, InAddr_82F94060 *address);

class __declspec(novtable) Address_82F96408
{
  public:
    virtual void v00() = 0;
    virtual void v04() = 0;
    virtual void v08() = 0;
};

// A server address registered with XNetServerToInAddr, released when destroyed.
class SgAddress_82F94060 : public Logger_82F96B00, public Address_82F96408
{
  public:
    SgAddress_82F94060();
    virtual ~SgAddress_82F94060();
    virtual void AddLink(void *entry);
    virtual void RemoveLink(void *entry);
    virtual void Log(char flag, int level, int hr, const char *message);
    virtual void v00();
    virtual void v04();
    virtual void v08();
    void Register(InAddr_82F94060 address, Logger_82F96B00 *sink);
    void Destroy();

    long refs;                                /* 0x08 */
    unsigned int key;                         /* 0x0c */
    InAddr_82F94060 address;                  /* 0x10 */
    bool registered;                          /* 0x14 */
    WeakRef_82F91510<Logger_82F96B00> logger; /* 0x18 */
};

// Registered addresses by key (find fn_82F95200, insert fn_82F94790, erase fn_82F949D0).
class AddressMap_82F95200
{
  public:
    struct value_type {
        value_type(const unsigned int &key, SgAddress_82F94060 *const &address);
        unsigned int first;
        SgAddress_82F94060 *second;
    };

    class iterator
    {
      public:
        value_type *operator->() const;
        bool operator==(const iterator &other) const;
        bool operator!=(const iterator &other) const;

      private:
        void *container;
        void *node;
    };

    struct insert_result {
        iterator where;
        bool inserted;
    };

    iterator find(const unsigned int &key);
    iterator end();
    insert_result insert(const value_type &value);
    iterator erase(iterator where);
};

extern "C" CritSec_82F93840 lbl_832641CC;
extern "C" AddressMap_82F95200 lbl_832641F0;

// Translates a server address and returns the shared SgAddress registered for it, creating
// and registering one on first use.
extern "C" int fn_82F94390(InAddr_82F94060 server, unsigned int serviceId, Logger_82F96B00 *logger,
                           WeakRef_82F91510<SgAddress_82F94060> *out)
{
    InAddr_82F94060 secureAddress;
    int result = XNetServerToInAddr(server, serviceId, &secureAddress);
    if (result != 0)
        return HRESULT_FROM_WIN32(result);
    unsigned int key = secureAddress.s_addr;
    ScopedLock_82F90628 guard(&lbl_832641CC);
    AddressMap_82F95200::iterator it = lbl_832641F0.find(key);
    if (it == lbl_832641F0.end()) {
        WeakRef_82F91510<SgAddress_82F94060> created(new SgAddress_82F94060());
        if (created.get() == 0)
            return 0x8007000E;
        created.get()->Register(secureAddress, logger);
        AddressMap_82F95200::insert_result inserted =
            lbl_832641F0.insert(AddressMap_82F95200::value_type(key, created.get()));
        *out = created;
    } else {
        out->reset(it->second);
    }
    return 0;
}

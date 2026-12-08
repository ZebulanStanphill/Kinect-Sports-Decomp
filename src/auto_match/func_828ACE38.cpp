/* Network session: create the local host or join peers, then start the session tasks */
struct String_828ACE38 {
    char buf[0x10];
    unsigned int size;
    unsigned int res;
    unsigned int pad;
    String_828ACE38(const char *text);
    String_828ACE38(const String_828ACE38 &other);
    ~String_828ACE38();
};

extern "C" String_828ACE38 *fn_82230110(String_828ACE38 *self, const char *text);
extern "C" void fn_82230180(String_828ACE38 *self);

inline String_828ACE38::String_828ACE38(const char *text)
{
    fn_82230110(this, text);
}

inline String_828ACE38::~String_828ACE38()
{
    fn_82230180(this);
}

struct Peer_828ACE38 {
    char pad00[0x14];
    char address[8]; /* 0x14 */
    char key[8];     /* 0x1c */
};

struct Lookup_828ACE38 {
    bool found;
    unsigned int id;
};

struct Task_828ACE38 {
    virtual void f00();
    virtual void f04();
    virtual void f08();
    virtual void f0c();
    virtual void f10();
    virtual void Start(); /* 0x14 */
};

struct Session_828ACE38;

struct HostTask_828ACE38 {
    char pad[0x68];
    HostTask_828ACE38(Session_828ACE38 *owner, void *buffer, unsigned int id, unsigned int slot,
                      unsigned int flags, const String_828ACE38 &name);
};

struct Connection_828ACE38 {
    char pad[0xd0];
    Connection_828ACE38(Session_828ACE38 *owner, int local, void *address, int port, int index, void *key,
                        int timeout, const String_828ACE38 &name, bool secure);
};

struct Channel_828ACE38 {
    char pad[0xc8];
    Channel_828ACE38(unsigned int title, unsigned int a, unsigned int b, unsigned int c,
                     unsigned __int64 nonce, unsigned int port, unsigned int altPort, bool hosting,
                     bool ranked, const String_828ACE38 &name, bool open);
};

struct Settings_828ACE38 {
    char pad00[0x38];
    unsigned int titleId; /* 0x38 */
};

struct Session_828ACE38 {
    unsigned int GetPort() const
    {
        return port;
    }

    char pad00[0x28];
    unsigned int port; /* 0x28 */
    char pad2c[0x78 - 0x2c];
    bool open;          /* 0x78 */
    unsigned int flags; /* 0x7c */
    unsigned int a;     /* 0x80 */
    unsigned int b;     /* 0x84 */
    char pad88[0x8c - 0x88];
    Peer_828ACE38 *peer; /* 0x8c */
};

extern "C" {
void *fn_82884B20(unsigned int size);
unsigned int fn_828A0AA0(Session_828ACE38 *session);
unsigned int fn_8289F350(Session_828ACE38 *session, unsigned int slot);
Lookup_828ACE38 *fn_828A3410(Lookup_828ACE38 *result, Session_828ACE38 *session);
unsigned int fn_8289F3A8(Session_828ACE38 *session, unsigned int id);
String_828ACE38 fn_828AD7A0(void);
Task_828ACE38 *fn_8289D8D0(Session_828ACE38 *session);
void fn_8289DAC8(void *task, int run);
void fn_828ACDB8(Session_828ACE38 *session, int state);
Settings_828ACE38 *fn_8288A398(void);
bool fn_828A1C10(Session_828ACE38 *session);
bool fn_828A1C08(Session_828ACE38 *session);
void fn_82886518(Channel_828ACE38 *channel, int timeout, int retries);
void *fn_82897BD0(Connection_828ACE38 *connection);
void fn_828BE158(Session_828ACE38 *session, Channel_828ACE38 *channel, void *socket, int flags);
void fn_828B1760(Session_828ACE38 *session, unsigned __int64 nonce);
void __stdcall XNetRandom(void *buffer, unsigned int size);
}

static inline unsigned int GetTitleId_828ACE38()
{
    Settings_828ACE38 *settings = fn_8288A398();
    return settings->titleId;
}

extern "C" bool fn_828ACE38(Session_828ACE38 *session, bool host)
{
    if (host) {
        void *buffer = fn_82884B20(0x1000);
        unsigned int slot = fn_828A0AA0(session);
        if (fn_8289F350(session, slot) != 0)
            return false;
        Lookup_828ACE38 lookup;
        fn_828A3410(&lookup, session);
        if (!lookup.found)
            return false;
        if (fn_8289F3A8(session, lookup.id) != 0)
            return false;
        new HostTask_828ACE38(session, buffer, lookup.id, slot, session->flags, fn_828AD7A0());
        fn_8289DAC8(fn_8289D8D0(session), 1);
        fn_8289D8D0(session)->Start();
        fn_828ACDB8(session, 4);
        session->flags = 0;
        session->a = 0;
        return true;
    } else {
        Peer_828ACE38 *peer = session->peer;
        Connection_828ACE38 *connection = new Connection_828ACE38(
            session, 1, peer->address, -1, -1, peer->key, -1, String_828ACE38("(unknown)"), false);
        fn_8289DAC8(connection, 1);
        unsigned __int64 nonce;
        XNetRandom(&nonce, 8);
        Channel_828ACE38 *channel = new Channel_828ACE38(
            GetTitleId_828ACE38(), session->flags, session->a, session->b, nonce, session->GetPort(),
            session->GetPort(), fn_828A1C08(session), fn_828A1C10(session), fn_828AD7A0(), session->open);
        session->b = 0;
        fn_82886518(channel, 1000, -1);
        fn_828BE158(session, channel, fn_82897BD0(connection), 0);
        fn_828ACDB8(session, 2);
        fn_828B1760(session, nonce);
        session->a = 0;
        return true;
    }
}

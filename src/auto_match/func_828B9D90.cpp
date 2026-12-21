// Constructs a network peer: copies its id, key and address, takes the next serial number from
// its owner and, when mode is not zero, finds or creates the peer's session (as host when mode
// is 2). The vector element type is a placeholder; the out-of-line string assign, shared_ptr
// move assignment and reference release keep their fn_ names through inline specializations.
#include <memory>
#include <string>
#include <vector>

struct Id_828B9D90 {
    unsigned char bytes[8];
};

struct Key_828B9D90 {
    unsigned char bytes[0x10];
};

struct Address_828B9D90 {
    unsigned char bytes[0x24];
};

struct Owner_828B9D90 {
    unsigned int TakeSerial()
    {
        return nextSerial++;
    }

    char pad00[0x90];
    unsigned int nextSerial; /* 0x90 */
};

struct Packet_828B9D90; // placeholder element type
struct Session_828D0BE0;
typedef std::tr1::shared_ptr<Session_828D0BE0> SessionPtr_828B9D90;
struct Manager_828D0BE0;

SessionPtr_828B9D90 FindOrCreateSession_828D0BE0(Manager_828D0BE0 *manager, bool host, const void *first,
                                                 const unsigned char *second, const void *third);

extern "C" {
extern char lbl_82025400[];
extern Manager_828D0BE0 *lbl_83213FC8;
Manager_828D0BE0 *fn_828A17A0(void);
SessionPtr_828B9D90 *fn_823F2E20(SessionPtr_828B9D90 *self, SessionPtr_828B9D90 *right);
void fn_822315A0(std::tr1::_Ref_count_base *rep);
std::string *fn_82230360(std::string *self, const char *ptr, unsigned int count);
void fn_828AC450(void *stats, int value);
}

template <> __forceinline std::string &std::string::assign(const char *ptr, std::string::size_type count)
{
    return *fn_82230360(this, ptr, count);
}

template <> __forceinline void std::tr1::_Ptr_base<Session_828D0BE0>::_Decref()
{
    if (_Rep != 0) {
        fn_822315A0(_Rep);
    }
}

template <> __forceinline SessionPtr_828B9D90 &SessionPtr_828B9D90::operator=(SessionPtr_828B9D90 &&right)
{
    fn_823F2E20(this, &right);
    return *this;
}

struct Manager_828D0BE0 {
    static __forceinline Manager_828D0BE0 *Instance()
    {
        Manager_828D0BE0 *manager = lbl_83213FC8;
        if (manager == 0) {
            manager = fn_828A17A0();
        }
        return manager;
    }
};

struct Stats_828B9D90 {
    __forceinline Stats_828B9D90(int value)
    {
        fn_828AC450(this, value);
    }

    char data[4];
};

struct Peer_828B9D90 {
    Peer_828B9D90(Owner_828B9D90 *owner, __int64 time, const Id_828B9D90 &id, const Key_828B9D90 &key,
                  const Address_828B9D90 &address, bool local, int value, int mode);

    void *vtable;                            /* 0x00 */
    int unk04;                               /* 0x04 */
    std::vector<Packet_828B9D90 *> sent;     /* 0x08 */
    std::vector<Packet_828B9D90 *> received; /* 0x18 */
    Id_828B9D90 id;                          /* 0x28 */
    Key_828B9D90 key;                        /* 0x30 */
    Address_828B9D90 address;                /* 0x40 */
    bool local;                              /* 0x64 */
    __int64 time;                            /* 0x68 */
    unsigned int serial;                     /* 0x70 */
    std::string name;                        /* 0x74 */
    Owner_828B9D90 *owner;                   /* 0x90 */
    SessionPtr_828B9D90 session;             /* 0x94 */
    bool unk9C;                              /* 0x9C */
    bool unk9D;                              /* 0x9D */
    bool unk9E;                              /* 0x9E */
    float unkA0;                             /* 0xA0 */
    bool unkA4;                              /* 0xA4 */
    bool unkA5;                              /* 0xA5 */
    bool unkA6;                              /* 0xA6 */
    short unkA8;                             /* 0xA8 */
    float unkAC;                             /* 0xAC */
    float unkB0;                             /* 0xB0 */
    float unkB4;                             /* 0xB4 */
    Stats_828B9D90 stats;                    /* 0xB8 */
};

__forceinline Peer_828B9D90::Peer_828B9D90(Owner_828B9D90 *owner, __int64 time, const Id_828B9D90 &id,
                                           const Key_828B9D90 &key, const Address_828B9D90 &address,
                                           bool local, int value, int mode)
    : vtable(lbl_82025400), id(id), key(key), address(address), local(local), time(time),
      serial(owner->TakeSerial()), name(""), owner(owner), unk9C(false), unk9D(false), unk9E(false),
      unkA0(0.0f), unkA4(false), unkA5(false), unkA6(false), unkA8(-1), unkAC(0.0f), unkB0(0.0f),
      unkB4(1.0f), stats(value)
{
    if (mode != 0) {
        bool host = mode == 2;
        session = FindOrCreateSession_828D0BE0(Manager_828D0BE0::Instance(), host, &this->address,
                                               this->id.bytes, &this->key);
    }
}

extern "C" Peer_828B9D90 *fn_828B9D90(Peer_828B9D90 *self, Owner_828B9D90 *owner, __int64 time,
                                      const Id_828B9D90 *id, const Key_828B9D90 *key,
                                      const Address_828B9D90 *address, bool local, int value, int mode)
{
    self->Peer_828B9D90::Peer_828B9D90(owner, time, *id, *key, *address, local, value, mode);
    return self;
}

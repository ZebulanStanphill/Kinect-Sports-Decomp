/* Returns the first closed session of the manager, or creates a new default session and appends it. */
/* Same session and manager types as func_828D0BE0: both functions use the one vector<shared_ptr>
   instantiation whose push_back is fn_828D0AF8. */
#include <memory>
#include <vector>

struct Session_828D0BE0 {
    Session_828D0BE0();
    Session_828D0BE0(int kind, const void *first, const unsigned char *second, const void *third);

    void *vtable;            /* 0x00 */
    int unknown4;            /* 0x04 */
    bool closed;             /* 0x08 */
    unsigned char first[36]; /* 0x09 */
    unsigned char second[8]; /* 0x2d */
    char pad35[0x7b];
};

typedef std::tr1::shared_ptr<Session_828D0BE0> SessionPtr_828D0BE0;

struct Manager_828D0BE0 {
    char pad0[0x14];
    std::vector<SessionPtr_828D0BE0> sessions; /* 0x14 */
};

extern "C" {
void fn_822315A0(std::tr1::_Ref_count_base *rep);
bool fn_8223AAC0(std::tr1::_Ref_count_base *rep);
}

template <> __forceinline void std::tr1::_Ptr_base<Session_828D0BE0>::_Decref()
{
    if (_Rep != 0) {
        fn_822315A0(_Rep);
    }
}

template <>
__forceinline void std::tr1::_Ptr_base<Session_828D0BE0>::_Reset(Session_828D0BE0 *ptr,
                                                                 std::tr1::_Ref_count_base *rep, bool doThrow)
{
    if (rep != 0 && fn_8223AAC0(rep)) {
        if (_Rep != 0) {
            fn_822315A0(_Rep);
        }
        _Rep = rep;
        _Ptr = ptr;
    }
}

template <> void std::vector<SessionPtr_828D0BE0>::push_back(const SessionPtr_828D0BE0 &value);

SessionPtr_828D0BE0 FindClosedSession_828D0D98(Manager_828D0BE0 *manager)
{
    for (std::vector<SessionPtr_828D0BE0>::iterator it = manager->sessions.begin();
         it != manager->sessions.end(); ++it) {
        if ((*it)->closed) {
            return *it;
        }
    }
    SessionPtr_828D0BE0 created(new Session_828D0BE0());
    manager->sessions.push_back(created);
    return created;
}

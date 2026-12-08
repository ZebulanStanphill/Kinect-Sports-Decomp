// Best 98.93% (/O1 /d2inlS1000, aliases in the alias file). Remaining: the throw temporary sits
// at 0x54 instead of sharing 0x58 with the weak_ptr temporary, and the weak_ptr destructor loads
// _Rep into r11 + mr r3 instead of straight into r3. The `key` copy keeps id in r31 as the
// original does.
#include <memory>
#include <map>

namespace Live
{
namespace Session
{
class Session_c
{
  public:
    virtual ~Session_c();
};
} // namespace Session
} // namespace Live

using Live::Session::Session_c;

extern "C" void fn_822315A0(std::tr1::_Ref_count_base *rep);

template <>
__forceinline void std::tr1::_Ptr_base<Session_c>::_Reset0(Session_c *other_ptr, _Ref_count_base *other_rep)
{
    if (_Rep != 0)
        fn_822315A0(_Rep);
    _Rep = other_rep;
    _Ptr = other_ptr;
}

typedef std::tr1::weak_ptr<Session_c> SessionRef_82513728;

extern "C" void fn_8228E658(SessionRef_82513728 *self, const std::tr1::_Ptr_base<Session_c> *other);

template <> template <>
__forceinline void std::tr1::_Ptr_base<Session_c>::_Resetw<Session_c>(const _Ptr_base<Session_c> &other)
{
    fn_8228E658((SessionRef_82513728 *)this, &other);
}

typedef std::map<unsigned int, SessionRef_82513728> SessionMap_82513728;

template <> SessionRef_82513728 &SessionMap_82513728::operator[](const unsigned int &key);

// Parameters a session type's factory receives.
struct SessionParams_82513728 {
    char data[0x2c];
};

typedef std::unique_ptr<Session_c> (*CreateSession_82513728)(const SessionParams_82513728 &params);

// Registered session type: an intrusive tree hook, the type id, the factory's parameters and the
// factory.
struct SessionTypeHook_82513728 {
    SessionTypeHook_82513728 *parent;
    SessionTypeHook_82513728 *left;
    SessionTypeHook_82513728 *right;
    int color;
};

struct SessionType_82513728 : SessionTypeHook_82513728 {
    unsigned int id;                 /* 0x10 */
    SessionParams_82513728 params;   /* 0x14 */
    CreateSession_82513728 create;   /* 0x40 */
};

// Registry of session types (instance fn_825145D0 creates).
struct SessionTypes_82513728 {
    void *vtable;
    SessionTypeHook_82513728 header; /* 0x04 */
    unsigned int count;              /* 0x14 */

    SessionType_82513728 *find(unsigned int id)
    {
        SessionTypeHook_82513728 *where = &header;
        SessionTypeHook_82513728 *node = header.parent;
        while (node != 0) {
            if (static_cast<SessionType_82513728 *>(node)->id < id) {
                node = node->right;
            } else {
                where = node;
                node = node->left;
            }
        }
        return static_cast<SessionType_82513728 *>(
            where == &header || id < static_cast<SessionType_82513728 *>(where)->id ? &header : where);
    }
};

extern "C" {
extern SessionTypes_82513728 *lbl_83297820;
SessionTypes_82513728 *fn_825145D0(void);
}

static inline SessionTypes_82513728 *SessionTypes()
{
    return lbl_83297820 != 0 ? lbl_83297820 : fn_825145D0();
}

class SessionManager_82513728
{
  public:
    std::tr1::shared_ptr<Session_c> CreateSession(unsigned int id);

  private:
    int unk0;
    SessionMap_82513728 sessions; /* 0x04 */
};

// Creates a session of the registered type `id` and remembers it in the manager's map.
std::tr1::shared_ptr<Session_c> SessionManager_82513728::CreateSession(unsigned int id)
{
    unsigned int key = id;
    SessionTypes_82513728 *types = SessionTypes();
    SessionType_82513728 *type = types->find(key);
    if (type != &types->header) {
        Session_c *created = type->create(type->params).release();
        std::tr1::shared_ptr<Session_c> session(created, std::default_delete<Session_c>());
        sessions[id] = SessionRef_82513728(session);
        return session;
    } else {
        throw 0;
    }
}

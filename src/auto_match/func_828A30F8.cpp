// boost::signals2 slot_call_iterator::dereference for a slot that takes one argument and
// returns nothing: calls the slot once, caches the (empty) result, and disconnects the slot
// if the call throws. This unit was built with /EHa.

// boost::function the slot holds (operator() is fn_828A19E8).
struct Function_828A19E8 {
    char data[8];
};

extern "C" void fn_828A19E8(Function_828A19E8 *function, int argument);

// Connection body: the slot's function at 0x28 (disconnect is fn_8289DFD8).
struct ConnectionBody_828A30F8 {
    char pad0[0x28];
    Function_828A19E8 slot; /* 0x28 */
};

extern "C" void fn_8289DFD8(ConnectionBody_828A30F8 *body);

namespace boost
{
namespace signals2
{
// Thrown when a slot's tracked object has expired (derives from boost::bad_weak_ptr; only its
// type is needed here).
class expired_slot
{
  public:
    virtual ~expired_slot();
};
} // namespace signals2
} // namespace boost

template <class T> struct SharedPtr_828A30F8 {
    T *px;
    void *pn;

    T *operator->() const
    {
        return px;
    }
};

struct ListNode_828A30F8 {
    ListNode_828A30F8 *next;
    ListNode_828A30F8 *prev;
    SharedPtr_828A30F8<ConnectionBody_828A30F8> value; /* 0x08 */
};

struct ListIterator_828A30F8 {
    ListNode_828A30F8 *node;

    SharedPtr_828A30F8<ConnectionBody_828A30F8> &operator*() const
    {
        return node->value;
    }
};

struct VoidType_828A30F8 {};

// boost::optional<void_type>.
struct Optional_828A30F8 {
    bool initialized;
    VoidType_828A30F8 storage;

    bool operator!() const
    {
        return !is_initialized();
    }

    bool is_initialized() const
    {
        return initialized;
    }

    void reset(const VoidType_828A30F8 &value)
    {
        if (!is_initialized())
            initialized = true;
    }

    VoidType_828A30F8 &get()
    {
        return storage;
    }
};

// Calls a slot with the signal's argument.
struct Invoker_828A30F8 {
    char pad[0x5c];
    int argument; /* 0x5c (0x60 in the cache) */

    VoidType_828A30F8 operator()(const SharedPtr_828A30F8<ConnectionBody_828A30F8> &body) const
    {
        fn_828A19E8(&body->slot, argument);
        return VoidType_828A30F8();
    }
};

struct Cache_828A30F8 {
    Optional_828A30F8 result; /* 0x00 */
    Invoker_828A30F8 f;       /* 0x04 */
};

struct SlotCallIterator_828A30F8 {
    ListIterator_828A30F8 iter; /* 0x00 */
    int pad4;
    Cache_828A30F8 *cache; /* 0x08 */
};

extern "C" VoidType_828A30F8 *fn_828A30F8(SlotCallIterator_828A30F8 *self)
{
    if (!self->cache->result) {
        try {
            self->cache->result.reset(self->cache->f(*self->iter));
        } catch (boost::signals2::expired_slot &) {
            fn_8289DFD8((*self->iter).operator->());
            throw;
        }
    }
    return &self->cache->result.get();
}

// Removes a peer: finds its entry in the peer map, destroys every queued item, releases its
// address and owned object, clears references to it from the other peers, deletes it and erases
// its map entry.
namespace std
{
extern "C" __declspec(noreturn) void fn_82F622A8(const char *message);
extern "C" __declspec(noreturn) void fn_82F622E0(const char *message);
} // namespace std

#define _Xlength_error fn_82F622A8
#define _Xout_of_range fn_82F622E0
#include <set>
#include <vector>
#undef _Xlength_error
#undef _Xout_of_range

#include "game/Element_82887890.h"
#include "game/Element_8288E4B0.h"

typedef std::set<Element_82887890> PeerSet;
typedef PeerSet::_Mybase PeerTree;
typedef std::_Tree_unchecked_const_iterator<PeerTree::_Mybase> PeerUnchecked;
typedef std::set<Element_8288E4B0> KeySet;
typedef KeySet::_Mybase KeyTree;

struct Object_82883FC8 {
    virtual void Destroy(int flags);
};

struct List_82883FC8;

struct Item_82883FC8 {
    virtual void Destroy(int flags);
    char pad04[0x28];
    List_82883FC8 *owner; /* 0x2c */
    Item_82883FC8 *next;  /* 0x30 */
    Item_82883FC8 *prev;  /* 0x34 */
};

struct List_82883FC8 {
    Item_82883FC8 *head;
    Item_82883FC8 *tail;
    int count;
};

struct InAddr_82883FC8 {
    unsigned int s_addr;
};

extern "C" void fn_8265CA20(void *block);

struct Array_82883FC8 {
    int *first;
    int *last;
    int *end;
    int pad0c;

    ~Array_82883FC8()
    {
        if (first != 0)
            fn_8265CA20(first);
        end = 0;
        last = 0;
        first = 0;
    }
};

struct Peer_82883FC8 {
    char pad00[0x6];
    bool ownsObject; /* 0x06 */
    int linkedId;    /* 0x08 */
    char pad0c[0x4];
    KeySet keys;             /* 0x10 */
    Object_82883FC8 *object; /* 0x20 */
    char pad24[0x4];
    InAddr_82883FC8 address; /* 0x28 */
    char pad2c[0x34];
    Array_82883FC8 buffer;  /* 0x60 */
    List_82883FC8 pending;  /* 0x70 */
    List_82883FC8 queued;   /* 0x7c */
    PeerSet links;          /* 0x88 */
    List_82883FC8 sent;     /* 0x98 */
    List_82883FC8 received; /* 0xa4 */
    char padb0[0x4];
    void *service; /* 0xb4 */
    void *scratch; /* 0xb8 */
};

extern "C" void fn_8265CA20(void *block);
extern "C" {
// Folded std::_Tree helpers (find, iterator ++): the game's LTCG knew they only write their
// result, hence noalias (the documented _Tree helper exception).
__declspec(noalias) PeerUnchecked *fn_828EA790(PeerUnchecked *self);
void fn_828A24F8(PeerTree *self, PeerTree::_Nodeptr root);
__declspec(noalias) void fn_8289F160(PeerTree::_Nodeptr *result, PeerSet *set, const int *key);
void *fn_8287FD98(void);
void fn_8287F798(void *self, int id);
void fn_82886980(void *service);
void fn_82887108(unsigned char value);
void fn_82888170(int id, int kind, int code, int amount);
void fn_82881D60(int id);
void fn_8265CA20(void *block);
unsigned long XNetGetConnectStatus(InAddr_82883FC8 address);
int XNetUnregisterInAddr(InAddr_82883FC8 address);
extern PeerSet lbl_83212A00;
}

template <> __forceinline PeerUnchecked &PeerUnchecked::operator++()
{
    return *fn_828EA790(this);
}

template <> __forceinline void PeerTree::_Erase(_Nodeptr root)
{
    fn_828A24F8(this, root);
}

template <> PeerTree::iterator PeerTree::erase(const_iterator where);
template <> PeerTree::iterator PeerTree::erase(const_iterator first, const_iterator last);
template <> KeyTree::iterator KeyTree::erase(const_iterator first, const_iterator last);

static __forceinline void List_Remove(List_82883FC8 *list, Item_82883FC8 *item)
{
    if (item->next != 0)
        item->next->prev = item->prev;
    if (item->prev != 0)
        item->prev->next = item->next;
    if (list->head == item)
        list->head = item->next;
    if (list->tail == item)
        list->tail = item->prev;
    item->next = 0;
    item->prev = 0;
    list->count--;
    // The original clears the owner after the count update: a store through a pointer keeps it there.
    List_82883FC8 **owner = &item->owner;
    *owner = 0;
}

// The original tests the list head with a signed compare (cmpwi), as an int.
static __forceinline void List_DestroyGuarded(List_82883FC8 *list)
{
    while ((int)list->head != 0) {
        Item_82883FC8 *item = list->head;
        List_Remove(list, item);
        fn_82887108(1);
        item->Destroy(1);
        fn_82887108(0);
    }
}

static __forceinline void List_Destroy(List_82883FC8 *list)
{
    while ((int)list->head != 0) {
        Item_82883FC8 *item = list->head;
        List_Remove(list, item);
        item->Destroy(1);
    }
}

static __forceinline PeerTree::_Nodeptr Peer_Find(int key)
{
    PeerTree::_Nodeptr node;
    fn_8289F160(&node, &lbl_83212A00, &key);
    return node;
}

extern "C" void fn_82883FC8(int id)
{
    PeerTree::_Nodeptr found = Peer_Find(id);
    if (found == lbl_83212A00._Myhead)
        return;

    fn_8287F798(fn_8287FD98(), id);
    Peer_82883FC8 *peer = (Peer_82883FC8 *)found->_Myval.value;
    if (peer->service != 0) {
        fn_82886980(peer->service);
        peer->service = 0;
    }
    List_DestroyGuarded(&peer->queued);
    List_DestroyGuarded(&peer->pending);
    List_Destroy(&peer->sent);
    List_Destroy(&peer->received);

    for (PeerSet::iterator it = peer->links.begin(); it != peer->links.end(); ++it) {
        Object_82883FC8 *object = (Object_82883FC8 *)it->value;
        if (object != 0)
            object->Destroy(1);
    }
    peer->links.clear();

    fn_82888170(id, 2, 32, 1);
    peer->linkedId = -1;
    fn_82881D60(id);
    if (peer->address.s_addr != 0 && XNetGetConnectStatus(peer->address) != 3)
        XNetUnregisterInAddr(peer->address);
    if (peer->ownsObject) {
        if (peer->object != 0)
            peer->object->Destroy(1);
        peer->object = 0;
        bool *ownsObject = &peer->ownsObject;
        *ownsObject = false;
    }

    for (PeerSet::iterator it = lbl_83212A00.begin(); it != lbl_83212A00.end(); ++it) {
        Peer_82883FC8 *other = (Peer_82883FC8 *)it->value;
        if (other != 0 && other->linkedId == id)
            other->linkedId = -1;
    }

    fn_8265CA20(((Peer_82883FC8 *)found->_Myval.value)->scratch);
    ((Peer_82883FC8 *)found->_Myval.value)->scratch = 0;
    Peer_82883FC8 *deleted = (Peer_82883FC8 *)found->_Myval.value;
    if (deleted != 0) {
        deleted->links.~PeerSet();
        deleted->buffer.~Array_82883FC8();
        deleted->keys.~KeySet();
        fn_8265CA20(deleted);
    }
    found->_Myval.value = 0;
    lbl_83212A00.erase(PeerSet::const_iterator(found, &lbl_83212A00));
}

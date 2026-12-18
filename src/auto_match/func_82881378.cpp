// Handles a message received by a peer: queues its reply, retires the queued and pending items it
// acknowledges (recording their statistics), drops the matching link and then either queues the
// message as received or destroys it.
namespace std
{
extern "C" __declspec(noreturn) void fn_82F622A8(const char *message);
extern "C" __declspec(noreturn) void fn_82F622E0(const char *message);
} // namespace std

#define _Xlength_error fn_82F622A8
#define _Xout_of_range fn_82F622E0
#include <set>
#undef _Xlength_error
#undef _Xout_of_range

#include "game/Element_82887890.h"

typedef std::set<Element_82887890> LinkSet;
typedef LinkSet::_Mybase LinkTree;

template <> LinkTree::iterator LinkTree::erase(const_iterator where);

struct List_82881378;

struct Item_82881378 {
    virtual void Destroy(int flags);
    virtual int GetId();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual int IsDiscarded();
    virtual void vf24();
    virtual int IsReliable();
    virtual int IsAck();
    virtual int IsResend();
    virtual void SetTime(__int64 time);
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void SetSource(int source);
    virtual void SetTarget(int target);

    char pad08[0x18];
    unsigned int key; /* 0x20 */
    char pad24[0x2];
    unsigned short channel; /* 0x26 */
    char pad28[0x4];
    List_82881378 *owner; /* 0x2c */
    Item_82881378 *next;  /* 0x30 */
    Item_82881378 *prev;  /* 0x34 */
    char pad38[0x10];
    __int64 time; /* 0x48 */
};

struct List_82881378 {
    Item_82881378 *head;
    Item_82881378 *tail;
    int count;
};

struct Link_82881378 {
    virtual ~Link_82881378();
};

struct Peer_82881378 {
    char pad00[0x70];
    List_82881378 pending;  /* 0x70 */
    List_82881378 queued;   /* 0x7c */
    LinkSet links;          /* 0x88 */
    List_82881378 received; /* 0x98 */
    char padA4[0x10];
    void *service; /* 0xb4 */
};

extern "C" {
extern Item_82881378 *(*lbl_832129D8)(unsigned int key);
// Folded std::_Tree helpers (find, iterator ++): the game's LTCG knew they only write their
// result, hence noalias (the documented _Tree helper exception).
__declspec(noalias) void fn_8289F160(LinkTree::_Nodeptr *result, LinkSet *set, const unsigned int *key);
void *fn_8287FD98(void);
void fn_8287D950(void *self, Link_82881378 *link);
void fn_8287FFD0(List_82881378 *list, Item_82881378 *item);
int fn_82886608(Item_82881378 *item);
int fn_828866B8(Item_82881378 *item, unsigned int key);
int fn_82886C90(void);
void fn_82886F60(void *service, int id, unsigned short channel);
int fn_82886FA0(void *service, int id, unsigned short channel);
void fn_82887108(unsigned char value);
void fn_82887E70(int source);
void fn_82888068(int source, int kind, int code, unsigned int amount, int count);
void fn_82888170(int source, int kind, int code, int amount);
void fn_82888178(int id, int code, unsigned int amount, int count);
void fn_82888228(int id, int code, int amount);
int fn_82888700(void);
int fn_82888710(void);
}

static __forceinline void List_InsertAfter(List_82881378 *list, Item_82881378 *item, Item_82881378 *where)
{
    if (where != 0) {
        if (where->next != 0)
            where->next->prev = item;
        item->next = where->next;
        where->next = item;
    } else {
        if (list->head != 0)
            list->head->prev = item;
        item->next = list->head;
        list->head = item;
    }
    item->prev = where;
    if (list->tail == where)
        list->tail = item;
    list->count++;
    item->owner = list;
}

static __forceinline void Peer_Retire(Peer_82881378 *peer, List_82881378 *list, Item_82881378 *message,
                                      int source, int kind, __int64 now)
{
    Item_82881378 *next;
    for (Item_82881378 *item = list->head; item != 0; item = next) {
        next = item->next;
        if (fn_82886608(item) == 0 || fn_828866B8(item, message->key) == 0)
            continue;
        if (!item->IsAck() && !item->IsReliable() && !item->IsResend()) {
            fn_82888068(source, kind, 0x2f, fn_82886608(item), 1);
            fn_82888178(item->GetId(), 0x2f, fn_82886608(item), 1);
            fn_82888068(source, kind, 0x30, (unsigned int)(now - item->time), 1);
            fn_82888178(item->GetId(), 0x30, (unsigned int)(now - item->time), 1);
        }
        item->GetId();
        if (fn_82886C90()) {
            if (fn_82888710() == 0) {
                fn_82886F60(peer->service, item->GetId(), item->channel);
                fn_8287FFD0(list, item);
                fn_82887108(1);
                item->Destroy(1);
                fn_82887108(0);
            }
        } else {
            fn_8287FFD0(list, item);
            item->Destroy(1);
        }
    }
}

extern "C" void fn_82881378(Peer_82881378 *peer, int target, int source, Item_82881378 *message, __int64 now,
                            int kind)
{
    if (message->IsReliable()) {
        Item_82881378 *reply = lbl_832129D8(message->key);
        reply->SetSource(source);
        if (source != target)
            reply->SetTarget(target);
        reply->SetTime(now);
        List_InsertAfter(&peer->pending, reply, 0);
    }
    if (message->IsAck() && fn_82888700() == 0) {
        Peer_Retire(peer, &peer->queued, message, source, kind, now);
        Peer_Retire(peer, &peer->pending, message, source, kind, now);
        unsigned int key = message->key;
        LinkTree::_Nodeptr found;
        fn_8289F160(&found, &peer->links, &key);
        if (found != peer->links._Myhead) {
            Link_82881378 *link = (Link_82881378 *)found->_Myval.value;
            fn_8287D950(fn_8287FD98(), link);
            delete link;
            peer->links.erase(LinkSet::const_iterator(found, &peer->links));
        }
    }
    fn_82888170(source, kind, 0x1a, 1);
    fn_82888228(message->GetId(), 0x1a, 1);
    message->GetId();
    if (fn_82886C90()) {
        fn_82887E70(source);
        if (!fn_82886FA0(peer->service, message->GetId(), message->channel))
            goto drop;
    }
    if (message->IsDiscarded()) {
    drop:
        message->Destroy(1);
        return;
    }
    List_InsertAfter(&peer->received, message, peer->received.tail);
}

// Refreshes every tracked group's membership set. For each group in the map and each
// candidate element, the element's descriptor (looked up by its 16-bit id) is tested
// against the group's filter; elements that newly pass are announced to the group's
// listeners and inserted into its member set, elements that no longer pass are announced
// as removed and erased.
//
// The containers are VC10 std::set / std::map shapes (16-byte tree object, head at +4).
// The code is written against small local stand-ins instead of <set> because the original
// calls LTCG-specialised out-of-line members (insert without its `leftish` argument,
// iterator increments shared by identical code folding) under their fn_ names.
//
// LTCG lane: the caller's stack packing depends on the compiler seeing that the two
// iterator increments keep no reference to their operands (func_822B4300, func_823E1618).
#include "stdext/xmemory.h"

inline void *operator new(unsigned int, void *p) throw()
{
    return p;
}

struct Descriptor_822B39D0 {
    char pad00[8];
    unsigned short id;
    char pad0a[0x46];
};

struct DescriptorTable_822B39D0 {
    int pad00;
    Descriptor_822B39D0 *first;
    Descriptor_822B39D0 *last;

    Descriptor_822B39D0 *Find(unsigned int id)
    {
        for (Descriptor_822B39D0 *it = first; it < last; ++it) {
            if (it->id == (unsigned short)id) {
                return it;
            }
        }
        return 0;
    }
};

struct Element_822B39D0 {
    char pad00[0x24];
    unsigned int descriptorId;
};

class Listener_822B39D0 {
public:
    virtual void OnElementRemoved(int groupId, Element_822B39D0 *element);
    virtual void OnElementAdded(int groupId, Element_822B39D0 *element);
};

template <class T> struct SetNode_822B39D0 {
    SetNode_822B39D0 *left;
    SetNode_822B39D0 *parent;
    SetNode_822B39D0 *right;
    T value;
    char color;
    char isNil;
};

template <class T> struct Set_822B39D0;

template <class T> struct SetIterator_822B39D0 {
    SetNode_822B39D0<T> *node;

    SetIterator_822B39D0()
    {
    }
    SetIterator_822B39D0(SetNode_822B39D0<T> *n, const Set_822B39D0<T> *) : node(n)
    {
    }
    bool operator==(const SetIterator_822B39D0 &other) const
    {
        return node == other.node;
    }
    bool operator!=(const SetIterator_822B39D0 &other) const
    {
        return node != other.node;
    }
    T operator*() const
    {
        return node->value;
    }
};

typedef SetNode_822B39D0<Element_822B39D0 *> ElementNode_822B39D0;
typedef SetIterator_822B39D0<Element_822B39D0 *> ElementIterator_822B39D0;
typedef SetIterator_822B39D0<Listener_822B39D0 *> ListenerIterator_822B39D0;
typedef Set_822B39D0<Element_822B39D0 *> ElementSet_822B39D0;

struct InsertResult_822B39D0 {
    ElementIterator_822B39D0 where;
    bool inserted;
};

struct ElementRange_822B39D0 {
    ElementIterator_822B39D0 first;
    ElementIterator_822B39D0 second;

    ElementRange_822B39D0(const ElementIterator_822B39D0 &a, const ElementIterator_822B39D0 &b)
        : first(a), second(b)
    {
    }
};

struct GroupNode_822B39D0;
struct GroupMap_822B39D0;

struct GroupIterator_822B39D0 {
    GroupNode_822B39D0 *node;

    GroupIterator_822B39D0(GroupNode_822B39D0 *n, const GroupMap_822B39D0 *) : node(n)
    {
    }
    bool operator!=(const GroupIterator_822B39D0 &other) const
    {
        return node != other.node;
    }
    GroupNode_822B39D0 *operator->() const
    {
        return node;
    }
};

extern "C" {
int fn_8255C820(void *filter, Descriptor_822B39D0 *descriptor);
void fn_822B4300(ListenerIterator_822B39D0 *previous, ListenerIterator_822B39D0 *it);
void fn_82273600(InsertResult_822B39D0 *result, ElementSet_822B39D0 *set, ElementNode_822B39D0 *node);
void fn_8259BDA8(ElementIterator_822B39D0 *it);
void fn_82272D90(ElementIterator_822B39D0 *next, ElementSet_822B39D0 *set, ElementIterator_822B39D0 first,
                 ElementIterator_822B39D0 last);
void fn_823E1618(GroupIterator_822B39D0 *it);
}

template <class T> struct Set_822B39D0 {
    typedef SetNode_822B39D0<T> Node;
    typedef SetIterator_822B39D0<T> Iterator;

    int comp;
    Node *head;
    unsigned int size;
    int alloc;

    static unsigned char Less(T a, T b)
    {
        return a < b;
    }
    Iterator begin()
    {
        return Iterator(head->left, this);
    }
    Iterator end()
    {
        return Iterator(head, this);
    }
    Node *LowerBoundNode(const T &key)
    {
        Node *node = head->parent;
        Node *where = head;
        while (!node->isNil) {
            if (Less(node->value, key)) {
                node = node->right;
            } else {
                where = node;
                node = node->left;
            }
        }
        return where;
    }
    Iterator lower_bound(const T &key)
    {
        return Iterator(LowerBoundNode(key), this);
    }
    Iterator find(const T &key)
    {
        Iterator where = lower_bound(key);
        return (where == end() || Less(key, where.node->value)) ? end() : where;
    }
};

struct ElementSetOps_822B39D0 : ElementSet_822B39D0 {
    ElementRange_822B39D0 equal_range(Element_822B39D0 *const &key)
    {
        Node *node = head->parent;
        Node *low = head;
        Node *high = head;
        while (!node->isNil) {
            if (Less(node->value, key)) {
                node = node->right;
            } else {
                if (high->isNil && Less(key, node->value)) {
                    high = node;
                }
                low = node;
                node = node->left;
            }
        }
        node = high->isNil ? head->parent : high->left;
        while (!node->isNil) {
            if (Less(key, node->value)) {
                high = node;
                node = node->left;
            } else {
                node = node->right;
            }
        }
        return ElementRange_822B39D0(Iterator(low, this), Iterator(high, this));
    }
    Node *BuyNode(Element_822B39D0 *const &value)
    {
        Node *node = std::_Allocate(1, (Node *)0);
        node->left = head;
        node->parent = head;
        node->right = head;
        node->color = 0;
        node->isNil = 0;
        ::new ((void *)&node->value) Element_822B39D0 *(value);
        return node;
    }
    void insert(Element_822B39D0 *const &value)
    {
        InsertResult_822B39D0 result;
        fn_82273600(&result, this, BuyNode(value));
    }
    static void Distance(Iterator first, Iterator last, unsigned int &count)
    {
        for (; first != last; fn_8259BDA8(&first)) {
            ++count;
        }
    }
    void erase(Element_822B39D0 *const &key)
    {
        ElementRange_822B39D0 where = equal_range(key);
        unsigned int count = 0;
        Distance(where.first, where.second, count);
        Iterator next;
        fn_82272D90(&next, this, where.first, where.second);
    }
};

struct GroupKey_822B39D0 {
    int category;
    int id;
};

struct Group_822B39D0 {
    Set_822B39D0<Listener_822B39D0 *> listeners;
    ElementSetOps_822B39D0 members;
    char filter[1];
};

struct GroupNode_822B39D0 {
    GroupNode_822B39D0 *left;
    GroupNode_822B39D0 *parent;
    GroupNode_822B39D0 *right;
    GroupKey_822B39D0 key;
    char pad14[0xc];
    Group_822B39D0 group;
};

struct GroupMap_822B39D0 {
    int comp;
    GroupNode_822B39D0 *head;
    unsigned int size;
    int alloc;

    GroupIterator_822B39D0 begin()
    {
        return GroupIterator_822B39D0(head->left, this);
    }
    GroupIterator_822B39D0 end()
    {
        return GroupIterator_822B39D0(head, this);
    }
};

struct Tracker_822B39D0 {
    GroupMap_822B39D0 groups;
    Element_822B39D0 **elementsBegin;
    Element_822B39D0 **elementsEnd;
    Element_822B39D0 **elementsCapacity;
    int pad1c;
    DescriptorTable_822B39D0 *descriptors;
};

extern "C" void fn_822B39D0(Tracker_822B39D0 *self)
{
    for (GroupIterator_822B39D0 groupIt = self->groups.begin(); groupIt != self->groups.end();
         fn_823E1618(&groupIt)) {
        Group_822B39D0 &group = groupIt->group;
        for (Element_822B39D0 **it = self->elementsBegin; it != self->elementsEnd; ++it) {
            Element_822B39D0 *element = *it;
            unsigned int descriptorId = element->descriptorId;
            Descriptor_822B39D0 *descriptor = self->descriptors->Find(descriptorId);
            if (fn_8255C820(groupIt->group.filter, descriptor) != 0) {
                if (group.members.find(element) == group.members.end()) {
                    ListenerIterator_822B39D0 previous;
                    for (ListenerIterator_822B39D0 listener = group.listeners.begin();
                         listener != group.listeners.end(); fn_822B4300(&previous, &listener)) {
                        (*listener)->OnElementAdded(groupIt->key.id, element);
                    }
                    group.members.insert(element);
                }
            } else {
                if (group.members.find(element) != group.members.end()) {
                    ListenerIterator_822B39D0 previous;
                    for (ListenerIterator_822B39D0 listener = group.listeners.begin();
                         listener != group.listeners.end(); fn_822B4300(&previous, &listener)) {
                        (*listener)->OnElementRemoved(groupIt->key.id, element);
                    }
                    group.members.erase(element);
                }
            }
        }
    }
}

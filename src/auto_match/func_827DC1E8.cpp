// Destructor: deletes the owned object and every value of the map, then the members are
// destroyed in reverse order (three containers and the map).
struct Deletable_827DC1E8 {
    virtual ~Deletable_827DC1E8();
};

struct Container_827DC1E8 {
    int storage[10];

    void Tidy();

    ~Container_827DC1E8()
    {
        Tidy();
    }
};

struct Node_827DC1E8 {
    Node_827DC1E8 *next;
    Node_827DC1E8 *prev;
    int key;
    Deletable_827DC1E8 *value;
};

static Node_827DC1E8 *&NextNode_827DC1E8(Node_827DC1E8 *node)
{
    return node->next;
}

struct Pair_827DC1E8 {
    int key;
    Deletable_827DC1E8 *value;
};

struct Iterator_827DC1E8 {
    Node_827DC1E8 *node;

    Iterator_827DC1E8(Node_827DC1E8 *n) : node(n)
    {
    }

    Pair_827DC1E8 &operator*() const
    {
        return *(Pair_827DC1E8 *)&node->key;
    }

    Pair_827DC1E8 *operator->() const
    {
        return &**this;
    }

    Iterator_827DC1E8 &operator++()
    {
        node = NextNode_827DC1E8(node);
        return *this;
    }

    bool operator!=(const Iterator_827DC1E8 &other) const
    {
        return node != other.node;
    }
};

struct Hash_827DC1E8 {
    unsigned char traits;
    Node_827DC1E8 *head; /* 0x04 */
    int storage[0x1c];

    Iterator_827DC1E8 begin()
    {
        return Iterator_827DC1E8(NextNode_827DC1E8(head));
    }

    Iterator_827DC1E8 end()
    {
        return Iterator_827DC1E8(head);
    }

    ~Hash_827DC1E8();
};

struct Map_827DC1E8 : Hash_827DC1E8 {
    ~Map_827DC1E8()
    {
    }
};

struct Owner_827DC1E8 {
    Deletable_827DC1E8 *object; /* 0x000 */
    Container_827DC1E8 first;   /* 0x004 */
    Container_827DC1E8 second;  /* 0x02c */
    char pad054[0xb5c - 0x54];
    Map_827DC1E8 values;      /* 0xb5c */
    Container_827DC1E8 third; /* 0xbd4 */

    __forceinline ~Owner_827DC1E8()
    {
        delete object;
        for (Iterator_827DC1E8 it = values.begin(); it != values.end(); ++it) {
            Pair_827DC1E8 &pair = *it;
            delete pair.value;
        }
    }
};

extern "C" void fn_827DC1E8(Owner_827DC1E8 *self)
{
    self->Owner_827DC1E8::~Owner_827DC1E8();
}

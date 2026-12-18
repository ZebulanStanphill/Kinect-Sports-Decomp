// Per-frame update of a network session object, called with the time since
// the previous update. It flushes queued work, promotes finished pending
// descriptions, updates the members, removes members whose clients timed out
// or left, and refreshes the clients that are still connected.
//
// The class names are placeholders named after this function. The lists and
// maps are laid out like Visual C++ 2010's std::list and std::map; the map
// iterator increment (fn_82381BC0) and list clear (fn_828B22F0) stay out of
// line, as in the game.

#include <new>

struct System_828A4660 {
    virtual void vf00();
    virtual void vf04();
    virtual float vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void *vf24(unsigned int size, int category);
    virtual void vf28(void *block);
};

extern "C" System_828A4660 *fn_825089A0();

// Objects owned through Owned_828A4660 run their destructor and then give
// their memory back to the system object.
template <class T> static __forceinline void Destroy(T *object)
{
    if (object) {
        object->~T();
        fn_825089A0()->vf28(object);
    }
}

template <class T> static __forceinline T *NewCopy(const T &source)
{
    void *block = fn_825089A0()->vf24(sizeof(T), 1);
    return new (block) T(source);
}

template <class T> class Owned_828A4660
{
  public:
    explicit Owned_828A4660(T *object) : ptr(object)
    {
    }

    ~Owned_828A4660()
    {
        Destroy(ptr);
    }

    T *get() const
    {
        return ptr;
    }

    bool isValid() const
    {
        return ptr != 0;
    }

    T *release()
    {
        T *object = ptr;
        ptr = 0;
        return object;
    }

    void reset(T *object = 0)
    {
        if (object != ptr) {
            Destroy(ptr);
            ptr = object;
        }
    }

    Owned_828A4660 &operator=(Owned_828A4660 &other)
    {
        if (this != &other)
            reset(other.release());
        return *this;
    }

  private:
    T *ptr;
};

// A description that is copied out of a pending request once it is complete.
struct Obj_828D1378 {
    virtual ~Obj_828D1378();
    Obj_828D1378(const Obj_828D1378 &other);

    int unk4;
    int unk8;
    int items[4];
};

struct Request_828A4660 {
    virtual ~Request_828A4660();
};

struct Link_828A4660 {
    virtual void vf00();
    virtual void vf04();
};

struct Host_828A4660 {
    int pad0;
    int state;
    char pad8[0x5c];
    struct State_828B15B0 *operation;
};

struct Client_828A4660 {
    char pad0[0x90];
    float lastSeen;
};

struct Member_828A4660 {
    virtual ~Member_828A4660();
    virtual void vf04();
    virtual void vf08();
    virtual Client_828A4660 *vf0C();
    virtual void vf10(float delta);
};

struct Message_828D2040;
struct Service_828A17A0;

template <class T> struct ListNode_828A4660 {
    ListNode_828A4660 *next;
    ListNode_828A4660 *prev;
    T value;
};

typedef ListNode_828A4660<unsigned int> AddressNode_828A4660;
typedef ListNode_828A4660<struct Owner_828D5FC8 *> TransferNode_828A4660;

template <class T> struct List_828A4660 {
    ListNode_828A4660<T> *head;
    unsigned int size;
    unsigned char allocators[2];
};

template <class T> struct MapNode_828A4660 {
    MapNode_828A4660 *left;
    MapNode_828A4660 *parent;
    MapNode_828A4660 *right;
    unsigned int key;
    T *value;
    unsigned char color;
    unsigned char isNil;
};

template <class T> struct Map_828A4660 {
    unsigned char compare;
    MapNode_828A4660<T> *head;
    unsigned int size;
    unsigned char allocators[2];
};

struct Session_828A4660 {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual struct Obj_828D4680 *vf28();
    virtual void vf2C();
    virtual struct Obj_828D4540 *vf30();

    char pad4[0x28];
    unsigned char updating;
    char pad2d[0xb];
    Owned_828A4660<Request_828A4660> pending[4];
    Owned_828A4660<Obj_828D1378> descriptions[4];
    char pad58[0x34];
    Link_828A4660 *link;
    char pad90[0x1c];
    unsigned char closePending;
    char padad[3];
    int closeReason;
    char padb4[0x11c];
    List_828A4660<unsigned int> addresses;
    char pad1dc[0x40];
    Map_828A4660<Member_828A4660> members;
    Map_828A4660<Client_828A4660> clients;
    Host_828A4660 *host;
    char pad240[0x38];
    char timeout[0x70];
    List_828A4660<struct Owner_828D5FC8 *> transfers;
};

extern "C" {
void fn_82381BC0(void *iterator);
void *fn_8265C9E0(unsigned int size);
bool fn_8287D5C0(void *table, int id);
void *fn_8287FD98(void);
bool fn_82881320(unsigned int address);
bool fn_82882290(int id);
void fn_82883FC8(unsigned int address);
void fn_82886518(Message_828D2040 *message, int a, int b);
void fn_82890780(Session_828A4660 *self);
void fn_82892C38(Client_828A4660 *client);
int fn_82897BD0(Client_828A4660 *client);
void fn_8289D390(Session_828A4660 *self, Client_828A4660 *client);
Host_828A4660 *fn_8289D8D0(Session_828A4660 *self);
bool fn_8289DAD0(Host_828A4660 *host);
Service_828A17A0 *fn_828A17A0(void);
void fn_828A3C08(Session_828A4660 *self, float now);
void fn_828A3CB8(Session_828A4660 *self);
void fn_828A9FC0(Session_828A4660 *self);
int fn_828AE888(Session_828A4660 *self, int reason);
bool fn_828AEBC0(Client_828A4660 *client);
bool fn_828AEC08(Client_828A4660 *client, float duration);
void fn_828AECC0(Client_828A4660 *client, int state);
void fn_828B0230(void *timeout);
void fn_828B0390(Session_828A4660 *self);
bool fn_828B15B0(struct State_828B15B0 *operation);
void fn_828B22F0(void *list);
void fn_828BE158(Session_828A4660 *self, Message_828D2040 *message, int id, int flags);
float fn_828C0038(int index);
void fn_828C3DD8(Session_828A4660 *self);
void fn_828CAC20(void *service, Session_828A4660 *self);
void *fn_828CB310(void);
void fn_828D0AF0(Service_828A17A0 *service, Session_828A4660 *self);
bool fn_828D0EE8(Request_828A4660 *request);
Obj_828D1378 *fn_828D0F50(Request_828A4660 *request);
void fn_828D14D0(Request_828A4660 *request);
Message_828D2040 *fn_828D2040(void *block, int kind, unsigned int id);
void fn_828D4540(struct Obj_828D4540 *object);
void fn_828D4680(struct Obj_828D4680 *object);
void *fn_828D48E8(void);
void fn_828D4968(void *service, Session_828A4660 *self);
void fn_828D5FC8(struct Owner_828D5FC8 *transfer);
unsigned int fn_823AA970(void *object);
int fn_82A4AAA8(Client_828A4660 *client);
extern Service_828A17A0 *lbl_83213FC8;
}

enum {
    CLIENT_JOINING = 0,
    CLIENT_CONNECTED = 1,
    CLIENT_LEAVING = 2,
};

enum {
    HOST_ACTIVE = 1,
};

enum {
    CLOSE_HOST_FINISHED = 10,
    TUNING_LEAVE_TIMEOUT = 9,
    MESSAGE_JOINED = 3,
    NO_ID = -1,
};

static __forceinline Service_828A17A0 *GetService()
{
    return lbl_83213FC8 ? lbl_83213FC8 : fn_828A17A0();
}

// Tells every client in the session that `client` has joined.
static __forceinline void AnnounceJoin(Session_828A4660 *self, Client_828A4660 *client)
{
    MapNode_828A4660<Client_828A4660> *it = self->clients.head->left;

    while (it != self->clients.head) {
        Client_828A4660 *other = it->value;
        void *block = fn_8265C9E0(0xd8);
        Message_828D2040 *message = block ? fn_828D2040(block, MESSAGE_JOINED, fn_823AA970(client)) : 0;

        fn_82886518(message, -1, -1);
        fn_828BE158(self, message, fn_82897BD0(other), 0);
        fn_82381BC0(&it);
    }
}

extern "C" void fn_828A4660(Session_828A4660 *self, float delta)
{
    self->updating = 1;
    float now = fn_825089A0()->vf08();

    if (self->closePending) {
        self->closePending = 0;
        fn_828AE888(self, self->closeReason);
    }

    for (AddressNode_828A4660 *node = self->addresses.head->next; node != self->addresses.head;
         node = node->next) {
        unsigned int address = node->value;

        if (fn_82881320(address))
            fn_82883FC8(address);
    }
    fn_828B22F0(&self->addresses);
    fn_828A9FC0(self);

    for (TransferNode_828A4660 *node = self->transfers.head->next; node != self->transfers.head;
         node = node->next)
        fn_828D5FC8(node->value);
    fn_828B0390(self);

    for (int i = 0; i < 4; i++) {
        if (self->pending[i].isValid()) {
            fn_828D14D0(self->pending[i].get());
            if (fn_828D0EE8(self->pending[i].get())) {
                Obj_828D1378 *copy = NewCopy(*fn_828D0F50(self->pending[i].get()));

                self->descriptions[i] = Owned_828A4660<Obj_828D1378>(copy);
                self->pending[i].reset();
            }
        }
    }

    if (self->link)
        self->link->vf04();
    fn_828C3DD8(self);
    fn_828B0230(self->timeout);
    fn_828D0AF0(GetService(), self);
    fn_828A3C08(self, now);

    Host_828A4660 *host = fn_8289D8D0(self);
    if (host && host->state == HOST_ACTIVE && fn_828B15B0(host->operation))
        fn_828AE888(self, CLOSE_HOST_FINISHED);

    MapNode_828A4660<Member_828A4660> *it = self->members.head->left;
    while (it != self->members.head) {
        Member_828A4660 *member = it->value;

        fn_82381BC0(&it);
        member->vf10(delta);
        if (fn_8289D8D0(self)) {
            Client_828A4660 *client = member->vf0C();

            if (client && fn_8289DAD0(fn_8289D8D0(self))) {
                switch (fn_82A4AAA8(client)) {
                case CLIENT_JOINING:
                    if (fn_828AEBC0(client)) {
                        fn_828AECC0(client, CLIENT_CONNECTED);
                        AnnounceJoin(self, client);
                    }
                    break;
                case CLIENT_LEAVING: {
                    bool gone = false;

                    if (fn_82897BD0(client) == NO_ID || fn_82882290(fn_82897BD0(client)) ||
                        fn_828AEC08(client, fn_828C0038(TUNING_LEAVE_TIMEOUT)))
                        gone = true;
                    if (gone) {
                        fn_823AA970(member);
                        delete member;
                    }
                    break;
                }
                }
            }
        }
    }

    fn_828CAC20(fn_828CB310(), self);
    MapNode_828A4660<Client_828A4660> *at = self->clients.head->left;
    while (at != self->clients.head) {
        float time = fn_825089A0()->vf08();
        Client_828A4660 *client = at->value;

        if (fn_82A4AAA8(client) == CLIENT_CONNECTED) {
            int id = fn_82897BD0(client);

            if (fn_8287D5C0(fn_8287FD98(), id)) {
                fn_8289D390(self, client);
                fn_82892C38(client);
                client->lastSeen = time;
            }
        }
        fn_82381BC0(&at);
    }

    fn_828A3CB8(self);
    fn_82890780(self);
    fn_828D4968(fn_828D48E8(), self);
    if (Obj_828D4680 *a = self->vf28())
        fn_828D4680(a);
    if (Obj_828D4540 *b = self->vf30())
        fn_828D4540(b);
    self->updating = 0;
}

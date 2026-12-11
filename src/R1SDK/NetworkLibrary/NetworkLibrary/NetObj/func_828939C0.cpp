// NetObj initialisation (.\NetObj.cpp line 181): binds the object's handle,
// creates its link, looks up the factory registered for the type id and
// creates and registers the replication service.
//
// The factory key is a by-value parameter of the inlined body, built in place
// by the caller and filled in just before the lookup: that is what keeps its
// stack slot apart from the block-local handles while the dead initial store
// of the compiler's "temporary constructed" flag still shares it.
#include <stddef.h>

typedef unsigned __int64 U64;

struct Object_828939C0;

struct Handle_828939C0 {
    void *object;
    void *count;

    ~Handle_828939C0()
    {
    }
};

struct Clock_828939C0 {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual U64 GetTime();
};

struct Config_828939C0 {
    char pad00[0x26];
    unsigned char acquireHandle;
};

struct Service_828939C0 {
    char pad00[0x38];
    Config_828939C0 *config;
    int sendRate;
    int receiveRate;
};

struct Factory_828939C0 {
    char pad00[0x24];
    Service_828939C0 *(*create)(Object_828939C0 *);
    char pad28[8];
    int channel;
};

struct FactoryNode_828939C0 {
    char pad00[0x10];
    Factory_828939C0 factory;
};

struct Replica_828939C0 {
    char pad00[8];
    Handle_828939C0 handle;
};

struct Object_828939C0 {
    char pad00[8];
    Handle_828939C0 link;
    void *owner;
    Handle_828939C0 handle;
    unsigned char active;
    char pad1d[3];
    Replica_828939C0 replica;
    int references;
    Service_828939C0 *service;
    Factory_828939C0 *factory;
    char listeners[0x14];
    int pending;
    float sendTimer;
    float receiveTimer;
    unsigned char dirty;
    unsigned char initialised;
    unsigned char destroyed;
    U64 createTime;
};

extern "C" {
Clock_828939C0 *fn_825089A0();
void fn_8251C390(void *, const char *, int);
void fn_829E53B0(void *);
void fn_828B55C0(Handle_828939C0 *, const Handle_828939C0 *);
void fn_828B5580(Handle_828939C0 *, const Handle_828939C0 *);
void fn_828B55B0(Handle_828939C0 *);
void fn_8289D8D0(void *);
unsigned int fn_8240D928();
char *fn_828A12E8(void *);
Handle_828939C0 *fn_8288F870(Handle_828939C0 *, void *, unsigned short, unsigned int);
void *fn_8265C9E0(unsigned int);
void *fn_828CB9B0();
void fn_828CCCC0(Handle_828939C0 *, void *, void *, int);
void fn_822315A0(void *);
FactoryNode_828939C0 **fn_8288CD40(void *, void *, unsigned int *);
int fn_82897BD0(Config_828939C0 *);
int fn_823AA970(Config_828939C0 *);
void fn_82897568(Service_828939C0 *, int, void *);
void fn_828977F0(Service_828939C0 *, void *, int);
void fn_828921E8(void *, int, int);
void fn_828922B0(void *, int, int);
void fn_82892E00(void *, Object_828939C0 *);
}

// Handle converted for the link constructor.
struct LinkTarget_828939C0 {
    void *object;
    void *count;

    __forceinline LinkTarget_828939C0(const Handle_828939C0 &other)
    {
        fn_828B5580((Handle_828939C0 *)this, &other);
    }

    __forceinline ~LinkTarget_828939C0()
    {
        fn_828B55B0((Handle_828939C0 *)this);
    }
};

// Counted pointer returned by fn_828E7140 for a freshly allocated link.
struct LinkPointer_828939C0 {
    void *object;
    void *count;

    __forceinline ~LinkPointer_828939C0()
    {
        if (count)
            fn_822315A0(count);
    }
};

extern "C" LinkPointer_828939C0 fn_828E7140(void *);

struct Link_828939C0 {
    char data[0x18];
    Link_828939C0(void *manager, void *owner, const LinkTarget_828939C0 &target);

    void *operator new(size_t size)
    {
        return fn_8265C9E0(size);
    }
};

// Source location scope (vtable, file, line, depth).
struct SourceScope_828939C0 {
    const void *vtable;
    const char *file;
    int line;
    int depth;

    SourceScope_828939C0(const char *file, int line)
    {
        fn_8251C390(this, file, line);
    }

    ~SourceScope_828939C0()
    {
        fn_829E53B0(this);
    }
};

struct FactoryKey_828939C0 {
    unsigned int value;

    FactoryKey_828939C0()
    {
    }

    FactoryKey_828939C0(const FactoryKey_828939C0 &other) : value(other.value)
    {
    }
};

static void AssignLink(Handle_828939C0 *self, const LinkPointer_828939C0 &source)
{
    Handle_828939C0 copy;
    copy.object = 0;
    copy.count = 0;
    fn_828CCCC0(&copy, source.object, source.count, 0);
    void *old = self->count;
    self->count = copy.count;
    self->object = copy.object;
    if (old)
        fn_822315A0(old);
}

static Factory_828939C0 *FindFactory(char *manager, unsigned int *key)
{
    Handle_828939C0 position;
    FactoryNode_828939C0 *node = *fn_8288CD40(&position, manager + 0x94, key);
    return &node->factory;
}

static __forceinline void Attach(Object_828939C0 *self, unsigned int id, Config_828939C0 *config,
                                 FactoryKey_828939C0 key)
{
    self->destroyed = 0;
    self->service = 0;
    self->pending = 0;
    self->dirty = 0;
    self->active = 0;
    self->sendTimer = 0.0f;
    self->receiveTimer = 0.0f;
    if (config->acquireHandle) {
        Handle_828939C0 acquired;
        void *owner = self->owner;
        fn_8289D8D0(owner);
        unsigned int kind = fn_8240D928();
        fn_828B55C0(&self->handle, fn_8288F870(&acquired, fn_828A12E8(owner), (unsigned short)kind, id));
        fn_828B55B0(&acquired);
    }
    AssignLink(&self->link,
               fn_828E7140(new Link_828939C0(fn_828CB9B0(), self->owner, LinkTarget_828939C0(self->handle))));
    char *manager = fn_828A12E8(self->owner);
    self->references = 1;
    Replica_828939C0 *replica = &self->replica;
    fn_828B55C0(&replica->handle, &self->handle);
    key.value = id & 0xffff;
    self->factory = FindFactory(manager, &key.value);
    Service_828939C0 *service = self->factory->create(self);
    self->service = service;
    service->config = config;
    service->sendRate = fn_82897BD0(config);
    service->receiveRate = fn_823AA970(config);
    fn_82897568(self->service, self->factory->channel, replica);
    fn_828977F0(self->service, self->service->config, 1);
    fn_828921E8(self->listeners, 4, 0);
    fn_828922B0(self->listeners, 4, 0);
    fn_82892E00(fn_828A12E8(self->owner), self);
    self->createTime = fn_825089A0()->GetTime();
}

extern "C" void fn_828939C0(Object_828939C0 *self, unsigned int id, const Handle_828939C0 *handle,
                            Config_828939C0 *config)
{
    SourceScope_828939C0 scope(".\\NetObj.cpp", 0xb5);
    self->initialised = 0;
    if (handle)
        fn_828B55C0(&self->handle, handle);
    Attach(self, id, config, FactoryKey_828939C0());
}

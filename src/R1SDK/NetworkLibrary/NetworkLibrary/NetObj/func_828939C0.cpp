// Initialize a network object, its shared service, and its replication state.
typedef unsigned __int64 U64;
struct Pair_828939C0 { void *ptr; void *control; ~Pair_828939C0() {} };
struct Object_828939C0;
struct System_828939C0 {
    virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual U64 vf0C();
};
struct Service_828939C0 { char pad[0x38]; void *config; int a, b; };
struct Config_828939C0 { char pad[0x26]; unsigned char enabled; };
struct Factory_828939C0 {
    char pad[0x24]; Service_828939C0 *(*create)(Object_828939C0 *);
    char pad28[8]; int arg;
};
struct Node_828939C0 { char pad[0x10]; Factory_828939C0 factory; };
struct Object_828939C0 {
    char pad[8]; Pair_828939C0 shared; void *owner; Pair_828939C0 handle;
    unsigned char flag1c; char pad1d[3]; struct Sub { char data[8]; Pair_828939C0 handle; } sub;
    int count; Service_828939C0 *service; Factory_828939C0 *factory;
    char vector[0x14]; int f50; float f54, f58; unsigned char f5c,f5d,f5e;
    U64 time;
};
extern "C" {
System_828939C0 *fn_825089A0();
void fn_8251C390(void *, const char *, int);
void fn_829E53B0(void *);
void fn_828B55C0(Pair_828939C0 *, const Pair_828939C0 *);
void fn_828B5580(Pair_828939C0 *, const Pair_828939C0 *);
void fn_828B55B0(Pair_828939C0 *);
void fn_8289D8D0(void *);
unsigned int fn_8240D928();
char *fn_828A12E8(void *);
Pair_828939C0 *fn_8288F870(Pair_828939C0 *, void *, unsigned short, unsigned int);
void *fn_8265C9E0(unsigned int);
void *fn_828CB9B0();
void *fn_828CB3C8(void *, void *, void *, Pair_828939C0 *);
Pair_828939C0 *fn_828E7140(Pair_828939C0 *, void *);
void fn_828CCCC0(Pair_828939C0 *, void *, void *, int);
void fn_822315A0(void *);
Node_828939C0 **fn_8288CD40(void *, void *, unsigned int *);
int fn_82897BD0(Config_828939C0 *);
int fn_823AA970(Config_828939C0 *);
void fn_82897568(Service_828939C0 *, int, void *);
void fn_828977F0(Service_828939C0 *, void *, int);
void fn_828921E8(void *, int, int);
void fn_828922B0(void *, int, int);
void fn_82892E00(void *, Object_828939C0 *);
static void assignShared(Pair_828939C0 *self, Pair_828939C0 *src) {
    Pair_828939C0 temp;
    temp.ptr = 0; temp.control = 0;
    fn_828CCCC0(&temp, src->ptr, src->control, 0);
    void *old = self->control;
    self->control = temp.control;
    self->ptr = temp.ptr;
    if (old) fn_822315A0(old);
}
struct Guard_828939C0 {
    __declspec(align(16)) char data[16];
    Guard_828939C0(const char *file, int line) { fn_8251C390(this, file, line); }
    ~Guard_828939C0() { fn_829E53B0(this); }
};
static Factory_828939C0 *findFactory(char *manager, unsigned int *key) {
    Pair_828939C0 iter;
    Node_828939C0 *node = *fn_8288CD40(&iter, manager + 0x94, key);
    return &node->factory;
}
void fn_828939C0(Object_828939C0 *self, unsigned int id,
    const Pair_828939C0 *handle, Config_828939C0 *config) {
    unsigned int key;
    Pair_828939C0 copied, acquired;
    int constructed = 0;
    Guard_828939C0 guard(".\\NetObj.cpp", 0xb5);
    key = 0;
    self->f5d = 0;
    if (handle) fn_828B55C0(&self->handle, handle);
    self->f5e = 0; self->service = 0; self->f50 = 0;
    self->f5c = 0; self->flag1c = 0;
    self->f54 = 0.0f; self->f58 = 0.0f;
    if (config->enabled) {
        Pair_828939C0 temp;
        void *owner = self->owner;
        fn_8289D8D0(owner);
        unsigned int kind = fn_8240D928();
        fn_828B55C0(&self->handle, fn_8288F870(&temp, fn_828A12E8(owner), (unsigned short)kind, id));
        fn_828B55B0(&temp);
    }
    void *memory = fn_8265C9E0(0x18);
    void *result;
    if (memory) {
        constructed |= 1;
        fn_828B5580(&copied, &self->handle);
        void *owner = self->owner;
        result = fn_828CB3C8(memory, fn_828CB9B0(), owner, &copied);
    } else result = 0;
    assignShared(&self->shared, fn_828E7140(&acquired, result));
    if (acquired.control) fn_822315A0(acquired.control);
    if (constructed & 1) fn_828B55B0(&copied);
    char *manager = fn_828A12E8(self->owner);
    self->count = 1;
    Object_828939C0::Sub *sub = &self->sub;
    fn_828B55C0(&sub->handle, &self->handle);
    key = id & 0xffff;
    self->factory = findFactory(manager, &key);
    Service_828939C0 *service = self->factory->create(self);
    self->service = service;
    service->config = config;
    service->a = fn_82897BD0(config);
    service->b = fn_823AA970(config);
    fn_82897568(self->service, self->factory->arg, sub);
    fn_828977F0(self->service, self->service->config, 1);
    fn_828921E8(self->vector, 4, 0);
    fn_828922B0(self->vector, 4, 0);
    fn_82892E00(fn_828A12E8(self->owner), self);
    self->time = fn_825089A0()->vf0C();
}
}

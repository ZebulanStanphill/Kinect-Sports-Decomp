struct Node_826E4360 {
    Node_826E4360 *next;
    Node_826E4360 *prev;
    int value;
};

struct ListHead_826E4360 {
    Node_826E4360 *next;
    Node_826E4360 *prev;
};

struct Listener_826E4360 {
    virtual void vf00();
    virtual void vf04();
    virtual void Handle(int value);
};

struct Factory_826E4360 {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual Listener_826E4360 *Get(int id);
};

struct Owner_826E4360 {
    char pad0[8];
    Factory_826E4360 factory;
};

struct Mgr_826E4360 {
    char pad0[0x14];
    Owner_826E4360 *owner;
    int pad18;
    ListHead_826E4360 head;
    char cs[0x1c];
};

extern "C" {
void RtlEnterCriticalSection(void *cs);
void RtlLeaveCriticalSection(void *cs);
void fn_8267BE38(void *p);
void fn_8267C4F0(void *p);
}

extern "C" void fn_826E4360(Mgr_826E4360 *self)
{
    Listener_826E4360 *listener;
    Node_826E4360 *n;

    listener = self->owner->factory.Get(0x17);
    if (listener != 0) {
        RtlEnterCriticalSection(self->cs);
        while ((n = self->head.prev) != (Node_826E4360 *)&self->head) {
            n->next->prev = n->prev;
            n->prev->next = n->next;
            listener->Handle(n->value);
            fn_8267BE38(n);
        }
        RtlLeaveCriticalSection(self->cs);
        fn_8267C4F0(listener);
    }
}

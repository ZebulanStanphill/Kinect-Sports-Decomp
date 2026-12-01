extern "C" {
long _InterlockedExchangeAdd(volatile long *value, long amount);
void *fn_8267B890(void *heap, unsigned int size, int flags);
void fn_8267BE38(void *data);
void fn_8267C4F0(void *object);
void *fn_826F5070(void *storage, unsigned int attributes, void *source, unsigned int flags);
}

extern "C" void *lbl_831E7E64;

struct StringData_82707688 {
    unsigned int size;
    long refs;
};

struct String_82707688 {
    unsigned int tagged;
};

struct Request_82707688 {
    Request_82707688 *next; /* 0x0 */
    unsigned int flags;     /* 0x4 */
};

struct Base_82707688 {
    char padding[8];
};

struct Source_82707688 {
    char padding[8];
    Base_82707688 base; /* 0x8 */
};

struct Context_82707688 {
    char padding[0x14];
    unsigned int attributes; /* 0x14 */
};

struct Listener_82707688 {
    virtual ~Listener_82707688();
    virtual unsigned char IsFinished();
    virtual unsigned char Update();
    Listener_82707688 *next; /* 0x4 */
    Listener_82707688 *prev; /* 0x8 */
};

struct Loader_82707688 {
    char padding[0x6c];
    Context_82707688 *context; /* 0x6c */
    char padding70[0x90];
    Source_82707688 *source; /* 0x100 */
    char padding104[0xa1c];
    Request_82707688 *pending; /* 0xb20 */
    char paddingb24[4];
    Listener_82707688 *listeners; /* 0xb28 */
};

extern "C" {
String_82707688 *fn_8268B330(String_82707688 *string);
int fn_826F7480(Loader_82707688 *self, String_82707688 *name);
void fn_82704EB0(Loader_82707688 *self, Request_82707688 *request, void *resource, String_82707688 *name);
void fn_826F71B0(Loader_82707688 *self, Request_82707688 *request, void *resource, String_82707688 *name);
void fn_826F7318(Loader_82707688 *self, Request_82707688 *request, void *resource, String_82707688 *name);
void fn_82706B78(Loader_82707688 *self, Request_82707688 *request, void *resource, String_82707688 *name);
void fn_826FC7A0(Request_82707688 *request);
}

extern "C" void fn_82707688(Loader_82707688 *self)
{
    Listener_82707688 *listener;

    while (self->pending != 0) {
        Request_82707688 *request = self->pending;
        void *storage;
        void *resource;
        String_82707688 name;
        StringData_82707688 *data;

        self->pending = request->next;
        storage = fn_8267B890(lbl_831E7E64, 0x54, 0);
        if (storage != 0) {
            Base_82707688 *base = self->source != 0 ? &self->source->base : 0;
            resource = fn_826F5070(storage, self->context->attributes, base, 0);
        } else {
            resource = 0;
        }
        fn_8268B330(&name);
        fn_826F7480(self, &name);
        if (request->flags & 4) {
            fn_82704EB0(self, request, resource, &name);
        } else if (request->flags & 8) {
            fn_826F71B0(self, request, resource, &name);
        } else if (request->flags & 0x10) {
            fn_826F7318(self, request, resource, &name);
        } else {
            fn_82706B78(self, request, resource, &name);
        }
        fn_826FC7A0(request);
        fn_8267BE38(request);
        data = (StringData_82707688 *)(name.tagged & ~3u);
        if (_InterlockedExchangeAdd(&data->refs, -1) - 1 == 0) {
            fn_8267BE38(data);
        }
        if (resource != 0) {
            fn_8267C4F0(resource);
        }
    }
    for (listener = self->listeners; listener != 0; listener = listener->next) {
        if (!listener->Update()) {
            return;
        }
    }
    listener = self->listeners;
    while (listener != 0) {
        if (listener->IsFinished()) {
            Listener_82707688 *next = listener->next;
            if (next != 0) {
                next->prev = listener->prev;
            }
            if (listener->prev != 0) {
                listener->prev->next = next;
            }
            if (self->listeners == listener) {
                self->listeners = next;
            }
            delete listener;
            listener = next;
        } else {
            listener = listener->next;
        }
    }
}

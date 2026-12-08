typedef struct Message_8260F1E0 {
    int type;
    int size;
} Message_8260F1E0;

typedef struct Listener_8260F1E0 Listener_8260F1E0;

typedef struct ListenerVt_8260F1E0 {
    void *f0;
    void *f4;
    void *f8;
    void (*OnMessage)(Listener_8260F1E0 *, Message_8260F1E0 *);
} ListenerVt_8260F1E0;

struct Listener_8260F1E0 {
    ListenerVt_8260F1E0 *vt;
    char pad4[0x8b4];
    unsigned short id; /* 0x8b8 */
};

typedef struct Entry_8260F1E0 {
    Listener_8260F1E0 *listener;
    int nameHash;
} Entry_8260F1E0;

typedef struct World_8260F1E0 {
    char pad0[0x310];
    Entry_8260F1E0 *begin; /* 0x310 */
    Entry_8260F1E0 *end;   /* 0x314 */
} World_8260F1E0;

typedef struct Owner_8260F1E0 {
    char pad0[0x60];
    World_8260F1E0 **world; /* 0x60 */
} Owner_8260F1E0;

typedef struct Source_8260F1E0 {
    char pad0[0x10];
    char name[0x40]; /* 0x10 */
    int handle;      /* 0x50 */
} Source_8260F1E0;

extern int fn_82586B60(const char *name);

static __inline Listener_8260F1E0 *FindListener(Owner_8260F1E0 *self, unsigned short id)
{
    World_8260F1E0 *world = *self->world;
    Entry_8260F1E0 *it;

    for (it = world->begin; it < world->end; it++) {
        if (it->listener->id == id) {
            return it->listener;
        }
    }
    return 0;
}

static __inline void Broadcast(Owner_8260F1E0 *self, const char *name, Message_8260F1E0 *msg)
{
    World_8260F1E0 *world = *self->world;
    int hash = fn_82586B60(name);
    Entry_8260F1E0 *it = world->begin;
    Entry_8260F1E0 *end = world->end;

    for (; it < end; it++) {
        if (it->nameHash == hash) {
            it->listener->vt->OnMessage(it->listener, msg);
        }
    }
}

void fn_8260F1E0(Owner_8260F1E0 *self, int unused1, Source_8260F1E0 *source, int unused3, unsigned int mode)
{
    Listener_8260F1E0 *listener;
    unsigned short id;

    switch (mode) {
    case 0: {
        Message_8260F1E0 msg;
        msg.type = 1;
        msg.size = 8;
        if (source->handle != 0) {
            id = (unsigned short)source->handle;
            if (id != 0) {
                listener = FindListener(self, id);
                if (listener != 0) {
                    listener->vt->OnMessage(listener, &msg);
                }
            }
        } else {
            Broadcast(self, source->name, &msg);
        }
        break;
    }
    case 1: {
        Message_8260F1E0 msg;
        msg.type = 2;
        msg.size = 8;
        if (source->handle != 0) {
            id = (unsigned short)source->handle;
            if (id != 0) {
                listener = FindListener(self, id);
                if (listener != 0) {
                    listener->vt->OnMessage(listener, &msg);
                }
            }
        } else {
            Broadcast(self, source->name, &msg);
        }
        break;
    }
    case 3: {
        Message_8260F1E0 begin;
        Message_8260F1E0 end;
        begin.type = 1;
        begin.size = 8;
        end.type = 2;
        end.size = 8;
        if (source->handle != 0) {
            id = (unsigned short)source->handle;
            if (id != 0) {
                listener = FindListener(self, id);
                if (listener != 0) {
                    listener->vt->OnMessage(listener, &begin);
                    listener->vt->OnMessage(listener, &end);
                }
            }
        } else {
            Broadcast(self, source->name, &begin);
            Broadcast(self, source->name, &end);
        }
        break;
    }
    }
}

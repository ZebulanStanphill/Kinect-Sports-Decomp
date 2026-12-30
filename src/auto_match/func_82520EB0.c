typedef unsigned char Byte;
typedef struct Task Task;

typedef struct TaskOps {
    void *reserved;
    void (*start)(Task *);
    void *unused;
    Byte (*busy)(Task *);
} TaskOps;

struct Task {
    TaskOps *ops;
    char pad[8];
    int error;
    char params[64];
    unsigned status;
};

typedef struct Device {
    char pad[160];
    int active;
} Device;

typedef struct Session {
    char pad[8];
    Device *device;
    char gap[12];
    Task *task;
} Session;

typedef struct Ref {
    Session *ptr;
    void *rep;
} Ref;

typedef struct Manager {
    char pad[40];
    unsigned busy;
} Manager;

typedef struct Owner {
    char pad[0xd48];
    void *list;
} Owner;

typedef struct Request {
    int mode;
    Byte pending;
    char pad[3];
    unsigned type;
    char params[64];
    Byte custom, started;
    char gap[2];
    Owner *owner;
    Byte create;
    char gap2[3];
    Ref session;
    int error;
} Request;

extern Manager *lbl_83297810;
extern Manager *fn_82511928(void);
extern Ref *fn_82513728(Ref *, Manager *, unsigned);
extern void fn_822315A0(void *);
extern Ref *fn_82365BD8(Ref *, Ref *);
extern void fn_8255BA48(void *, Ref *);
extern int fn_828C1DD8(Device *);
extern Byte fn_828ACC40(Device *);
extern void fn_828AE818(Device *, int);
extern void fn_828C1DE0(Device *);
extern void fn_828C4258(Device *);
extern Byte fn_828AD0F0(Device *);
extern void fn_828AD188(Device *);
extern void fn_828AD4A0(Device *);
extern void fn_8251A108(void *, void *);
extern void fn_8251A6C0(void *, int);
extern void fn_82230300(void *, int, int);

static __forceinline Manager *manager(void)
{
    return lbl_83297810 ? lbl_83297810 : fn_82511928();
}

int fn_82520EB0(Request *self)
{
    if (self->create) {
        Ref *dest = &self->session;
        Ref temp, move, *src;
        void *old;
        void **pRep;
        if ((int)dest->ptr || manager()->busy)
            return 1;
        src = fn_82513728(&temp, manager(), self->type);
        move.ptr = 0;
        move.rep = 0;
        pRep = &src->rep;
        if (&move != src) {
            move.rep = (*pRep);
            (*pRep) = 0;
            move.ptr = src->ptr;
            src->ptr = 0;
        }
        old = dest->rep;
        dest->rep = move.rep;
        dest->ptr = move.ptr;
        if (old)
            fn_822315A0(old);
        if (temp.rep)
            fn_822315A0(temp.rep);
        if (self->owner) {
            void *list = self->owner->list;
            Ref copy;
            fn_8255BA48(list, fn_82365BD8(&copy, dest));
        }
        self->create = 0;
    }
    if ((int)self->session.ptr && self->pending) {
        Device *device = self->session.ptr->device;
        Task *task;
        int error;
        if (self->mode != fn_828C1DD8(device)) {
            if (!fn_828ACC40(device)) {
                fn_828AE818(device, 31);
                return 1;
            }
            if (device->active)
                fn_828C1DE0(device);
            switch (self->mode) {
            case 1:
                fn_828AD4A0(device);
                break;
            case 2:
                if (fn_828AD0F0(device))
                    fn_828AD188(device);
                break;
            case 3:
                fn_828C4258(device);
                break;
            }
            return 1;
        }
        task = self->session.ptr->task;
        if (!self->started) {
            if (self->custom) {
                task->ops->start(task);
                fn_8251A108(task->params, self->params);
            } else
                task->ops->start(task);
            self->started = 1;
            goto pending;
        }
        if (task->ops->busy(task)) {
        pending:
            return 1;
        }
        error = task->error;
        if (task->status == 2) {
            char message[32];
            fn_8251A6C0(message, error);
            self->error = error;
            self->pending = 0;
            fn_82230300(message, 1, 0);
            return 0;
        }
        self->pending = 0;
        return 2;
    }
    self->error = 0;
    return 0;
}

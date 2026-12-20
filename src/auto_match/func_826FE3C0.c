typedef struct Iter_826FE3C0 {
    int *table;
    int index;
} Iter_826FE3C0;

typedef struct Locals_826FE3C0 {
    unsigned int end[2];
    Iter_826FE3C0 it;
} Locals_826FE3C0;

typedef struct Listener_826FE3C0 Listener_826FE3C0;

typedef struct ListenerVtbl_826FE3C0 {
    void *slots[4];
    void (*onPause)(Listener_826FE3C0 *self, unsigned char paused); /* 0x10 */
} ListenerVtbl_826FE3C0;

struct Listener_826FE3C0 {
    ListenerVtbl_826FE3C0 *vt;
    int refCount;
};

typedef struct Entry_826FE3C0 {
    int key[4];
    Listener_826FE3C0 *listener; /* 0x10 */
} Entry_826FE3C0;

typedef struct Child_826FE3C0 Child_826FE3C0;

typedef struct ChildVtbl_826FE3C0 {
    void *slots[0x37];
    void (*setPaused)(Child_826FE3C0 *self, unsigned char paused); /* 0xdc */
} ChildVtbl_826FE3C0;

struct Child_826FE3C0 {
    ChildVtbl_826FE3C0 *vt;
    char pad4[0x6c];
    Child_826FE3C0 *next; /* 0x70 */
};

typedef struct Player_826FE3C0 {
    char pad0[0x104];
    Listener_826FE3C0 **listeners; /* 0x104 */
    char pad108[0xaa8 - 0x108];
    unsigned __int64 pausedTime; /* 0xaa8 */
    unsigned __int64 pauseStart; /* 0xab0 */
    char padab8[0xaf4 - 0xab8];
    Child_826FE3C0 *children; /* 0xaf4 */
    char padaf8[0xb00 - 0xaf8];
    unsigned int flags; /* 0xb00 */
} Player_826FE3C0;

extern unsigned __int64 fn_826933E8(void);
extern void fn_8278C110(Iter_826FE3C0 *it, void *table);
extern unsigned char fn_826A8E58(Iter_826FE3C0 *it, unsigned int *end);
extern void fn_827741E8(Iter_826FE3C0 *it);
extern void fn_8267C498(Listener_826FE3C0 *listener);
extern void fn_8267BE38(int unused);

static __forceinline void SetFlag(unsigned int *flags, unsigned int mask, unsigned char on)
{
    if (on != 0) {
        *flags = *flags | mask;
    } else {
        *flags = *flags & ~mask;
    }
}

static __forceinline unsigned int IsPaused(Player_826FE3C0 *self)
{
    return (self->flags >> 20) & 1;
}

void fn_826FE3C0(Player_826FE3C0 *self, unsigned char paused)
{
    Locals_826FE3C0 l;
    Child_826FE3C0 *child;
    Child_826FE3C0 *next;
    Listener_826FE3C0 *listener;
    unsigned int wasPaused;

    if ((IsPaused(self) == 0 || paused == 0) && (IsPaused(self) != 0 || paused != 0)) {
        SetFlag(&self->flags, 0x100000, paused);
        if (paused != 0) {
            self->pauseStart = fn_826933E8() / 1000;
        } else {
            {
                unsigned __int64 d = fn_826933E8() / 1000 - self->pauseStart;
                self->pausedTime += d;
            }
        }
        child = self->children;
        while (child != 0) {
            next = child->next;
            child->vt->setPaused(child, paused);
            child = next;
        }
        if (self->listeners != 0 && *self->listeners != 0) {
            fn_8278C110(&l.it, &self->listeners);
            l.end[0] = 0;
            l.end[1] = 0;
            if (fn_826A8E58(&l.it, l.end) == 0) {
                l.end[0] = 0;
                l.end[1] = 0;
                do {
                    Entry_826FE3C0 *entry = (Entry_826FE3C0 *)(l.it.index * 0xc + *l.it.table);
                    int held = (int)entry->listener;
                    if (held != 0) {
                        ((Listener_826FE3C0 *)held)->refCount++;
                    }
                    listener = entry->listener;
                    listener->vt->onPause(listener, paused);
                    fn_8267C498(listener);
                    fn_827741E8(&l.it);
                } while (fn_826A8E58(&l.it, l.end) == 0);
            }
            fn_8267BE38(0);
        }
    }
}

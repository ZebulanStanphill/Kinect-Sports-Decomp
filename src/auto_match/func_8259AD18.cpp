extern "C" void fn_82517978(void *d, int a, void *p, int c);
extern "C" void fn_82517A50(void *dst, const void *src);
extern "C" void fn_822315A0(void *p);

struct Delegate_8259AD18 {
    int a;
    void *p;

    Delegate_8259AD18(const Delegate_8259AD18 &o) : a(0), p(0)
    {
        fn_82517978(this, o.a, o.p, 0);
    }

    ~Delegate_8259AD18()
    {
        if (p != 0) {
            fn_822315A0(p);
        }
    }

    Delegate_8259AD18 &operator=(const Delegate_8259AD18 &o)
    {
        fn_82517A50(this, &o);
        return *this;
    }
};

struct Owner_8259AD18;

class Listener_8259AD18
{
  public:
    virtual void Destroy(int flags);
    virtual void Slot1();
    virtual unsigned int Handle(int key, Delegate_8259AD18 d);
};

struct Entry_8259AD18 {
    Listener_8259AD18 *obj;
    Delegate_8259AD18 d;
    int ctx;
    void (*cb)(Delegate_8259AD18 d, int ctx, int arg, Owner_8259AD18 *owner);
};

struct Vec_8259AD18 {
    Entry_8259AD18 *begin;
    Entry_8259AD18 *end;
};

struct Owner_8259AD18 {
    char pad[0x70];
    int arg;
    int key;
    Vec_8259AD18 entries;
    char pad80[8];
    unsigned int done;
    unsigned int total;
    unsigned int result;
    unsigned int state;
};

static __forceinline void DestroyRange(Entry_8259AD18 *first, Entry_8259AD18 *last)
{
    for (; first != last; first++) {
        first->d.~Delegate_8259AD18();
    }
}

extern "C" unsigned int fn_8259AD18(Owner_8259AD18 *self)
{
    Entry_8259AD18 *it;
    Entry_8259AD18 *src;
    Entry_8259AD18 *dst;
    Entry_8259AD18 *end;
    Vec_8259AD18 *v;
    unsigned int r;
    unsigned int first;
    int pending;

    if (self->state == 2) {
        if (self->done != 0) {
            if (self->done == self->total) {
                return self->result;
            }
            return 0x3e5;
        }
        v = &self->entries;
        it = v->begin;
        pending = 0;
        first = 0;
        while (it != self->entries.end) {
            r = it->obj->Handle(self->key, it->d);
            if (r == 0) {
                it->cb(it->d, it->ctx, self->arg, self);
            }
            if (r == 0x3e5 || r == 0x3e4) {
                pending++;
                it++;
            } else {
                if (first == 0) {
                    first = r;
                }
                if (it->obj != 0) {
                    it->obj->Destroy(1);
                }
                end = v->end;
                for (dst = it, src = it + 1; src != end; src++, dst++) {
                    dst->obj = src->obj;
                    dst->d = src->d;
                    dst->ctx = src->ctx;
                    dst->cb = src->cb;
                }
                end = v->end;
                DestroyRange(end - 1, end);
                v->end--;
            }
        }
        if (pending > 0) {
            return 0x3e5;
        }
        if (self->done > self->total) {
            return 0x3e5;
        }
        return first;
    }
    return 0;
}

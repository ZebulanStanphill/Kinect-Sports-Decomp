#include <utility>

typedef struct {
    unsigned char pad0[0x24];
    unsigned int index; /* 0x24 */
    unsigned char pad1[0x140];
    void *state; /* 0x168 */
    int enabled; /* 0x16c */
    unsigned char pad2[0x620];
    unsigned int current; /* 0x790 */
} State_82330068;

typedef struct {
    unsigned char bytes[0x108];
} Item_82330068;

struct Shared_82330068 {
    Item_82330068 *item;
    struct Rep_82330068 *rep;

    __forceinline void swap(Shared_82330068 &right)
    {
        std::swap(rep, right.rep);
        std::swap(item, right.item);
    }
};

struct Rep_82330068 {
    const void *vtable;
    int owners;
    int weakOwners;
    int reserved;
    Item_82330068 item; /* 0x10 */
    __forceinline Rep_82330068(void *resource, const unsigned int &id, State_82330068 *state,
                               unsigned int index, unsigned int first, unsigned int second, void *parameters);
};

typedef struct {
    unsigned char pad0[0xc];
    State_82330068 *state; /* 0x0c */
    unsigned int resource; /* 0x10 */
    Shared_82330068 shared;
    unsigned int id;
    unsigned int first;
    unsigned int second;
    unsigned int mode; /* 0x28 */
    unsigned int idle;
    unsigned char pad1[8];
    unsigned int pending; /* 0x38 */
    unsigned char pad2[4];
    unsigned char parameters[0x18]; /* 0x40 */
    unsigned int current;           /* 0x58 */
} Owner_82330068;

extern "C" unsigned char fn_8288B760(int);
extern "C" void *fn_8251F720(unsigned int *, int);
extern "C" int fn_8251FA58(int);
extern "C" void *fn_8265C9E0(unsigned int);
extern "C" void fn_822315A0(Rep_82330068 *);
extern "C" void fn_823303F0(Item_82330068 *, void *, unsigned int, State_82330068 *, unsigned int,
                            unsigned int, unsigned int, void *);
extern "C" const unsigned char lbl_821B0948[];

void *operator new(unsigned int);

__forceinline Rep_82330068::Rep_82330068(void *resource, const unsigned int &id, State_82330068 *state,
                                         unsigned int index, unsigned int first, unsigned int second,
                                         void *parameters)
{
    owners = 1;
    vtable = lbl_821B0948;
    weakOwners = 1;
    // The storage's null check of placement new is kept.
    if (&item != 0)
        fn_823303F0(&item, resource, id, state, index, first, second, parameters);
}

extern "C" void fn_82330068(Owner_82330068 *self, unsigned int mode)
{
    State_82330068 *state;
    unsigned int index;
    int enabled;
    void *resource;
    unsigned int first;
    unsigned int second;
    Rep_82330068 *rep;

    switch (mode) {
    case 1:
        state = self->state;
        index = state->index;
        if (state->current == self->current) {
            break;
        }
        enabled = state->state != 0 ? fn_8288B760((int)state->state) : state->enabled;
        if (enabled != 0) {
            resource = fn_8251F720(&self->resource, 0);
            state = self->state;
            second = self->second;
            first = self->first;
            rep = new Rep_82330068(resource, self->id, state, index, first, second, self->parameters);
            {
                Shared_82330068 temp;
                temp.item = &rep->item;
                temp.rep = rep;
                temp.swap(self->shared);
                if (temp.rep != 0) {
                    fn_822315A0(temp.rep);
                }
            }
            if (resource != 0) {
                fn_8251FA58((int)resource);
            }
        } else {
            self->pending = 0;
        }
        break;
    case 0:
        self->idle = 0;
        break;
    }
    self->mode = mode;
}

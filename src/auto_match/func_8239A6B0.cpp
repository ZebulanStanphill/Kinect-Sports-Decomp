#include <list>
#include <memory>

typedef struct Ball_8239A6B0 {
    char pad[0x11c];
    int hitSide;
    char pad120[0x13c - 0x120];
    float lifetime;
    char pad140[0x18c - 0x140];
    int hit;
    char pad190[0x1a0 - 0x190];
    int net;
} Ball_8239A6B0;

typedef struct Vec_8239A6B0 {
    Ball_8239A6B0 **first, **last;
    int pad[2];
} Vec_8239A6B0;

typedef struct Status_8239A6B0 {
    int pad, active;
} Status_8239A6B0;

typedef struct Item_8239A6B0 {
    int pad;
    Status_8239A6B0 *status;
} Item_8239A6B0;

typedef std::tr1::shared_ptr<Item_8239A6B0> Ref_8239A6B0;
typedef std::list<Ref_8239A6B0> List_8239A6B0;

typedef struct Target_8239A6B0 {
    char pad[0xb0];
    void *effect;
} Target_8239A6B0;

typedef struct Game_8239A6B0 {
    char pad[0x90];
    Target_8239A6B0 *target;
    char pad94[0xa4 - 0x94];
    void *events;
    char pada8[0x178 - 0xa8];
    int mode;
    char pad17c[0x1a4 - 0x17c];
    Vec_8239A6B0 balls, secondary, other, removed;
    Ball_8239A6B0 *current;
    char pad1e8[0x37c - 0x1e8];
    unsigned effect;
    int pad380;
    float first, second;
    char pad38c[0x830 - 0x38c];
    List_8239A6B0 list;
} Game_8239A6B0;

extern "C" {
extern void fn_8239A928(Game_8239A6B0 *);
extern void fn_823AE180(Ball_8239A6B0 *, float);
extern void fn_822315A0(void *);
extern void fn_8265CA20(void *);
extern void fn_82398DA0(Game_8239A6B0 *, Ball_8239A6B0 *);
extern void fn_823ADF20(Ball_8239A6B0 *);
extern void *memmove(void *, const void *, unsigned);
extern void fn_82508078(void *, const char *, int);
extern void fn_824BD858(Target_8239A6B0 *, float, void *, float, unsigned, int);
extern void fn_8239AB20(Game_8239A6B0 *);
extern const float lbl_8218EC10;
}

template <> __forceinline void std::tr1::_Ptr_base<Item_8239A6B0>::_Decref()
{
    if (_Rep)
        fn_822315A0(_Rep);
}

template <> __forceinline void std::allocator<List_8239A6B0::_Node>::deallocate(pointer p, size_type)
{
    fn_8265CA20(p);
}

static __forceinline int NotEnd(Ball_8239A6B0 **a, Ball_8239A6B0 **b)
{
    if (a != b)
        return 1;
    return 0;
}

static __forceinline void Update(Vec_8239A6B0 *v, float dt)
{
    Ball_8239A6B0 **it = v->first, **end = v->last;
    for (; NotEnd(it, end); ++it)
        fn_823AE180(*it, dt);
}

static __forceinline void Erase(Vec_8239A6B0 *v, Ball_8239A6B0 **it)
{
    Ball_8239A6B0 **next = it + 1;
    memmove(it, next, (v->last - next) * sizeof(*it));
    --v->last;
}

static __forceinline unsigned char Expired(Item_8239A6B0 *item)
{
    return !item->status || !item->status->active;
}

static __forceinline void Prune(List_8239A6B0 *list)
{
    for (List_8239A6B0::iterator it = list->begin(); it != list->end(); ++it)
        if (Expired(it->get()))
            it = list->erase(it);
}

extern "C" void fn_8239A6B0(Game_8239A6B0 *self, float dt)
{
    Ball_8239A6B0 **it;
    fn_8239A928(self);
    Update(&self->balls, dt);
    Update(&self->other, dt);
    Update(&self->secondary, dt);
    Prune(&self->list);
    it = self->balls.first;
    if (it != self->balls.last) {
        float threshold = lbl_8218EC10;
        do {
            if ((*it)->lifetime <= threshold) {
                Ball_8239A6B0 *ball;
                fn_82398DA0(self, *it);
                ball = *it;
                if (ball) {
                    fn_823ADF20(ball);
                    fn_8265CA20(ball);
                }
                Erase(&self->balls, it);
            } else {
                ++it;
            }
        } while (it != self->balls.last);
    }
    if ((int)self->current) {
        fn_823AE180(self->current, dt);
        if (self->mode != 2) {
            if (self->current->net && self->current->hit) {
                if (!self->mode)
                    fn_82508078(self->events, "inplay_hit_net", 0);
                fn_824BD858(self->target, self->first, self->target->effect, self->second, self->effect, 0);
            } else if (self->current->hitSide && !self->mode)
                fn_82508078(self->events, "inplay_hit_table_side", 0);
        }
    }
    fn_8239AB20(self);
}

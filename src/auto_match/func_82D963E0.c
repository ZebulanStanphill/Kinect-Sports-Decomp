typedef struct Constraint_82D963E0 {
    void *vtable;
    unsigned short m_memSizeAndFlags; /* 0x4 */
    short m_referenceCount;
    void *m_owner;               /* 0x8 */
    void *m_data;                /* 0xc */
    void *m_constraintModifiers; /* 0x10 */
    char *m_entities[2];         /* 0x14 */
    unsigned char m_priority;    /* 0x1c */
    char pad1d[11];
    unsigned int m_name; /* 0x28 */
    char pad2c[12];
} Constraint_82D963E0;
typedef struct Heap_82D963E0 Heap_82D963E0;

struct Heap_82D963E0 {
    void *(*dummy)(Heap_82D963E0 *);
    void *(*allocate)(Heap_82D963E0 *, int);
};

typedef struct Allocator_82D963E0 {
    Heap_82D963E0 *vtable;
} Allocator_82D963E0;

typedef struct Router_82D963E0 {
    char pad[16];
    Allocator_82D963E0 *heap;
} Router_82D963E0;

extern Router_82D963E0 *fn_82CE5410(void);
extern void *fn_82DBF460(void *);
extern void *fn_82DBF6D8(void *);
extern void fn_82CE4040(void *);
extern void fn_82CE4118(void *);
extern Constraint_82D963E0 *fn_82D962A8(Constraint_82D963E0 *, void *, void *, void *, int);
extern void fn_82CED628(unsigned int *, unsigned int);

static __forceinline Constraint_82D963E0 *Allocate(void)
{
    Allocator_82D963E0 *heap = fn_82CE5410()->heap;
    Constraint_82D963E0 *result = (Constraint_82D963E0 *)heap->vtable->allocate((Heap_82D963E0 *)heap, 56);
    result->m_memSizeAndFlags = 56;
    return result;
}

static __forceinline int IsConstrainedToWorld(const Constraint_82D963E0 *self)
{
    return (signed char)(self->m_entities[1] == 0 ||
                         (*(int *)(self->m_entities[0] + 8) != 0 &&
                          self->m_entities[1] == *(char **)(*(int *)(self->m_entities[0] + 8) + 0x24)));
}

Constraint_82D963E0 *fn_82D963E0(Constraint_82D963E0 *self, void *entityA, void *entityB, int mode)
{
    Constraint_82D963E0 *result;
    Constraint_82D963E0 *memory;
    void *data;
    void *other;
    if (mode == 0 && IsConstrainedToWorld(self)) {
        data = fn_82DBF460(self->m_data);
        memory = Allocate();
        other = 0;
    } else if (mode == 1) {
        data = fn_82DBF6D8(self->m_data);
        if (!data) {
            data = self->m_data;
            fn_82CE4040(data);
        }
        memory = Allocate();
        other = entityB;
    } else {
        memory = Allocate();
        result = fn_82D962A8(memory, entityA, entityB, self->m_data, self->m_priority);
        goto named;
    }
    result = fn_82D962A8(memory, entityA, other, data, self->m_priority);
    fn_82CE4118(data);
named:
    fn_82CED628(&result->m_name, self->m_name & ~1U);
    return result;
}

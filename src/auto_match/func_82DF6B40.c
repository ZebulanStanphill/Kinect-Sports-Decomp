typedef struct Entity_82DF6B40 Entity_82DF6B40;

typedef struct EntityArray_82DF6B40 {
    Entity_82DF6B40 **data;        /* 0x00 */
    int size;                      /* 0x04 */
    unsigned int capacityAndFlags; /* 0x08 */
} EntityArray_82DF6B40;

typedef struct ChainInstance_82DF6B40 {
    char pad0[0x38];
    EntityArray_82DF6B40 m_chainedEntities; /* 0x38 */
} ChainInstance_82DF6B40;

typedef struct MemoryRouter_82DF6B40 {
    char pad0[0x10];
    int heap; /* 0x10 */
} MemoryRouter_82DF6B40;

extern MemoryRouter_82DF6B40 *fn_82CE5410(void);
extern void fn_82DB9F80(EntityArray_82DF6B40 *array, int heap, int index, int numToRemove,
                        Entity_82DF6B40 **items, int numToInsert);
extern void fn_82CE4040(Entity_82DF6B40 *entity);

void fn_82DF6B40(ChainInstance_82DF6B40 *chain, Entity_82DF6B40 *entity)
{
    Entity_82DF6B40 *originalEntity;
    MemoryRouter_82DF6B40 *router = fn_82CE5410();
    originalEntity = entity;
    fn_82DB9F80(&chain->m_chainedEntities, router->heap, 0, 0, &entity, 1);
    fn_82CE4040(originalEntity);
}

#include "havok/hkBase.h"
class hkStatisticsCollector {
public:
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void addReferencedObject(const char *name, const void *object, const void *cls);
    virtual void v4();
    virtual void addChunk(int type, const char *name, const void *chunk, int used, int allocated);
    virtual void pushDir(const char *name);
    virtual void popDir();
};

struct RefObj_82DAF7E8 {
    void *vtbl;
    unsigned short memSizeAndFlags;
    unsigned short refCount;
};

struct ConInstance_82DAF7E8 {
    void *vtbl;
    unsigned short memSizeAndFlags;
    unsigned short refCount;
    int a8;
    RefObj_82DAF7E8 *data;
};

struct ConInternal_82DAF7E8 {
    ConInstance_82DAF7E8 *constraint;
    char pad[0x30 - 4];
};

template <typename T> class SmallArray_82DAF7E8 {
public:
    enum { CAPACITY_MASK = 0x3FFF, DONT_DEALLOCATE_FLAG = 0x8000 };
    HK_FORCE_INLINE int getSize() const { return m_size; }
    HK_FORCE_INLINE int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
    HK_FORCE_INLINE const T &operator[](int i) const { return m_data[i]; }
    T *m_data;
    unsigned short m_size;
    unsigned short m_capacityAndFlags;
};

struct Entity_82DAF7E8 {
    char pad[0xac];
    SmallArray_82DAF7E8<ConInternal_82DAF7E8> m_constraintsMaster;
};

struct World_82DAF7E8 {
    char pad[0x78];
    void *agents;
};

class hkpSimulationIsland : public hkReferencedObject {
public:

    char pad08[0x18 - 0x8];
    World_82DAF7E8 *world;
    char pad1c[0x38 - 0x1c];
    hkArray<void *> m_actions;
    int pad44;
    hkArray<Entity_82DAF7E8 *> m_entities;
    int pad54;
    char track[4];
};

extern "C" {
int fn_82CFF8D0(void *p, int size);
void fn_82D717C8(const void *track, hkStatisticsCollector *c);
void fn_82D714B8(const void *track, void *agents, hkStatisticsCollector *c);
}

extern "C" void fn_82DAF7E8(const hkpSimulationIsland *self, hkStatisticsCollector *collector)
{
    int i;

    if ((self->m_entities.m_capacityAndFlags & (int)0x80000000) == 0) {
        int allocated = fn_82CFF8D0(self->m_entities.m_data, self->m_entities.m_capacityAndFlags * 4);
        collector->addChunk(3, "EntityPtrs", self->m_entities.m_data, self->m_entities.getSize() * 4, allocated);
    }
    for (i = 0; i < self->m_entities.getSize(); i++) {
        Entity_82DAF7E8 *e = self->m_entities[i];
        int j;
        collector->addReferencedObject("Entity", e, 0);
        collector->pushDir("Constraints");
        if ((e->m_constraintsMaster.m_capacityAndFlags & 0x8000) == 0) {
            collector->addChunk(3, "ConMstPtr", e->m_constraintsMaster.m_data, e->m_constraintsMaster.getSize() * sizeof(ConInternal_82DAF7E8),
                                e->m_constraintsMaster.getCapacity() * sizeof(ConInternal_82DAF7E8));
        }
        for (j = 0; j < e->m_constraintsMaster.getSize(); j++) {
            ConInstance_82DAF7E8 *inst = e->m_constraintsMaster[j].constraint;
            if ((inst->memSizeAndFlags & 0x7fff) != 0) {
                collector->addReferencedObject("ConInstance", inst, 0);
            }
            RefObj_82DAF7E8 *data = e->m_constraintsMaster[j].constraint->data;
            if ((data->memSizeAndFlags & 0x7fff) != 0) {
                collector->addReferencedObject("ConData", data, 0);
            }
        }
        collector->popDir();
    }
    if ((self->m_actions.m_capacityAndFlags & (int)0x80000000) == 0) {
        int allocated = fn_82CFF8D0(self->m_actions.m_data, self->m_actions.m_capacityAndFlags * 4);
        collector->addChunk(3, "ActionPtrs", self->m_actions.m_data, self->m_actions.getSize() * 4, allocated);
    }
    for (i = 0; i < self->m_actions.getSize(); i++) {
        collector->addReferencedObject("Actions", self->m_actions[i], 0);
    }
    fn_82D717C8(self->track, collector);
    collector->pushDir("CollAgents");
    fn_82D714B8(self->track, self->world->agents, collector);
    collector->popDir();
}

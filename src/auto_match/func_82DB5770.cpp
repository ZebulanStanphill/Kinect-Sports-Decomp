// calcContentStatistics: reports toiEvents array, toiResourceManager, and
// entitiesNeedingPsiCollisionDetection pointer map, then base class fields.

class Collector_82DB5770
{
  public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void AddField(const char *name, int value, int flags);
    virtual void Slot4();
    virtual void AddChunk(int type, const char *name, void *data, int size, int allocSize);
};

struct Map_82DB5770 {
    void *data;
    int numElems;
    int hashMod;
};

struct Obj_82DB5770 {
    char pad0[0x30];
    void *toiEvents;
    unsigned int toiEventsCount;
    int toiEventsCap;
    Map_82DB5770 entities;
    int toiResourceManager;
};

extern "C" {
int fn_82CFF8D0(void *ptr, int size);
int fn_82CEA0E8(void *map);
void fn_82CE3DC8(Obj_82DB5770 *self, Collector_82DB5770 *collector, void *meta);
extern char lbl_8323D5D0[];
}

extern "C" void fn_82DB5770(Obj_82DB5770 *self, Collector_82DB5770 *collector)
{
    if ((self->toiEventsCap & (int)0x80000000) == 0) {
        int allocSize = fn_82CFF8D0(self->toiEvents, (self->toiEventsCap & 0x3fffffff) * 0x70);
        collector->AddChunk(3, "toiEvents", self->toiEvents, self->toiEventsCount * 0x70, allocSize);
    }
    collector->AddField("toiResourceManager", self->toiResourceManager, 0);
    int size = fn_82CEA0E8(&self->entities);
    void *ptr = self->entities.data;
    int allocSize = fn_82CFF8D0(ptr, size);
    collector->AddChunk(1, "entitiesNeedingPsiCollisionDetection", self->entities.data, size, allocSize);
    fn_82CE3DC8(self, collector, lbl_8323D5D0);
}

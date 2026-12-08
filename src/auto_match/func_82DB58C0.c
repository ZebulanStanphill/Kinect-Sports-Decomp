typedef struct Record_82DB58C0 {
    const char *name;
    unsigned int time;
    unsigned int unused;
} Record_82DB58C0;

typedef struct Monitor_82DB58C0 {
    char pad00[4];
    Record_82DB58C0 *next;
    char pad08[4];
    Record_82DB58C0 *end;
} Monitor_82DB58C0;

typedef struct Entry_82DB58C0 Entry_82DB58C0;
typedef struct Manager_82DB58C0 Manager_82DB58C0;

typedef struct __declspec(align(16)) Parameters_82DB58C0 {
    char *cursor;
    unsigned int limit;
    __int64 pad08;
    char storage[0x3020];
    float distance;
    char pad3034[0x1c];
    float first;
    float second;
    char pad3058[0x28];
    unsigned int count;
    char tail[0xc];
} Parameters_82DB58C0;

typedef struct World_82DB58C0 {
    void *base;
    char pad04[0x10];
    unsigned int filter;
    char pad18[0x48];
    void *quality;
} World_82DB58C0;

typedef struct ManagerVt_82DB58C0 {
    void *pad00[6];
    void (*process)(Manager_82DB58C0 *self, void *first, void *second, World_82DB58C0 *world,
                    Parameters_82DB58C0 *params);
} ManagerVt_82DB58C0;

struct Manager_82DB58C0 {
    const ManagerVt_82DB58C0 *vt;
};

struct Entry_82DB58C0 {
    char pad00[8];
    Manager_82DB58C0 *manager;
    char qualityIndex;
    char pad0d[3];
    void *first;
    void *second;
};

extern unsigned int lbl_8323B4A0;
extern Monitor_82DB58C0 *KeTlsGetValue(unsigned int index);
extern unsigned __int64 __mftb(void);
extern void fn_82D7D528(Entry_82DB58C0 *entry, World_82DB58C0 *world, Parameters_82DB58C0 *params,
                        Manager_82DB58C0 *manager);

static __forceinline void Mark(const char *name)
{
    Monitor_82DB58C0 *monitor = KeTlsGetValue(lbl_8323B4A0);
    Record_82DB58C0 *record = monitor->next;

    if (record < monitor->end) {
        record->name = name;
        record->time = (unsigned int)__mftb();
        monitor->next = record + 1;
    }
}

void fn_82DB58C0(void *self, Entry_82DB58C0 **entries, int count, World_82DB58C0 *world, unsigned int limit,
                 char useDefault)
{
    Mark("TtNarrowPhaseTOI");
    if (count > 0) {
        do {
            Parameters_82DB58C0 params;
            Entry_82DB58C0 *entry = *entries;
            char *base;

            params.cursor = params.storage;
            params.limit = limit;
            params.first = 0.0f;
            params.second = 0.0f;
            params.distance = 3.40282e38f;
            params.count = 0;
            base = world->base;
            if (useDefault)
                world->quality = base + 0x1de0;
            else
                world->quality = base + entry->qualityIndex * 0x40 + 0x1c20;
            world->filter = *(unsigned int *)(base + entry->qualityIndex * 0x40 + 0x1c30);
            fn_82D7D528(entry, world, &params, entry->manager);
            if (params.cursor != params.storage)
                entry->manager->vt->process(entry->manager, entry->first, entry->second, world, &params);
            ++entries;
        } while (--count != 0);
    }
    Mark("Et");
}

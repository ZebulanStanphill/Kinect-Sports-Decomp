struct Owner_82D82B58;

template <typename T> struct Pad_82D82B58 {
    Pad_82D82B58()
    {
    }

    void operator=(T value)
    {
        m_storage = value;
    }

    operator T() const
    {
        return m_storage;
    }

    T m_storage;
};

struct StepInfo_82D82B58 {
    StepInfo_82D82B58(float startTime, float endTime)
    {
        m_startTime = startTime;
        m_endTime = endTime;
        m_deltaTime = endTime - startTime;
        m_invDeltaTime = (m_deltaTime == 0.0f) ? 0.0f : 1.0f / m_deltaTime;
    }

    Pad_82D82B58<float> m_startTime;    // 0x0
    Pad_82D82B58<float> m_endTime;      // 0x4
    Pad_82D82B58<float> m_deltaTime;    // 0x8
    Pad_82D82B58<float> m_invDeltaTime; // 0xc
};

struct Entry_82D82B58 {
    char pad0[0x48];
    int f48; // 0x48
    int f4c; // 0x4c
};

struct EntryArray_82D82B58 {
    Entry_82D82B58 **data; // 0x0
    int size;              // 0x4
    int capacity;          // 0x8
};

struct World_82D82B58 {
    virtual void unused00();
    virtual void unused04();
    virtual void unused08();
    virtual void unused0c();
    virtual void unused10();
    virtual void unused14();
    virtual void unused18();
    virtual void m1c(int a, int b, Owner_82D82B58 *owner, const StepInfo_82D82B58 &stepInfo,
                     int flag); // 0x1c
    char pad4[0x14];
    float currentTime; // 0x18
};

struct Owner_82D82B58 {
    char pad0[8];
    World_82D82B58 *world; // 0x8
    char padc[0x1c];
    EntryArray_82D82B58 first;  // 0x28
    EntryArray_82D82B58 second; // 0x34
};

extern "C" void fn_82D82B58(Owner_82D82B58 *self)
{
    EntryArray_82D82B58 *list = &self->first;
    for (int i = 0; i < list->size; i++) {
        Entry_82D82B58 *entry = list->data[i];
        int b = entry->f4c;
        int a = entry->f48;
        StepInfo_82D82B58 firstInfo(self->world->currentTime, self->world->currentTime);
        self->world->m1c(a, b, self, firstInfo, 1);
    }
    list = &self->second;
    for (int i = 0; i < self->second.size; i++) {
        Entry_82D82B58 *entry = list->data[i];
        int b = entry->f4c;
        int a = entry->f48;
        StepInfo_82D82B58 secondInfo(self->world->currentTime, self->world->currentTime);
        self->world->m1c(a, b, self, secondInfo, 1);
    }
}

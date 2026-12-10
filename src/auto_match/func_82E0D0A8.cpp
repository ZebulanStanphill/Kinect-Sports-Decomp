#include "havok/hkBase.h"
#include "havok/hkMap.h"
#include "havok/hkString.h"

inline void *operator new(unsigned int, void *p) throw()
{
    return p;
}

extern "C" {
void fn_82CEA160(void *map, hkMemoryAllocator *a, hkUlong key, hkUlong val); // hkMapBase::insert
hkUlong fn_82CEA280(const void *map, hkUlong key, hkUlong def);              // hkMapBase::getWithDefault
int atexit(void (*f)(void));
void fn_83141B80(void);
}

template <typename T> static HK_FORCE_INLINE void constructWithCopy(T *p, int n, const T &t)
{
    for (int i = 0; i < n; ++i)
        p[i] = t;
}

template <typename T> static HK_FORCE_INLINE void constructWithCopy2(T *p, int n, const T &t)
{
    for (int i = 0; i < n; ++i)
        ::new ((void *)(p + i)) T(t);
}

template <typename T> class Array : public hkArray<T>
{
  public:
    HK_FORCE_INLINE void _reserve(hkMemoryAllocator &a, int n)
    {
        const int capacity = this->getCapacity();
        if (capacity < n) {
            int cap2 = 2 * capacity;
            int newSize = (n < cap2) ? cap2 : n;
            hkArrayUtil::_reserve(a, this, newSize, sizeof(T));
        }
    }

    HK_FORCE_INLINE T *expandBy(int n)
    {
        hkMemoryAllocator &a = hkContainerHeapAllocator::get(this);
        int oldsize = this->m_size;
        _reserve(a, oldsize + n);
        this->m_size += n;
        return this->m_data + oldsize;
    }

    HK_FORCE_INLINE void pushBack1(const T &t)
    {
        hkMemoryAllocator &a = hkContainerHeapAllocator::get(this);
        if (this->m_size == this->getCapacity())
            hkArrayUtil::_reserveMore(a, this, sizeof(T));
        constructWithCopy<T>(this->m_data + this->m_size, 1, t);
        this->m_size++;
    }

    HK_FORCE_INLINE void pushBack2(const T &t)
    {
        hkMemoryAllocator &a = hkContainerHeapAllocator::get(this);
        if (this->m_size == this->getCapacity())
            hkArrayUtil::_reserveMore(a, this, sizeof(T));
        constructWithCopy<T>(this->m_data + this->m_size, 1, t);
        this->m_size++;
    }
};

template <typename T> class RefPtr
{
  public:
    HK_FORCE_INLINE RefPtr &operator=(T *e)
    {
        if (e)
            e->addReference();
        if (m_pntr)
            m_pntr->removeReference();
        m_pntr = e;
        return *this;
    }

    HK_FORCE_INLINE operator T *() const
    {
        return m_pntr;
    }

    HK_FORCE_INLINE T *operator->() const
    {
        return m_pntr;
    }

    T *m_pntr;
};

class hkClassNameRegistry : public hkReferencedObject
{
  public:
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void registerClass(const hkClass *klass, const char *name);
};

class hkChainedClassNameRegistry : public hkClassNameRegistry
{
  public:
    hkChainedClassNameRegistry(const hkClassNameRegistry *next);
    char pad[0x18];
};

class hkStaticClassNameRegistry : public hkClassNameRegistry
{
  public:
    hkStaticClassNameRegistry(const hkClass *const *classes, int classVersion, const char *name);
    char pad[0x10];
};

template <typename K, typename V> class MapBase : public hkMapBase<K, V>
{
  public:
    HK_FORCE_INLINE void insert(hkMemoryAllocator &a, K key, V val)
    {
        fn_82CEA160(this, &a, key, val);
    }

    HK_FORCE_INLINE V getWithDefault(K key, V def) const
    {
        return fn_82CEA280(this, key, def);
    }
};

template <typename K, typename V, typename Allocator = hkContainerHeapAllocator>
class Map : public MapBase<K, V>
{
  public:
    HK_FORCE_INLINE Map(int numElements = 0)
    {
        this->reserve(Allocator::get(this), numElements);
    }

    HK_FORCE_INLINE ~Map()
    {
        this->clearAndDeallocate(Allocator::get(this));
    }

    HK_FORCE_INLINE void insert(K key, V val)
    {
        MapBase<K, V>::insert(Allocator::get(this), key, val);
    }
};

template <typename K, typename V, typename Allocator = hkContainerHeapAllocator> class PointerMap
{
  public:
    HK_FORCE_INLINE void insert(K key, V val)
    {
        m_map.insert(hkUlong(key), hkUlong(val));
    }

    HK_FORCE_INLINE V getWithDefault(K key, V def) const
    {
        return (V)m_map.getWithDefault(hkUlong(key), hkUlong(def));
    }

    Map<hkUlong, hkUlong, Allocator> m_map;
};

struct hkVariant {
    void *m_object;
    const hkClass *m_class;
};

struct ClassEntry {
    const hkClass *m_class;
    int a, b;
};

struct UpdateDescription {
    const void *m_renames;
    const void *m_actions;
    const hkClassNameRegistry *m_newClassRegistry;
    UpdateDescription *m_next;
};

struct ClassAction {
    hkUint32 oldSignature;
    hkUint32 newSignature;
    int flags;
    const char *name;
    void *func;
};

struct hkPackfileHeader {
    int m_magic[2];
    int m_userTag;
    int m_fileVersion;
    hkUint8 m_layoutRules[4];
    int m_numSections;
};

struct hkPackfileSectionHeader {
    char m_sectionTag[19];
    char m_nullByte;
    int m_absoluteDataStart, m_localFixupsOffset, m_globalFixupsOffset, m_virtualFixupsOffset,
        m_exportsOffset, m_importsOffset, m_endOffset;

    HK_FORCE_INLINE int getGlobalSize() const
    {
        return m_virtualFixupsOffset - m_globalFixupsOffset;
    }
};

struct hkPackfileData {
    char pad[0x34];
    Array<void *> m_memory;
};

class ClassUpdateTracker : public hkReferencedObject
{
  public:
    hkPackfileData *m_data;
    char *m_sectionStart;
    int m_sectionSize;
    Array<hkVariant> m_objects;
    hkPointerMap<const void *, int> m_map;
    int m_last;
};

extern "C" ClassUpdateTracker *fn_82E0E140(void *self, hkPackfileData *data);

class Reader : public hkReferencedObject
{
  public:
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual const char *getContentsVersion();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void *getSectionDataByIndex(int sec, int off);
    char m_updateFlags[0x10];
    hkPackfileData *m_packfileData;
    hkPackfileHeader *m_header;
    hkPackfileSectionHeader *m_sections;
    Array<char *> m_sectionData;
    char pad30[0x48];
    void *m_x78;
    RefPtr<hkChainedClassNameRegistry> m_packfileClassRegistry;
};

extern "C" {
const hkClassNameRegistry *fn_82E0A398(const char *version);
void fn_82E0ADB8(Reader *self, Array<ClassEntry> *out);
void fn_82E0FCA0(Array<hkVariant> *objects, ClassUpdateTracker *tracker, UpdateDescription *desc,
                 hkStaticClassNameRegistry *reg);
void fn_82E129F0(void *obj, int fileVersion, const char *version, void *flags);
extern unsigned int lbl_8323FDE0;
extern hkStaticClassNameRegistry lbl_8323FDC8;
extern UpdateDescription lbl_8323FDB8;
extern ClassAction lbl_8318718C[];
extern const hkClass *const lbl_831871B4[];
extern char lbl_832654F0[];
}

static HK_FORCE_INLINE void fixupNew(Reader *self, PointerMap<const hkClass *, int> &classToIndex,
                                     Array<hkVariant> &objects, ClassUpdateTracker &tracker,
                                     int newSectionIndex)
{
    for (int sectionIndex = 0; sectionIndex < self->m_header->m_numSections; ++sectionIndex) {
        hkPackfileSectionHeader &sec = self->m_sections[sectionIndex];
        char *dataBegin = self->m_sectionData[sectionIndex];
        int *globalFixups = (int *)(dataBegin + sec.m_globalFixupsOffset);
        for (int i = 0; i < sec.getGlobalSize() / (int)sizeof(hkInt32); i += 3) {
            int srcOff = globalFixups[i];
            if (srcOff == -1)
                continue;
            void *dstPtr = self->getSectionDataByIndex(globalFixups[i + 1], globalFixups[i + 2]);
            int idx = classToIndex.getWithDefault((const hkClass *)dstPtr, -1);
            if (idx != -1) {
                globalFixups[i + 1] = newSectionIndex;
                globalFixups[i + 2] = (char *)objects[idx].m_object - tracker.m_sectionStart;
                *(void **)(dataBegin + srcOff) = objects[idx].m_object;
            }
        }
    }
}

extern "C" int fn_82E0D0A8(Reader *self)
{
    for (int sectionIndex = 0; sectionIndex < self->m_header->m_numSections; ++sectionIndex) {
        if (self->m_sectionData[sectionIndex]) {
            hkPackfileSectionHeader &section = self->m_sections[sectionIndex];
            char *dataBegin = self->m_sectionData[sectionIndex];
            int *globalFixups = (int *)(dataBegin + section.m_globalFixupsOffset);
            for (int i = 0; i < section.getGlobalSize() / (int)sizeof(hkInt32); i += 3) {
                int srcOff = globalFixups[i];
                if (srcOff == -1)
                    continue;
                int dstSec = globalFixups[i + 1];
                int dstOff = globalFixups[i + 2];
                void *dstPtr = self->getSectionDataByIndex(dstSec, dstOff);
                *(void **)(dataBegin + srcOff) = dstPtr;
            }
        }
    }
    if (self->m_header->m_fileVersion < 5 && self->m_x78 == 0 && self->m_packfileClassRegistry == 0) {
        hkChainedClassNameRegistry *reg =
            new hkChainedClassNameRegistry(fn_82E0A398(self->getContentsVersion()));
        self->m_packfileClassRegistry = reg;
        self->m_packfileClassRegistry->removeReference();
        Array<ClassEntry> classes;
        fn_82E0ADB8(self, &classes);
        if (classes.getSize() > 0) {
            Array<hkVariant> objects;
            hkVariant *v = objects.expandBy(classes.getSize());
            for (int i = 0; i < objects.getSize(); ++i) {
                v[i].m_object = (void *)classes[i].m_class;
                v[i].m_class = (const hkClass *)lbl_832654F0;
            }

            union {
                void *ptr;
                char buf[sizeof(ClassUpdateTracker)];
            } u;

            fn_82E0E140(&u, self->m_packfileData);
            ClassUpdateTracker &tracker = *(ClassUpdateTracker *)&u;
            if ((lbl_8323FDE0 & 1) == 0) {
                lbl_8323FDE0 |= 1;
                new (&lbl_8323FDC8)
                    hkStaticClassNameRegistry(lbl_831871B4, -1, "internal meta-data versioning");
                atexit(fn_83141B80);
            }
            hkUint32 sigs[5] = {0, 0, 0x0ef90576, 0x0ef90576, 0x0ef90576};
            if ((unsigned)self->m_header->m_fileVersion < 5)
                lbl_8318718C[0].oldSignature = sigs[self->m_header->m_fileVersion];
            if ((lbl_8323FDE0 & 2) == 0) {
                lbl_8323FDE0 |= 2;
                lbl_8323FDB8.m_renames = 0;
                lbl_8323FDB8.m_actions = lbl_8318718C;
                lbl_8323FDB8.m_newClassRegistry = &lbl_8323FDC8;
                lbl_8323FDB8.m_next = 0;
            }
            fn_82E0FCA0(&objects, &tracker, &lbl_8323FDB8, &lbl_8323FDC8);
            int numSections = self->m_header->m_numSections;
            hkPackfileSectionHeader *sections =
                hkAllocate<hkPackfileSectionHeader>(numSections + 1, HK_MEMORY_CLASS_BASE);
            self->m_packfileData->m_memory.pushBack1(sections);
            hkString::memCpy(sections, self->m_sections, numSections * sizeof(hkPackfileSectionHeader));
            self->m_sections = sections;
            self->m_header->m_numSections += 1;
            hkPackfileSectionHeader &section = self->m_sections[numSections];
            hkString::strCpy(section.m_sectionTag, "__types__");
            section.m_nullByte = 0;
            section.m_absoluteDataStart = -1;
            section.m_localFixupsOffset = tracker.m_sectionSize;
            section.m_globalFixupsOffset = tracker.m_sectionSize;
            section.m_virtualFixupsOffset = tracker.m_sectionSize;
            section.m_exportsOffset = tracker.m_sectionSize;
            section.m_importsOffset = tracker.m_sectionSize;
            section.m_endOffset = tracker.m_sectionSize;
            int newSectionIndex = self->m_sectionData.getSize();
            self->m_sectionData.pushBack2(tracker.m_sectionStart);
            {
                PointerMap<const hkClass *, int> classToIndex;
                for (int i = 0; i < objects.getSize(); ++i) {
                    void *obj = objects[i].m_object;
                    classToIndex.insert(classes[i].m_class, i);
                    fn_82E129F0(obj, self->m_header->m_fileVersion, self->getContentsVersion(),
                                self->m_updateFlags);
                    self->m_packfileClassRegistry->registerClass((const hkClass *)obj, 0);
                }
                fixupNew(self, classToIndex, objects, tracker, newSectionIndex);
            }
            tracker.ClassUpdateTracker::~ClassUpdateTracker();
        }
    }
    return 0;
}

// hkMemoryResourceHandle::getExternalLinks(hkArray<Link> &linksOut) (vtable +0x2C):
// one link for each external reference, with the member reached by its dotted path from
// the handle's object; a reference whose member is not found is dropped with a warning.
// Keeps its fn_ name.
#include "havok/hkArray.h"
#include "havok/hkBase.h"
#include "havok/hkClassMember.h"
#include "havok/hkError.h"
#include "havok/hkMemoryResourceContainer.h"
#include "havok/hkOstream.h"
#include "havok/hkString.h"
#include "havok/hkStringPtr.h"

class hkClass;

// The address of a member in an object and the member (82CFFC68 is its constructor).
struct hkClassMemberAccessor_82E14960 {
    void *m_address;
    const hkClassMember *m_member;
};

struct hkResourceHandle::Link {
    const char *m_memberName;                        // +0x0
    const char *m_externalId;                        // +0x4
    hkClassMemberAccessor_82E14960 m_memberAccessor; // +0x8
};

class hkErrStream;

extern "C" {
// hkRefVariant::getClass
const hkClass *fn_83082610(const hkRefVariant *variant);
// hkClass::getMemberByName
const hkClassMember *fn_82CEAFA8(const hkClass *self, const char *key);
// hkClassMemberAccessor::hkClassMemberAccessor(void *object, const hkClassMember *member)
hkClassMemberAccessor_82E14960 *fn_82CFFC68(hkClassMemberAccessor_82E14960 *self, void *object,
                                            const hkClassMember *member);
// hkErrStream::hkErrStream(void *, int)
hkErrStream *fn_82CEE578(hkErrStream *self, void *buf, int bufSize);
}

// hkErrStream keeps its fn_ constructor; its destructor is hkOstream's.
class hkErrStream
{
  public:
    HK_FORCE_INLINE ~hkErrStream()
    {
        ((hkOstream *)this)->hkOstream::~hkOstream();
    }

    HK_FORCE_INLINE hkOstream &operator<<(const char *s)
    {
        return *(hkOstream *)this << s;
    }

    char m_data[0xc];
};

// Havok's HK_WARN, with the source line passed explicitly.
#define HK_WARN(id, TEXT, LINE)                                                                          \
    {                                                                                                    \
        char assertBuf[512];                                                                             \
        hkErrStream ostr;                                                                                \
        fn_82CEE578(&ostr, assertBuf, sizeof(assertBuf));                                                \
        ostr << TEXT;                                                                                    \
        hkError::getInstance().message(hkError::MESSAGE_WARNING, id, assertBuf,                          \
                                       ".\\ResourceDatabase\\hkResourceHandle.cpp", LINE);               \
    }

extern "C" void fn_82E14960(hkMemoryResourceHandle *handle, hkArray<hkResourceHandle::Link> &linksOut)
{
    hkMemoryResourceHandle *self = handle;
    linksOut.m_size = 0;
    linksOut.reserve(self->m_references.getSize());
    for (int i = 0; i < self->m_references.getSize(); i++) {
        hkResourceHandle::Link &link = *linksOut.expandByUnchecked(1);
        const char *memberName = self->m_references[i].m_memberName.cString();
        void *object = self->m_variant.val();
        const hkClass *klass = fn_83082610(&self->m_variant);
        const hkClassMember *member;
        const char *dot;
        while ((dot = hkString::strChr(memberName, '.')) != HK_NULL) {
            char buffer[512];
            int length = int(dot - memberName);
            hkString::memCpy(buffer, memberName, length);
            buffer[length] = 0;
            memberName += length + 1;
            member = fn_82CEAFA8(klass, buffer);
            if (member == HK_NULL) {
                goto notFound;
            }
            if (member->m_type != hkClassMember::TYPE_STRUCT) {
                HK_WARN(0xf032edfe, "Member is not of type struct : " << buffer, 129);
                goto notFound;
            }
            klass = member->getClass();
            object = static_cast<char *>(object) + member->m_offset;
        }
        member = fn_82CEAFA8(klass, memberName);
        if (member != HK_NULL) {
            hkClassMemberAccessor_82E14960 accessor;
            link.m_memberName = memberName;
            link.m_memberAccessor = *fn_82CFFC68(&accessor, object, member);
            link.m_externalId = self->m_references[i].m_externalId.cString();
            continue;
        }
    notFound:
        linksOut.m_size--;
        HK_WARN(0xf032edf1, "Cannot find member : " << memberName, 147);
    }
}

#include "havok/hkArrayUtil.h"

namespace Resource_82E14BC8
{
typedef struct Container_82E14BC8 Container_82E14BC8;

typedef struct Vtable_82E14BC8 {
    void *slots0[8];
    void *(*nextResource)(Container_82E14BC8 *, const char *, const void *, void *); /* 0x20 */
    void *slots24[4];
    Container_82E14BC8 *(*nextChild)(Container_82E14BC8 *, const char *, Container_82E14BC8 *); /* 0x34 */
} Vtable_82E14BC8;

struct Container_82E14BC8 {
    Vtable_82E14BC8 *vtable;
};

typedef struct ResourceArray_82E14BC8 {
    void **data;
    int size;
    int capacityAndFlags;
} ResourceArray_82E14BC8;

typedef struct Router_82E14BC8 {
    char padding[16];
    void *heap;
} Router_82E14BC8;

extern "C" Router_82E14BC8 *fn_82CE5410(void);

static __forceinline void ConstructWithCopy(void **t, int n, void *const *tcopy)
{
    int i;
    for (i = 0; i < n; ++i) {
        t[i] = *tcopy;
    }
}

static __forceinline void PushBack(ResourceArray_82E14BC8 *a, void *const *v)
{
    Router_82E14BC8 *router = fn_82CE5410();
    if (a->size == (a->capacityAndFlags & 0x3fffffff)) {
        hkArrayUtil::_reserveMore(*reinterpret_cast<hkMemoryAllocator *>(router->heap), a, 4);
    }
    ConstructWithCopy(a->data + a->size, 1, v);
    a->size++;
}

extern "C" void fn_82E14BC8(Container_82E14BC8 *self, ResourceArray_82E14BC8 *resources)
{
    Container_82E14BC8 *child;
    void *resource;

    for (child = self->vtable->nextChild(self, 0, 0); child != 0;
         child = self->vtable->nextChild(self, 0, child)) {
        fn_82E14BC8(child, resources);
    }
    for (resource = self->vtable->nextResource(self, 0, 0, 0); resource != 0;
         resource = self->vtable->nextResource(self, 0, 0, resource)) {
        PushBack(resources, &resource);
    }
}
}

template <typename T> static HK_FORCE_INLINE void constructWithCopy(T *p, int n, const T &tcopy)
{
    for (int i = 0; i < n; ++i) {
        p[i] = tcopy;
    }
}

template <typename T> class LocalArray : public hkArrayBase<T>
{
  public:
    HK_FORCE_INLINE void pushBackUnchecked(const T &e)
    {
        constructWithCopy(this->m_data + this->m_size, 1, e);
        this->m_size++;
    }

    HK_FORCE_INLINE void _pushBack(hkMemoryAllocator &alloc, const T &e)
    {
        if (this->m_size == this->getCapacity()) {
            hkArrayUtil::_reserveMore(alloc, this, sizeof(T));
        }
        pushBackUnchecked(e);
    }

    HK_FORCE_INLINE void pushBack(const T &e)
    {
        _pushBack(hkContainerHeapAllocator::get(this), e);
    }
};

class Container_82E14CD8
{
  public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual Container_82E14CD8 *findContainerByName(const char *name, const Container_82E14CD8 *prev);
};

extern "C" void fn_82E14CD8(Container_82E14CD8 *self, LocalArray<Container_82E14CD8 *> *containers)
{
    containers->pushBack(self);
    for (Container_82E14CD8 *c = self->findContainerByName(0, 0); c != 0;
         c = self->findContainerByName(0, c)) {
        fn_82E14CD8(c, containers);
    }
}

namespace Resource_82E14D98
{
extern "C" {
// Destroys the two string pointers of every entry of the array at +0x10 and empties it.
typedef struct Entry_82E14D98 {
    int name;
    int value;
} Entry_82E14D98;

typedef struct Array_82E14D98 {
    Entry_82E14D98 *data;
    int size;
} Array_82E14D98;

extern void fn_82CED5B8(void *p);

void fn_82E14D98(int self)
{
    Array_82E14D98 *array = (Array_82E14D98 *)(self + 0x10);
    Entry_82E14D98 *data = array->data;
    int size = array->size;
    int i;
    for (i = 0; i < size; i++) {
        fn_82CED5B8(&data[i].value);
        fn_82CED5B8(&data[i]);
    }
    array->size = 0;
}
}
}

// hkMemoryResourceHandle::removeExternalLink(const char *memberName) (vtable +0x28): removes the first
// external link with that member name (hkArray::removeAt: the last element takes its place). Keeps its
// fn_ name.

// hkMemUtil::memCpyOneAligned: one element copied a word at a time.
template <int SIZE> static HK_FORCE_INLINE void memCpyOneAligned(void *dst, const void *src)
{
    hkUint32 *d = static_cast<hkUint32 *>(dst);
    const hkUint32 *s = static_cast<const hkUint32 *>(src);
    for (int n = 0; n != SIZE / 4; n++) {
        d[n] = s[n];
    }
}

template <typename T> class Arr : public hkArray<T>
{
  public:
    // hkArray::removeAt: the last element takes the place of the removed one.
    HK_FORCE_INLINE void removeAt(int index)
    {
        hkArrayUtil::destruct(&this->m_data[index], 1);
        this->m_size--;
        if (this->m_size != index) {
            memCpyOneAligned<sizeof(T)>(this->m_data + index, this->m_data + this->m_size);
        }
    }
};

void hkMemoryResourceHandle::removeExternalLink(const char *memberName)
{
    for (int i = 0; i < m_references.getSize(); i++) {
        if (hkString::strCmp(m_references[i].m_memberName.cString(), memberName) == 0) {
            // Naming the array here is what puts its data pointer first in the element address.
            Arr<ExternalLink> &references = static_cast<Arr<ExternalLink> &>(m_references);
            references.removeAt(i);
            return;
        }
    }
}

// hkResourceHandle::tryToResolveLinks (Common/Serialize/ResourceDatabase/hkResourceHandle.cpp): looks up
// the object of each external link in the map, from the last link to the first, and when its class fits
// the member's, stores it in the member and drops the link. A link to the handle's own object ends the
// search.
#include "havok/hkClass.h"
#include "havok/hkResourceHandle.h"
#include "havok/hkResourceMap.h"

// hkErrStream derives from hkOstream: its constructor is out of line and keeps its fn_ name.
struct hkClassMemberAccessor_82E14960;
extern "C" {

// hkClass::isSuperClass
hkBool *fn_82CEAC60(hkBool *result, const hkClass *self, const hkClass &k);
// hkClassMemberAccessor::getClassMember
const hkClassMember *fn_82CFFEF0(const hkClassMemberAccessor_82E14960 *self);
// hkClassMemberAccessor::asPointer
void **fn_82CFFD78(hkClassMemberAccessor_82E14960 *self, int index);
}

void hkResourceHandle::tryToResolveLinks(hkResourceMap &map)
{
    struct Resolution {
        hkArray<Link> links;
        hkBool classResult;
        const hkClass *objectClass;
        hkUint64 streamStorage[(sizeof(hkOstream) + 7) / 8];
    } resolution;

    getExternalLinks(resolution.links);
    for (int i = resolution.links.getSize() - 1; i >= 0; i--) {
        Link &link = resolution.links[i];
        void *object = map.getObjectByName(link.m_externalId, &resolution.objectClass);
        if (object == HK_NULL) {
            continue;
        }
        const hkClassMember &member = *fn_82CFFEF0(&link.m_memberAccessor);
        const hkClass *memberClass = member.getClass();
        hkBool isSuper = *fn_82CEAC60(&resolution.classResult, memberClass, *resolution.objectClass);
        if (!isSuper && resolution.objectClass != memberClass) {
            char buffer[512];
            hkOstream &ostr = *reinterpret_cast<hkOstream *>(resolution.streamStorage);
            fn_82CEE578((hkErrStream *)&ostr, buffer, sizeof(buffer));
            ostr << "Class mismatch, cannot resolve link: " << resolution.objectClass->getName()
                 << " != " << memberClass->getName();
            hkError::getInstance().message(hkError::MESSAGE_WARNING, 0xf034ed21, buffer,
                                           ".\\ResourceDatabase\\hkResourceHandle.cpp", 0xb3);
            ostr.hkOstream::~hkOstream();
            continue;
        }
        if (object == getObject()) {
            break;
        }
        *fn_82CFFD78(&link.m_memberAccessor, 0) = object;
        removeExternalLink(member.m_name);
    }
}

// hkMemoryResourceContainer::destroyResource(hkResourceHandle *handle)
// (Common/Serialize/Resource/hkMemoryResourceContainer.cpp): finds the handle in m_resourceHandles
// (indexOf takes a const hkRefPtr &, so the pointer is wrapped in a temporary that adds and drops a
// reference), releases that slot's reference and removes it, keeping the order.

template <typename T> static HK_FORCE_INLINE int indexOf(const hkArray<T> &a, const T &t)
{
    int i = 0;
    int n = a.m_size;

    if (0 < n) {
        const T *p = a.m_data;

        do {
            if (*p == t) {
                return i;
            }
            i++;
            p++;
        } while (i < n);
    }
    return -1;
}

template <typename T> static HK_FORCE_INLINE void removeAtAndCopy(hkArray<T> &a, int index)
{
    T *data = a.m_data;

    hkArrayUtil::destruct(&data[index], 1);
    a.m_size--;
    int bytes = (a.m_size - index) * (int)sizeof(T);
    T *dst = a.m_data + index;
    const T *src = dst + 1;
    for (int i = 0; i < bytes; i += 4) {
        *(int *)((char *)dst + i) = *(const int *)((const char *)src + i);
    }
}

void hkMemoryResourceContainer::destroyResource(hkResourceHandle *handleIn)
{
    hkMemoryResourceHandle *handle = static_cast<hkMemoryResourceHandle *>(handleIn);
    int index = indexOf(m_resourceHandles, hkRefPtr<hkMemoryResourceHandle>(handle));

    if (index > -1) {
        removeAtAndCopy(m_resourceHandles, index);
    }
}

// hkMemoryResourceContainer::destroyContainer(hkResourceContainer *container)
// (Common/Serialize/Resource/hkMemoryResourceContainer.cpp): finds the child in m_children (indexOf takes
// a const hkRefPtr &, so the pointer is wrapped in a temporary that adds and drops a reference), releases
// that slot's reference and removes it by moving the last element into its place.

// hkMemUtil::memCpyOneAligned for a 4-byte element: a loop over its words.
static HK_FORCE_INLINE void memCpyOneAligned(void *dst, const void *src)
{
    for (unsigned int k = 0; k < 1; k++) {
        ((unsigned int *)dst)[k] = ((const unsigned int *)src)[k];
    }
}

template <typename T> static HK_FORCE_INLINE void removeAt(hkArray<T> &a, int index)
{
    T *data = a.m_data;

    hkArrayUtil::destruct(&data[index], 1);
    a.m_size--;
    if (a.m_size != index) {
        memCpyOneAligned(a.m_data + index, a.m_data + a.m_size);
    }
}

void hkMemoryResourceContainer::destroyContainer(hkResourceContainer *containerIn)
{
    hkMemoryResourceContainer *container = static_cast<hkMemoryResourceContainer *>(containerIn);
    int index = indexOf(m_children, hkRefPtr<hkMemoryResourceContainer>(container));

    if (index > -1) {
        removeAt(m_children, index);
    }
}

// hkMemoryResourceContainer::parentTo(hkResourceContainer *newParent) (vtable +0x38): moves this
// container from its parent's children to newParent's. Fails with a warning when newParent is this
// container or one of its descendants. Keeps its fn_ name.
#include "havok/hkRefPtr.h"

inline void *operator new(hk_size_t, void *p) throw()
{
    return p;
}

class hkErrStream;

extern "C" {
// hkErrStream::hkErrStream(void *, int)
hkErrStream *fn_82CEE578(hkErrStream *self, void *buf, int bufSize);
// hkOstream::operator<<(const hkStringPtr &)
hkOstream &fn_82CEE128(hkOstream *self, const hkStringPtr &str);
}

HK_FORCE_INLINE hkOstream &operator<<(hkOstream &os, const hkStringPtr &str)
{
    return fn_82CEE128(&os, str);
}

// hkMemUtil::memMove
static HK_FORCE_INLINE void memMove(void *dst, const void *src, int numBytes)
{
    for (int i = 0; i < numBytes; i += 4) {
        *(hkUint32 *)((char *)dst + i) = *(const hkUint32 *)((const char *)src + i);
    }
}

template <typename T> class ChildArray : public hkArray<T>
{
  public:
    // Written as hkSmallArray::indexOf is in the header: the original walks a pointer.
    HK_FORCE_INLINE int indexOf(const T &t) const
    {
        int i = 0;
        const int size = this->m_size;
        if (size > 0) {
            const T *p = this->m_data;
            do {
                if (*p == t) {
                    return i;
                }
                ++p;
                ++i;
            } while (i < size);
        }
        return -1;
    }

    HK_FORCE_INLINE void removeAtAndCopy(int index)
    {
        this->m_data[index].~T();
        this->m_size--;
        memMove(this->m_data + index, this->m_data + index + 1, (this->m_size - index) * sizeof(T));
    }
};

typedef ChildArray<hkRefPtr<hkMemoryResourceContainer>> Children;

hkResult hkMemoryResourceContainer::parentTo(hkResourceContainer *newParent)
{
    for (hkResourceContainer *p = newParent; p != HK_NULL; p = p->getParent()) {
        if (p == this) {
            char buffer[512];
            hkErrStream ostr;
            fn_82CEE578(&ostr, buffer, sizeof(buffer));
            *(hkOstream *)&ostr << "Cannot parent '" << m_name << "' to '"
                                << static_cast<hkMemoryResourceContainer *>(newParent)->m_name
                                << "' as this would create a circular dependency ";
            hkError::getInstance().message(hkError::MESSAGE_WARNING, 0xabba4554, buffer,
                                           ".\\ResourceDatabase\\hkResourceHandle.cpp", 0x199);
            return HK_FAILURE;
        }
    }
    hkMemoryResourceContainer *parent = static_cast<hkMemoryResourceContainer *>(newParent);
    addReference();
    int index = static_cast<Children &>(m_parent->m_children).indexOf(this);
    static_cast<Children &>(m_parent->m_children).removeAtAndCopy(index);
    parent->m_children.pushBack(this);
    m_parent = parent;
    removeReference();
    return HK_SUCCESS;
}

namespace Resource_82E15478
{
extern "C" {
typedef struct Obj_82E15478 Obj_82E15478;

typedef struct ObjVtbl_82E15478 {
    void *f[13];
    void (*Visit)(Obj_82E15478 *, void *);
} ObjVtbl_82E15478;

struct Obj_82E15478 {
    ObjVtbl_82E15478 *vtbl;
};

typedef struct Iface_82E15478 Iface_82E15478;

typedef struct IfaceVtbl_82E15478 {
    void *f0;
    void *f4;
    void *f8;
    void *fc;
    void (*Free)(Iface_82E15478 *, void *, int, int);
} IfaceVtbl_82E15478;

struct Iface_82E15478 {
    IfaceVtbl_82E15478 *vtbl;
};

typedef struct Ctx_82E15478 {
    char pad[0x10];
    Iface_82E15478 *alloc;
} Ctx_82E15478;

extern Ctx_82E15478 *fn_82CE5410(void);

typedef struct Array_82E15478 {
    Obj_82E15478 **data;
    int count;
    int capacity;
} Array_82E15478;

extern void fn_82E14BC8(void *self, Array_82E15478 *out);

void fn_82E15478(void *self, void *arg)
{
    Array_82E15478 arr;
    Iface_82E15478 *it;
    int i;

    arr.data = 0;
    arr.count = 0;
    arr.capacity = 0x80000000;
    fn_82E14BC8(self, &arr);
    for (i = 0; i < arr.count; i++) {
        Obj_82E15478 *o = arr.data[i];
        o->vtbl->Visit(o, arg);
    }
    it = fn_82CE5410()->alloc;
    arr.count = 0;
    if ((arr.capacity & (1 << 31)) == 0) {
        it->vtbl->Free(it, arr.data, arr.capacity & 0x3fffffff, 4);
    }
}
}
}

// hkMemoryResourceHandle::hkMemoryResourceHandle() (hkMemoryResourceContainer.cpp).

hkMemoryResourceHandle::hkMemoryResourceHandle()
{
}

// hkMemoryResourceHandle::hkMemoryResourceHandle(hkFinishLoadedObjectFlag), the finish constructor, out
// of line in hkMemoryResourceHandle.cpp; the finish function of the class's hkTypeInfo (82E08DD0) and
// getVtable (82E08DF8) call it.

hkMemoryResourceHandle::hkMemoryResourceHandle(hkFinishLoadedObjectFlag f)
    : hkResourceHandle(f), m_variant(f), m_name(f), m_references(f)
{
}

// hkMemoryResourceHandle::~hkMemoryResourceHandle (hkMemoryResourceHandle.cpp): user-written and empty
// (it stores the class vtable on entry); the members' destructors follow in reverse order.

hkMemoryResourceHandle::~hkMemoryResourceHandle()
{
}

namespace Resource_82E15698
{
extern "C" {
extern void fn_82CE7E68(void *);
extern void fn_82CE7EE0(void *);
extern void fn_82D04C78(void *, void *);
typedef struct Node Node;

typedef struct {
    char pad[0x10];
    void *(*f10)(Node *, void *);
    char pad2[0x24 - 0x14];
    Node *(*f24)(Node *);
} VT;

struct Node {
    VT *vt;
};

void fn_82E15698(Node *self, void *path)
{
    char buf[56];
    Node *parent;
    void *name;
    parent = self->vt->f24(self);
    if (parent != 0) {
        fn_82E15698(parent, path);
    }
    fn_82CE7EE0(buf);
    name = self->vt->f10(self, buf);
    fn_82D04C78(path, "/");
    fn_82D04C78(path, name);
    fn_82CE7E68(buf);
}
}
}

// hkMemoryResourceContainer::hkMemoryResourceContainer(const char *name) (hkMemoryResourceContainer.cpp);
// the hkStringPtr(const char *) constructor is out of line (fn_82CED488).

hkMemoryResourceContainer::hkMemoryResourceContainer(const char *name) : m_name(name), m_parent(HK_NULL)
{
}

// hkMemoryResourceContainer::hkMemoryResourceContainer(hkFinishLoadedObjectFlag), the finish constructor,
// out of line in hkMemoryResourceContainer.cpp: when finishing, each child gets this container as its
// parent. The finish function of the class's hkTypeInfo (82E08E38) and getVtable (82E08E60) call it.

hkMemoryResourceContainer::hkMemoryResourceContainer(hkFinishLoadedObjectFlag f)
    : hkResourceContainer(f), m_name(f), m_resourceHandles(f), m_children(f)
{
    if (f.m_finishing) {
        for (int i = 0; i < m_children.getSize(); i++)
            m_children[i]->m_parent = this;
    }
}

// hkMemoryResourceContainer::~hkMemoryResourceContainer (hkMemoryResourceContainer.cpp): user-written and
// empty (it stores the class vtable on entry); the members' destructors follow in reverse order.

hkMemoryResourceContainer::~hkMemoryResourceContainer()
{
}

// hkMemoryResourceContainer::createResource(const char *name, void *object, const hkClass *klass)
// (Common/Serialize/Resource/hkMemoryResourceContainer.cpp): a new hkMemoryResourceHandle (class
// allocator, out-of-line constructor ??0hkMemoryResourceHandle@@QAA@XZ), named and given the object, is
// pushed onto m_resourceHandles (an hkArray of hkRefPtr: a temporary hkRefPtr is built from the pointer,
// copied into the array and destroyed), then the creation reference is dropped. Slot +0x14 of
// ??_7hkMemoryResourceContainer@@6B@; it is reached only through the vtable.

hkResourceHandle *hkMemoryResourceContainer::createResource(const char *name, void *object,
                                                            const hkClass *klass)
{
    hkMemoryResourceHandle *handle = new hkMemoryResourceHandle();
    handle->setName(name);
    handle->setObject(object, klass);
    m_resourceHandles.pushBack(handle);
    handle->removeReference();
    return handle;
}

namespace Resource_82E15A60
{
// hkResourceContainer lookup: the first object after `prev` (or the first of all) whose name is `name`
// (when given) and whose class is `cls` or derives from it (when given). A name match of the wrong class
// is reported and ends the search.

struct Handle_82E15A60 {
    virtual void f00();
    virtual void f04();
    virtual void f08();
    virtual void f0C();
    virtual const char *getName(void *buffer);
    virtual void f14();
    virtual void f18();
    virtual const hkClass *getClass();
};

struct Container_82E15A60 {
    int pad[4];
    Handle_82E15A60 **m_data;
    int m_size;
};

extern "C" {
void fn_82CE7EE0(void *buffer);
void fn_82CE7E68(void *buffer);
hkBool *fn_82CEAC60(hkBool *result, const hkClass *self, const hkClass *other);
void fn_82CEE578(hkOstream *self, void *buffer, int size);
}

extern "C" Handle_82E15A60 *fn_82E15A60(Container_82E15A60 *self, const char *name, const hkClass *cls,
                                        Handle_82E15A60 *prev)
{
    int i = 0;
    // Skip everything up to and including prev.
    while (prev && i < self->m_size) {
        Handle_82E15A60 **data = self->m_data;
        Handle_82E15A60 **p = &data[i];
        i++;
        if (*p != prev) {
            continue;
        }
        break;
    }
    for (int j = i; j < self->m_size; j++) {
        Handle_82E15A60 *handle = self->m_data[j];
        if (name) {
            int buffer[12];
            fn_82CE7EE0(buffer);
            if (hkString::strCmp(name, handle->getName(buffer)) != 0) {
                fn_82CE7E68(buffer);
                continue;
            }
            fn_82CE7E68(buffer);
        }
        if (cls) {
            const hkClass *k = handle->getClass();
            if (cls != k) {
                hkBool result;
                if (!*fn_82CEAC60(&result, cls, k)) {
                    if (name) {
                        char text[0x200];
                        hkUint32 storage[sizeof(hkOstream) / sizeof(hkUint32)];
                        hkOstream *os = reinterpret_cast<hkOstream *>(storage);
                        fn_82CEE578(os, text, sizeof(text));
                        *os << "Class mismatch, cannot resolve link: " << cls->getName()
                            << " != " << k->getName();
                        hkError::getInstance().message(hkError::MESSAGE_WARNING, 0xf034ed22, text,
                                                       ".\\ResourceDatabase\\hkResourceHandle.cpp",
                                                       0x139);
                        os->hkOstream::~hkOstream();
                        return 0;
                    }
                    continue;
                }
            }
        }
        return handle;
    }
    return 0;
}
}

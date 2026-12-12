#include "havok/hkArray.h"
#include "havok/hkString.h"
#include "havok/hkVersionRegistry.h"

struct hkVersionRegistryUpdater {
    const char *fromVersion;
    const char *toVersion;
    void *desc;
    int(HK_CALL *optionalCustomFunction)(void *objects, void *tracker);
};

template <int SIZE> static HK_FORCE_INLINE void memCpyOneAligned(void *dst, const void *src)
{
    hkUint32 *d = static_cast<hkUint32 *>(dst);
    const hkUint32 *s = static_cast<const hkUint32 *>(src);
    for (int n = 0; n != SIZE / 4; n++) {
        d[n] = s[n];
    }
}

template <typename T, typename A> class Arr132 : public hkArray<T, A>
{
  public:
    HK_FORCE_INLINE ~Arr132()
    {
    }

    HK_FORCE_INLINE void removeAt(int index)
    {
        this->m_size--;
        if (this->m_size != index) {
            memCpyOneAligned<sizeof(T)>(this->m_data + index, this->m_data + this->m_size);
        }
    }
};

extern "C" int fn_82E132A0(void *registry, const char *fromVersion, const char *toVersion,
                           hkArray<const hkVersionRegistryUpdater *, hkContainerTempAllocator> &path)
{
    if (hkString::strCmp(fromVersion, toVersion) == 0) {
        return 0;
    }

    hkVersionRegistry *versions = static_cast<hkVersionRegistry *>(registry);
    Arr132<int, hkContainerTempAllocator> successors;
    successors.setSize(versions->m_updaters.getSize(), -1);

    Arr132<int, hkContainerTempAllocator> remaining;
    Arr132<int, hkContainerTempAllocator> frontier;
    for (int i = 0; i < versions->m_updaters.getSize(); ++i) {
        const hkVersionRegistryUpdater *target = versions->m_updaters[i];
        if (hkString::strCmp(toVersion, target->toVersion) == 0) {
            const hkVersionRegistryUpdater *source = versions->m_updaters[i];
            if (hkString::strCmp(fromVersion, source->fromVersion) == 0) {
                path.pushBack(versions->m_updaters[i]);
                return 0;
            }
            frontier.pushBack(i);
        } else {
            remaining.pushBack(i);
        }
    }

    while (!frontier.isEmpty()) {
        Arr132<int, hkContainerTempAllocator> next;
        for (int i = remaining.getSize() - 1; i >= 0; --i) {
            int candidate = remaining[i];
            for (int j = 0; j < frontier.getSize(); ++j) {
                int successor = frontier[j];
                const hkVersionRegistryUpdater *const *all = versions->m_updaters.m_data;
                const char *target = all[candidate]->toVersion;
                const char *source = all[successor]->fromVersion;
                if (hkString::strCmp(target, source) == 0) {
                    successors[candidate] = successor;
                    const hkVersionRegistryUpdater *const *updaters = versions->m_updaters.m_data;
                    const hkVersionRegistryUpdater *updater = updaters[candidate];
                    if (hkString::strCmp(updater->fromVersion, fromVersion) == 0) {
                        for (int current = candidate; current != -1; current = successors[current]) {
                            path.pushBack(versions->m_updaters[current]);
                        }
                        return 0;
                    }
                    next.pushBack(candidate);
                    remaining.removeAt(i);
                }
            }
        }
        int *data = frontier.m_data;
        int size = frontier.m_size;
        int capacityAndFlags = frontier.m_capacityAndFlags;
        frontier.m_data = next.m_data;
        frontier.m_size = next.m_size;
        frontier.m_capacityAndFlags = next.m_capacityAndFlags;
        next.m_data = data;
        next.m_size = size;
        next.m_capacityAndFlags = capacityAndFlags;
    }
    return 1;
}

// hkMonitorStreamAnalyzer: renders a thread's monitor stream samples into a color pixel strip using
// per-frame found/not-found pointer caches and a case-insensitive color table.
#include "havok/hkArray.h"
#include "havok/hkMap.h"
#include "havok/hkString.h"

struct MonitorNode_82CF2608 {
    char m_pad00[0x34];
    int m_childCount; // +0x34
    char m_pad38[0x10];
    MonitorNode_82CF2608 *m_parent; // +0x48
    const char *m_name;             // +0x4C
};

struct ColorEntry_82CF2608 {
    unsigned int m_stringAndFlag; // +0x00 (hkStringPtr, bit 0 is ownership flag)
    unsigned int m_color;         // +0x04

    HK_FORCE_INLINE const char *cString() const
    {
        return reinterpret_cast<const char *>(m_stringAndFlag & ~1u);
    }
};

struct ColorTable_82CF2608 {
    char m_pad00[0x08];
    ColorEntry_82CF2608 *m_data; // +0x08
    int m_size;                  // +0x0C
};

struct Analyzer_82CF2608 {
    int m_pad00;
    unsigned int m_first;  // +0x04
    unsigned int m_second; // +0x08
    unsigned int m_mode;   // +0x0C
};

extern "C" {
void fn_82CF1548(MonitorNode_82CF2608 *node, float position, float step, int count,
                 hkArray<MonitorNode_82CF2608 *> &out, unsigned int channel);
int fn_82CEA2F0(void *map, hkUlong key, unsigned int *valOut);
void fn_82CEA160(void *map, hkMemoryAllocator *alloc, hkUlong key, hkUlong val);
}

extern "C" void fn_82CF2608(Analyzer_82CF2608 *self, int sampleIndex,
                            hkArray<MonitorNode_82CF2608 *> *samples, unsigned int *pixels, int height,
                            ColorTable_82CF2608 *colorTable, int stride, int count, float length,
                            float position, hkPointerMap<const char *, unsigned int> *notFoundCache)
{
    hkPointerMap<const char *, unsigned int> foundCache;
    hkArray<MonitorNode_82CF2608 *> results;
    float step = length / (float)count;
    {
        hkMemoryAllocator &alloc = hkMemoryRouter::getInstance().heap();
        if (results.getCapacity() < count) {
            hkArrayUtil::_reserve(alloc, &results, count, 4);
        }
    }

    if ((*samples)[sampleIndex]->m_childCount > 0) {
        unsigned int foundColor;
        results.clear();
        unsigned int channel = (self->m_mode == 0) ? self->m_first : self->m_second;
        fn_82CF1548((*samples)[sampleIndex], position, step, count, results, channel);

        int numResults = results.getSize();
        for (int i = 0; i < numResults; i++) {
            if (i >= count) {
                break;
            }
            int color = -1;
            if (results[i] != HK_NULL) {
                MonitorNode_82CF2608 *node = results[i];
                while (node != HK_NULL) {
                    const char *name = node->m_name;
                    if (fn_82CEA2F0(&foundCache.m_map, reinterpret_cast<hkUlong>(name), &foundColor) == 0) {
                        color = foundColor;
                        break;
                    }
                    unsigned int cachedColor;
                    if (fn_82CEA2F0(&notFoundCache->m_map, reinterpret_cast<hkUlong>(name), &cachedColor) ==
                        0) {
                        color = cachedColor;
                        node = node->m_parent;
                    } else {
                        bool found = false;
                        for (int j = 0; j < colorTable->m_size; j++) {
                            if (hkString::strCasecmp(colorTable->m_data[j].cString(), name) == 0) {
                                found = true;
                                color = colorTable->m_data[j].m_color;
                                break;
                            }
                        }
                        if (found) {
                            fn_82CEA160(&foundCache.m_map, &hkMemoryRouter::getInstance().heap(),
                                        reinterpret_cast<hkUlong>(name), color);
                            break;
                        }
                        fn_82CEA160(&notFoundCache->m_map, &hkMemoryRouter::getInstance().heap(),
                                    reinterpret_cast<hkUlong>(name), color);
                        node = node->m_parent;
                    }
                }
            }
            for (int y = 0; y < height; y++) {
                pixels[y * stride + i] = color;
            }
        }
    }
}

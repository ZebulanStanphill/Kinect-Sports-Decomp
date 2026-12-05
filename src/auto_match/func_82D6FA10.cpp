// hkpConvexPieceShape::castRay (vtable VFTABLE_for_hkpConvexPieceShape@@_821D7668 slot 8, +0x20).
// The game's hkpRayShapeCollectionFilter::isCollisionEnabled takes four arguments (input, shape,
// container, key): hkpGroupFilter's implementation fn_82D4B450 reads the container from r7 and the
// key from r8. The shared header declares the three-argument form, so the filter is declared here.
#include "havok/hkpShape.h"

extern "C" unsigned __int64 __mftb();
extern "C" unsigned int lbl_8323B4A0;

struct TimerEntry_82D6FA10 {
    const char *name;
    unsigned time, unused;
};

struct TimerStream_82D6FA10 {
    void *pad;
    TimerEntry_82D6FA10 *current;
    void *pad2;
    TimerEntry_82D6FA10 *end;
};

extern "C" TimerStream_82D6FA10 *KeTlsGetValue(unsigned int);

static __forceinline void timer(const char *name)
{
    TimerStream_82D6FA10 *stream = KeTlsGetValue(lbl_8323B4A0);
    if (stream->current < stream->end) {
        TimerEntry_82D6FA10 *entry = stream->current;
        entry->name = name;
        entry->time = (unsigned)__mftb();
        stream->current = entry + 1;
    }
}

class hkpRayShapeCollectionFilter
{
  public:
    virtual hkBool isCollisionEnabled(const hkpShapeRayCastInput &aInput, const hkpShape &bShape,
                                      const hkpShapeContainer &bContainer, hkpShapeKey bKey) const;
};

struct hkpShapeRayCastInput {
    char pad[0x24];
    const hkpRayShapeCollectionFilter *m_rayShapeCollectionFilter; // +0x24
};

struct hkpShapeRayCastOutput {
    char pad[0x20];
    hkpShapeKey m_shapeKeys[8]; // +0x20
    int m_shapeKeyIndex;        // +0x40

    void changeLevel(int delta)
    {
        m_shapeKeyIndex += delta;
    }

    void setKey(hkpShapeKey key)
    {
        m_shapeKeys[m_shapeKeyIndex] = key;
    }
};

class hkpShapeBuffer
{
  public:
    char m_buffer[0x200];
};

class hkpConvexPieceShape : public hkpConvexShape, public hkpShapeContainer
{
  public:
    virtual hkBool castRay(const hkpShapeRayCastInput &input, hkpShapeRayCastOutput &results) const;

    int m_numVertices;                       // +0x18
    const hkVector4 *m_vertices;             // +0x1C
    const hkpShapeCollection *m_displayMesh; // +0x20
    hkpShapeKey *m_displayShapeKeys;         // +0x24
    int m_numDisplayShapeKeys;               // +0x28
};

hkBool hkpConvexPieceShape::castRay(const hkpShapeRayCastInput &input, hkpShapeRayCastOutput &results) const
{
    int bestKey;
    int i;

    timer("TtrcConvxPiece");
    bestKey = -1;
    results.changeLevel(1);
    for (i = 0; i < m_numDisplayShapeKeys; i++) {
        if (input.m_rayShapeCollectionFilter != 0 &&
            !input.m_rayShapeCollectionFilter->isCollisionEnabled(
                input, *m_displayMesh, *static_cast<const hkpShapeContainer *>(m_displayMesh),
                m_displayShapeKeys[i])) {
            continue;
        }
        hkpShapeBuffer buffer;
        const hkpShape *child = m_displayMesh->getChildShape(m_displayShapeKeys[i], buffer);
        hkBool hit = child->castRay(input, results);
        if (hit) {
            bestKey = i;
        }
    }
    results.changeLevel(-1);
    if (bestKey != -1) {
        results.setKey(bestKey);
    }
    timer("Et");
    return bestKey != -1;
}

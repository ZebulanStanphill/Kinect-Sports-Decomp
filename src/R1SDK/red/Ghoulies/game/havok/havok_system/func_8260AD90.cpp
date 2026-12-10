// Moves a phantom by a transform (havok_system.cpp): an AABB phantom's box is shifted by the
// translation, a shape phantom's transform is multiplied by it; other phantom types only warn.
#include "havok/hkpAabbPhantom.h"
#include "havok/hkpShapePhantom.h"
#include "havok/hkTransform.h"
#include "havok/hkOstream.h"
#include "xdk/vectorintrinsics.h"

extern "C" {

typedef struct Error_8260AD90 Error_8260AD90;

struct Error_8260AD90 {
    struct {
        void *slots[3];
        int (*message)(Error_8260AD90 *e, int kind, unsigned int id, const char *text, const char *file,
                       int line);
    } *vt;
};

// hkErrStream: an hkOstream (0xC bytes) that writes into a caller's buffer.
typedef struct {
    void *vtable;
    unsigned short memSizeAndFlags;
    short referenceCount;
    void *writer;
} Stream_8260AD90;

extern Error_8260AD90 *lbl_8323B464;
extern void fn_82CEE578(Stream_8260AD90 *s, char *buf, int size); // hkErrStream's constructor
extern void fn_82CE68B8(hkTransform *self, const hkTransform *transform);
extern hkBool fn_82CE5FE0(const hkRotation *self);
extern hkBool fn_82CEBF80(const hkRotation *self, const hkRotation &other, float epsilon);
}

extern "C" void fn_8260AD90(hkpPhantom *phantom, const hkTransform &transform)
{
    switch (phantom->getType()) {
    case 0: {
        hkpAabbPhantom *aabbPhantom = (hkpAabbPhantom *)phantom;
        hkAabb aabb;
        hkRotation rotation;

        const hkAabb &current = aabbPhantom->m_aabb;

        aabb.m_min = current.m_min;
        aabb.m_max = current.m_max;
        aabb.m_min.add4(transform.getTranslation());
        aabb.m_max.add4(transform.getTranslation());
        aabbPhantom->setAabb(aabb);
        rotation = transform.getRotation();
        if (fn_82CE5FE0(&rotation)) {
            const hkRotation &identity = (const hkRotation &)hkMatrix3::getIdentity();

            fn_82CEBF80(&rotation, identity, 0.001f);
        }
        break;
    }
    case 1:
    case 2: {
        hkpShapePhantom *shapePhantom = (hkpShapePhantom *)phantom;
        const hkTransform &current = shapePhantom->m_motionState.getTransform();
        hkTransform moved;

        moved.m_rotation = current.getRotation();
        moved.m_translation = current.getTranslation();

        fn_82CE68B8(&moved, &transform);
        shapePhantom->setTransform(moved);
        break;
    }
    default: {
        Stream_8260AD90 s;
        char buf[0x200];

        fn_82CEE578(&s, buf, 0x200);
        *(hkOstream *)&s << "Don't know how to transform this phantom";
        lbl_8323B464->vt->message(
            lbl_8323B464, 1, 0x606a578, buf,
            "D:\\Work\\R1SDK\\Olympus_testing\\red\\Ghoulies\\game\\havok\\havok_system.cpp", 0x47c);
        ((hkOstream *)&s)->hkOstream::~hkOstream();
        break;
    }
    }
}

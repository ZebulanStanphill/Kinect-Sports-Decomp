// hkObjectCopier: writes a plain data array of class member type `type` to the archive. Vector
// and matrix members are written as arrays of floats.
#include "havok/hkOstream.h"
#include "havok/hkOArchive.h"

typedef struct Error_82E17FC8 Error_82E17FC8;

struct Error_82E17FC8 {
    struct {
        void *slots[3];
        int (*message)(Error_82E17FC8 *e, int kind, unsigned int id, const char *text, const char *file,
                       int line);
    } *vt;
};

typedef struct Stream_82E17FC8 {
    unsigned char d[16];
} Stream_82E17FC8;

extern "C" {
extern Error_82E17FC8 *lbl_8323B464;
void fn_82CEE578(Stream_82E17FC8 *s, char *buf, int size);
}

extern "C" void fn_82E17FC8(hkOArchive *oa, int type, int size, int count, const void *data)
{
    switch (type) {
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
    case 18:
        count = (unsigned int)size / 4 * count;
        size = 4;
    case 1:
        oa->writeArrayGeneric(data, size, count);
        break;
    case 2:
        oa->writeArrayGeneric(data, size, count);
        break;
    case 3:
        oa->writeArrayGeneric(data, size, count);
        break;
    case 4:
        oa->writeArrayGeneric(data, size, count);
        break;
    case 5:
        oa->writeArrayGeneric(data, size, count);
        break;
    case 6:
        oa->writeArrayGeneric(data, size, count);
        break;
    case 7:
        oa->writeArrayGeneric(data, size, count);
        break;
    case 8:
        oa->writeArrayGeneric(data, size, count);
        break;
    case 9:
        oa->writeArrayGeneric(data, size, count);
        break;
    case 10:
        oa->writeArrayGeneric(data, size, count);
        break;
    case 11:
        oa->writeArrayGeneric(data, size, count);
        break;
    case 32:
        oa->writeArrayGeneric(data, size, count);
        break;
    default: {
        Stream_82E17FC8 s;
        char buf[0x200];

        fn_82CEE578(&s, buf, 0x200);
        *(hkOstream *)&s << "Unknown class member found during write of plain data array.";
        if (lbl_8323B464->vt->message(lbl_8323B464, 3, 0x747e1e03, buf, ".\\Copier\\hkObjectCopier.cpp",
                                      0xfd) != 0) {
            __debugbreak();
        }
        ((hkOstream *)&s)->hkOstream::~hkOstream();
    }
    }
}

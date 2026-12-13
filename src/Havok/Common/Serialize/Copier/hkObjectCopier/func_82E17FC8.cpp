// hkObjectCopier: writes a plain data array of class member type `type` to the archive. Vector
// and matrix members are written as arrays of floats.
#include "havok/hkOstream.h"
#include "havok/hkOArchive.h"
#include "havok/hkError.h"

typedef struct Stream_82E17FC8 {
    unsigned int words[3];
} Stream_82E17FC8;

extern "C" {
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
        break;
    case 1:
    case 2:
        break;
    case 3:
    case 4:
        break;
    case 5:
    case 6:
        break;
    case 7:
    case 8:
        break;
    case 9:
    case 10:
        break;
    case 11:
        break;
    case 32:
        break;
    default: {
        Stream_82E17FC8 s;
        char buf[0x200];

        fn_82CEE578(&s, buf, 0x200);
        *(hkOstream *)&s << "Unknown class member found during write of plain data array.";
        if (hkError::getInstance().message(hkError::MESSAGE_ERROR, 0x747e1e03, buf,
                                            ".\\Copier\\hkObjectCopier.cpp", 0xfd) != 0) {
            __debugbreak();
        }
        ((hkOstream *)&s)->hkOstream::~hkOstream();
        return;
    }
    }
    oa->writeArrayGeneric(data, size, count);
}

#include "havok/hkBase.h"
#include "havok/hkPackfileHeader.h"
#include "havok/hkStreamReader.h"
#include "havok/hkString.h"

struct Format_82E12B18 {
    Format_82E12B18(int v) : value(v)
    {
    }

    int value;
};

extern "C" Format_82E12B18 fn_82E12B18(hkStreamReader *reader)
{
    char buffer[0x40];
    hkPackfileHeader magic;
    reader->setMark(0x40);
    if ((unsigned int)reader->read(buffer, 0x40) != 0x40)
        return Format_82E12B18(0);
    reader->rewindToMark();
    hkString::memSet(&magic, -1, 0x40);
    magic.m_magic[0] = 0x57e0e057;
    magic.m_magic[1] = 0x10c0c010;
    magic.m_contentsVersion[0] = 0;
    if (((hkPackfileHeader *)buffer)->m_magic[0] == magic.m_magic[0] &&
        ((hkPackfileHeader *)buffer)->m_magic[1] == magic.m_magic[1])
        return Format_82E12B18(2);
    char *p = buffer;
    do {
        if (*p == '<')
            break;
        p++;
    } while (p != buffer + 0x40);
    if (p == buffer + 0x40)
        return Format_82E12B18(1);
    const char *tags[4] = {"<?xml", "<hkpackfile", "<hksection", 0};
    for (int i = 0; tags[i] != 0; i++) {
        int length = hkString::strLen(tags[i]);
        int remaining = buffer + 0x40 - p;
        if (length >= remaining)
            length = remaining;
        if (hkString::strNcmp(p, tags[i], length) == 0)
            return Format_82E12B18(3);
    }
    return Format_82E12B18(1);
}

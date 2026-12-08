#include <string.h>

#pragma intrinsic(memcmp)

typedef struct Guid_82E7E9F8 {
    unsigned long data1;
    unsigned short data2;
    unsigned short data3;
    unsigned char data4[8];
} Guid_82E7E9F8;

typedef struct FileTime_82E7E9F8 {
    unsigned long low;
    unsigned long high;
} FileTime_82E7E9F8;

typedef struct PropVariant_82E7E9F8 {
    unsigned short vt;
    unsigned short reserved1;
    unsigned short reserved2;
    unsigned short reserved3;
    union {
        char cVal;
        unsigned char bVal;
        short iVal;
        unsigned short uiVal;
        long lVal;
        unsigned long ulVal;
        __int64 hVal;
        unsigned __int64 uhVal;
        float fltVal;
        double dblVal;
        unsigned short boolVal;
        void *punkVal;
        char *pszVal;
        unsigned short *pwszVal;
        Guid_82E7E9F8 *puuid;
        FileTime_82E7E9F8 filetime;
    } u;
} PropVariant_82E7E9F8;

int stricmp(const char *a, const char *b);
extern int fn_82F6ADA8(const unsigned short *a, const unsigned short *b);

long fn_82E7E9F8(PropVariant_82E7E9F8 *self, PropVariant_82E7E9F8 *other, int *result)
{
    long hr = 0;

    if (other == 0) {
        hr = 0x80004003;
        goto done;
    }
    if (result == 0) {
        hr = 0x80004003;
        goto done;
    }
    if (self == other) {
        hr = 0x80004003;
        goto done;
    }
    *result = 0;
    if (self->vt & 0x1000) {
        hr = 0xC00D36EB;
        goto done;
    }
    if (other->vt != self->vt) {
        hr = 0xC00D36E7;
        goto done;
    }
    switch (self->vt & 0xfff) {
    case 0:
    case 1:
        *result = 0;
        break;
    case 30:
        *result = stricmp(other->u.pszVal, self->u.pszVal);
        break;
    case 8:
    case 31:
        *result = fn_82F6ADA8(other->u.pwszVal, self->u.pwszVal);
        break;
    case 72:
        *result = memcmp(other->u.puuid, self->u.puuid, sizeof(Guid_82E7E9F8)) != 0 ? -1 : 0;
        break;
    case 11:
        *result = other->u.boolVal != self->u.boolVal ? -1 : 0;
        break;
    case 16:
        *result = other->u.cVal < self->u.cVal ? -1 : (other->u.cVal > self->u.cVal ? -1 : 0);
        break;
    case 17:
        *result = other->u.bVal < self->u.bVal ? -1 : (other->u.bVal > self->u.bVal ? -1 : 0);
        break;
    case 2:
        *result = other->u.iVal < self->u.iVal ? -1 : (other->u.iVal > self->u.iVal ? -1 : 0);
        break;
    case 18:
        *result = other->u.uiVal < self->u.uiVal ? -1 : (other->u.uiVal > self->u.uiVal ? -1 : 0);
        break;
    case 3:
    case 10:
    case 22:
        *result = other->u.lVal < self->u.lVal ? -1 : (other->u.lVal > self->u.lVal ? -1 : 0);
        break;
    case 19:
    case 23:
        *result = other->u.ulVal < self->u.ulVal ? -1 : (other->u.ulVal > self->u.ulVal ? -1 : 0);
        break;
    case 6:
    case 20:
        *result = other->u.hVal < self->u.hVal ? -1 : (other->u.hVal > self->u.hVal ? -1 : 0);
        break;
    case 21:
        *result = other->u.uhVal < self->u.uhVal ? -1 : (other->u.uhVal > self->u.uhVal ? -1 : 0);
        break;
    case 4:
        *result = other->u.fltVal < self->u.fltVal ? -1 : (other->u.fltVal > self->u.fltVal ? -1 : 0);
        break;
    case 5:
    case 7:
        *result = other->u.dblVal < self->u.dblVal ? -1 : (other->u.dblVal > self->u.dblVal ? -1 : 0);
        break;
    case 64:
        *result = memcmp(&other->u.filetime, &self->u.filetime, sizeof(FileTime_82E7E9F8));
        break;
    case 9:
    case 13:
        *result = other->u.punkVal != self->u.punkVal ? -1 : 0;
        break;
    default:
        hr = 0xC00D36E8;
        break;
    }
done:
    return hr;
}

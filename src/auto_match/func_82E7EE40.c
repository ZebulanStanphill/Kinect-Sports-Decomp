typedef struct _GUID {
    unsigned int Data1;
    unsigned short Data2;
    unsigned short Data3;
    unsigned char Data4[8];
} GUID;

typedef union Value_82E7EE40 {
    char cVal;
    unsigned char bVal;
    short iVal;
    unsigned short uiVal;
    int lVal;
    unsigned int ulVal;
    __int64 hVal;
    unsigned __int64 uhVal;
    float fltVal;
    double dblVal;
    short boolVal;
    char *pszVal;
    unsigned short *pwszVal;
    GUID *puuid;
    void *punkVal;
    unsigned char filetime[8];
} Value_82E7EE40;

int memcmp(const void *a, const void *b, unsigned int n);
int stricmp(const char *a, const char *b);
int fn_82F6ADA8(const unsigned short *a, const unsigned short *b);

#define COMPARE(a, b) ((a) < (b) ? -1 : ((a) > (b) ? -1 : 0))

int fn_82E7EE40(const unsigned short *variantType, unsigned short vt, Value_82E7EE40 *a, Value_82E7EE40 *b,
                int *result)
{
    int hr = 0;

    if (a == 0) {
        hr = 0x80004003;
    } else if (b == 0) {
        hr = 0x80004003;
    } else if (result == 0) {
        hr = 0x80004003;
    } else {
        *result = 0;
        if (vt != (*variantType & 0xfff)) {
            hr = 0xC00D36EB;
        } else {
            switch (vt) {
            case 0:
            case 1:
                *result = 0;
                break;
            case 0x1e:
                *result = stricmp(a->pszVal, b->pszVal);
                break;
            case 8:
            case 0x1f:
                *result = fn_82F6ADA8(a->pwszVal, b->pwszVal);
                break;
            case 0x48:
                *result = memcmp(a->puuid, b->puuid, sizeof(GUID)) != 0 ? -1 : 0;
                break;
            case 0xb:
                *result = a->boolVal != b->boolVal ? -1 : 0;
                break;
            case 0x10:
                *result = COMPARE(a->cVal, b->cVal);
                break;
            case 0x11:
                *result = COMPARE(a->bVal, b->bVal);
                break;
            case 2:
                *result = COMPARE(a->iVal, b->iVal);
                break;
            case 0x12:
                *result = COMPARE(a->uiVal, b->uiVal);
                break;
            case 3:
            case 0xa:
            case 0x16:
                *result = COMPARE(a->lVal, b->lVal);
                break;
            case 0x13:
            case 0x17:
                *result = COMPARE(a->ulVal, b->ulVal);
                break;
            case 6:
            case 0x14:
                *result = COMPARE(a->hVal, b->hVal);
                break;
            case 0x15:
                *result = COMPARE(a->uhVal, b->uhVal);
                break;
            case 4:
                *result = COMPARE(a->fltVal, b->fltVal);
                break;
            case 5:
            case 7:
                *result = COMPARE(b->dblVal, a->dblVal);
                break;
            case 0x40:
                *result = memcmp(a->filetime, b->filetime, 8);
                break;
            case 9:
            case 0xd:
                *result = a != b ? -1 : 0;
                break;
            default:
                hr = 0xC00D36E8;
                break;
            }
        }
    }
    return hr;
}

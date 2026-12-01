typedef struct PropVariant_82E7ED68 {
    unsigned short vt;
    unsigned short reserved[3];

    union {
        void *pointer;

        struct {
            unsigned int count;
            char *elems;
        } ca;
    } u; /* 0x8 */
} PropVariant_82E7ED68;

int fn_82E7ECB8(const PropVariant_82E7ED68 *pv, unsigned int *size)
{
    int hr = 0;
    unsigned int width;
    if (pv == 0)
        return 0x80004003;
    if (size == 0)
        return 0x80004003;
    switch (pv->vt & 0xfff) {
    case 0:
    case 1:
        width = 0;
        break;
    case 3:
    case 4:
    case 8:
    case 9:
    case 10:
    case 0xd:
    case 0x13:
    case 0x16:
    case 0x17:
    case 0x1e:
    case 0x1f:
        width = 4;
        break;
    case 2:
    case 0xb:
    case 0x12:
        width = 2;
        break;
    case 0x10:
    case 0x11:
        width = 1;
        break;
    case 5:
    case 6:
    case 7:
    case 0x14:
    case 0x15:
    case 0x40:
    case 0x41:
        width = 8;
        break;
    case 0xc:
    case 0x48:
        width = (pv->vt & 0x1000) ? 0x10 : 4;
        break;
    default:
        hr = 0xc00d36e8;
        break;
    }
    if (hr >= 0)
        *size = width;
    return hr;
}

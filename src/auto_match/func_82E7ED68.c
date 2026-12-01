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

int fn_82E7EC68(const PropVariant_82E7ED68 *pv, unsigned int *count);
int fn_82E7ECB8(const PropVariant_82E7ED68 *pv, unsigned int *size);

int fn_82E7ED68(const PropVariant_82E7ED68 *pv, unsigned int index, void **out)
{
    unsigned int count = 0;
    unsigned int size = 0;
    int hr = 0;
    void *p;
    if (out == 0)
        return 0x80004003;
    if (!(pv->vt & 0x1000)) {
        int vt;
        if (index != 0)
            return 0x80070057;
        vt = pv->vt & 0xfff;
        if (vt == 0xc || vt == 0x48)
            p = pv->u.pointer;
        else
            p = (void *)&pv->u;
    } else {
        hr = fn_82E7EC68(pv, &count);
        if (hr < 0)
            return hr;
        if (count <= index)
            return 0x80070057;
        hr = fn_82E7ECB8(pv, &size);
        if (hr < 0)
            return hr;
        p = pv->u.ca.elems + size * index;
    }
    *out = p;
    return hr;
}

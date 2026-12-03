#include <string.h>

typedef struct PropVariant_82E7F8F0 {
    unsigned short vt;
    unsigned short reserved[3];

    union {
        void *pointer;
        unsigned __int64 value;
    } u; /* 0x8 */
} PropVariant_82E7F8F0;

extern long fn_82E7ED68(const PropVariant_82E7F8F0 *pv, unsigned int index, void **out);
extern long fn_82E7F868(PropVariant_82E7F8F0 *pv, unsigned int index, const void *src);
extern long fn_82E7E7E0(PropVariant_82E7F8F0 *pv);

long fn_82E7F8F0(const PropVariant_82E7F8F0 *array, unsigned int index, PropVariant_82E7F8F0 *element)
{
    long hr;
    void *data = 0;
    PropVariant_82E7F8F0 empty;
    unsigned short vt;

    memset(&empty, 0, sizeof(empty));
    if (element == 0) {
        hr = 0x80004003;
        goto done;
    }
    if (array == element) {
        hr = 0x80004003;
        goto done;
    }
    memset(element, 0, sizeof(*element));
    hr = fn_82E7ED68(array, index, &data);
    if (hr >= 0) {
        vt = array->vt & 0xfff;
        if (vt == 0xc) {
            memcpy(element, data, 0x10);
        } else if (vt == 0x48) {
            element->vt = 0x48;
            element->u.pointer = data;
        } else {
            element->vt = vt;
            hr = fn_82E7F868(element, 0, data);
        }
    }
done:
    fn_82E7E7E0(&empty);
    return hr;
}

#include <stdlib.h>
#include <string.h>

typedef struct {
    unsigned int id;
    int type; /* 0x04 */
    unsigned char pad[8];
    unsigned int size; /* 0x10 */
    const void *data;  /* 0x14 */
} Attribute_82EE0570;

typedef struct {
    unsigned long first;
    unsigned short second;
    unsigned short third;
    unsigned __int64 last;
} Guid_82EE0570;

extern void fn_82E57888(unsigned char **, const void *, unsigned int);

int fn_82EE0570(unsigned char *output, const Attribute_82EE0570 *attribute, int *written)
{
    int hr = 0;
    unsigned char *start;
    unsigned int size;
    const void *data;

    if (attribute == 0 || output == 0 || written == 0)
        return 0x80070057;
    *written = 0;
    start = output;
    size = attribute->size;
    data = attribute->data;
    switch (attribute->type) {
    case 4:
    case 0x8004: {
        union {
            unsigned __int64 wide;
            unsigned long halves[2];
        } value;

        unsigned long first;
        unsigned long second;
        value.wide = *(const unsigned __int64 *)data;
        first = _byteswap_ulong(value.halves[0]);
        second = _byteswap_ulong(value.halves[1]);
        *(unsigned __int64 *)output = ((unsigned __int64)second << 32) | first;
        output += 8;
        break;
    }
    case 6: {
        const Guid_82EE0570 *input = (const Guid_82EE0570 *)data;
        Guid_82EE0570 value;
        value.second = _byteswap_ushort(input->second);
        value.first = _byteswap_ulong(input->first);
        value.third = _byteswap_ushort(input->third);
        value.last = input->last;
        memcpy(output, &value, sizeof(value));
        output += sizeof(value);
        break;
    }
    case 5:
    case 0x8005:
    halfword:
        *(unsigned short *)output = _byteswap_ushort(*(const unsigned short *)data);
        output += 2;
        break;
    case 2:
    case 0x8002:
        if (size == 2)
            goto halfword;
        if (size != 4)
            goto invalid;
    case 3:
    case 0x8003:
        *(unsigned long *)output = _byteswap_ulong(*(const unsigned long *)data);
        output += 4;
        break;
    case 1:
    case 0x8001:
        memcpy(output, data, size);
        output += size;
        break;
    case 0:
    case 0x8000:
        if ((size & 1) != 0)
            goto invalid;
        fn_82E57888(&output, data, size);
        break;
    default:
    invalid:
        hr = 0xc00d3a9a;
        break;
    }
    *written = output - start;
    return hr;
}

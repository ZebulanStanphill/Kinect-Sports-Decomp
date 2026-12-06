typedef struct _GUID {
    unsigned int Data1;
    unsigned short Data2;
    unsigned short Data3;
    unsigned char Data4[8];
} GUID;

#pragma pack(push, 1)

typedef struct Info_82E5BDC0 {
    unsigned int f00;   /* 0x00 */
    unsigned int f04;   /* 0x04 */
    unsigned int f08;   /* 0x08 */
    unsigned short f0c; /* 0x0c */
    unsigned short f0e; /* 0x0e */
    unsigned int f10;   /* 0x10 */
    unsigned int f14;   /* 0x14 */
    unsigned int f18;   /* 0x18 */
    unsigned int f1c;   /* 0x1c */
    unsigned int f20;   /* 0x20 */
    unsigned int f24;   /* 0x24 */
} Info_82E5BDC0;

typedef struct Header_82E5BDC0 {
    unsigned int magic;   /* 0x00 */
    unsigned int version; /* 0x04 */
    unsigned char flags;  /* 0x08 */
    unsigned short size;  /* 0x09 */
    Info_82E5BDC0 info;   /* 0x0b */
} Header_82E5BDC0;

#pragma pack(pop)

typedef struct Object_82E5BDC0 {
    unsigned char pad00[0x48];
    GUID type; /* 0x48 */
} Object_82E5BDC0;

extern const GUID lbl_820ED058;
extern const GUID lbl_820F8EB8;
extern const GUID lbl_821533F8;

int memcmp(const void *a, const void *b, unsigned int n);
unsigned short _byteswap_ushort(unsigned short value);
unsigned long _byteswap_ulong(unsigned long value);
int fn_82E57820(Header_82E5BDC0 *data, void *arg, unsigned int size);
int fn_82E279A0(GUID type, Header_82E5BDC0 *data, unsigned int size);

int fn_82E5BDC0(Object_82E5BDC0 *self, Header_82E5BDC0 *data, void *arg, unsigned int size)
{
    int hr;
    Info_82E5BDC0 *info;
    int invalid;

    invalid = data == 0 || arg == 0;
    if (invalid) {
        hr = 0x80004003;
    } else {
        hr = fn_82E57820(data, arg, size);
        if (hr >= 0) {
            if (memcmp(&lbl_820ED058, &self->type, sizeof(GUID)) == 0) {
                hr = fn_82E279A0(lbl_821533F8, data, size);
            } else if (memcmp(&lbl_820F8EB8, &self->type, sizeof(GUID)) == 0) {
                if (size < 0xc) {
                    return 0xc00d3a9a;
                }
                data->magic = _byteswap_ulong(data->magic);
                data->size = _byteswap_ushort(data->size);
                data->version = _byteswap_ulong(data->version);
                if ((data->flags & 2) == 0 || data->size < 0x28) {
                    return 0xc00d3a9a;
                }
                info = &data->info;
                info->f0c = _byteswap_ushort(info->f0c);
                info->f0e = _byteswap_ushort(info->f0e);
                info->f00 = _byteswap_ulong(info->f00);
                info->f04 = _byteswap_ulong(info->f04);
                info->f08 = _byteswap_ulong(info->f08);
                info->f10 = _byteswap_ulong(info->f10);
                info->f14 = _byteswap_ulong(info->f14);
                info->f18 = _byteswap_ulong(info->f18);
                info->f1c = _byteswap_ulong(info->f1c);
                info->f20 = _byteswap_ulong(info->f20);
                info->f24 = _byteswap_ulong(info->f24);
            } else {
                hr = 0x80004001;
            }
        }
    }
    return hr;
}

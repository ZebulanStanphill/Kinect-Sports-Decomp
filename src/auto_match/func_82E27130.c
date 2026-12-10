/* Validates a media-type format block of the given format type GUID and size. */
typedef struct Guid_82E27130 {
    unsigned long Data1;
    unsigned short Data2;
    unsigned short Data3;
    unsigned char Data4[8];
} Guid_82E27130;

typedef struct Entry_82E27130 {
    char pad0[0x48];
    unsigned int length; /* 0x48 */
    char pad4c[4];
} Entry_82E27130;

int memcmp(const void *a, const void *b, unsigned int n);

extern const Guid_82E27130 lbl_821533C8;
extern const Guid_82E27130 lbl_8202E618;
extern const Guid_82E27130 lbl_821533D8;
extern const Guid_82E27130 lbl_821533E8;
extern const Guid_82E27130 lbl_82153408;
extern const Guid_82E27130 lbl_82153448;
extern const Guid_82E27130 lbl_821533F8;
extern const Guid_82E27130 lbl_82153838;
extern const Guid_82E27130 lbl_82153428;
extern const Guid_82E27130 lbl_82153418;

extern int fn_82E27090(void *header, unsigned int size);

#define IS_EQUAL_GUID(a, b) (memcmp(&(a), &(b), sizeof(Guid_82E27130)) == 0)

int fn_82E27130(Guid_82E27130 formatType, unsigned char *format, unsigned int size)
{
    int hr = 0;
    unsigned int length;
    unsigned int count;
    unsigned int total;
    unsigned int offset;
    unsigned int i;
    unsigned char *entry;
    unsigned char *header;
    unsigned int headerSize;

    if (IS_EQUAL_GUID(formatType, lbl_821533C8) || IS_EQUAL_GUID(formatType, lbl_8202E618)) {
    } else if (IS_EQUAL_GUID(formatType, lbl_821533D8)) {
        if (format == 0 || size < 0x58) {
            hr = (int)0xC00D36B4;
        } else {
            headerSize = size - 0x30;
            goto VideoHeader;
        }
    } else if (IS_EQUAL_GUID(formatType, lbl_821533E8)) {
        if (format == 0 || size < 0x70) {
            hr = (int)0xC00D36B4;
        } else {
            headerSize = size - 0x48;
            goto VideoHeader2;
        }
    } else if (IS_EQUAL_GUID(formatType, lbl_82153408)) {
        if (format == 0 || size < 0x60) {
            hr = (int)0xC00D36B4;
        } else {
            length = *(unsigned int *)(format + 0x5c);
            if (length > 0x4000 || size < length + 0x60) {
                hr = (int)0xC00D36B4;
            } else {
                headerSize = 0x28;
            VideoHeader:
                header = format + 0x30;
                goto CheckHeader;
            }
        }
    } else if (IS_EQUAL_GUID(formatType, lbl_82153448)) {
        if (format == 0 || size < 0x84) {
            hr = (int)0xC00D36B4;
        } else {
            length = *(unsigned int *)(format + 0x74);
            if (length > 0x4000 || size < length + 0x84) {
                hr = (int)0xC00D36B4;
            } else {
                headerSize = 0x28;
            VideoHeader2:
                header = format + 0x48;
            CheckHeader:
                hr = fn_82E27090(header, headerSize);
            }
        }
    } else if (IS_EQUAL_GUID(formatType, lbl_821533F8)) {
        if (format == 0 || size < 0x12) {
            hr = (int)0xC00D36B4;
        } else {
            length = *(unsigned short *)(format + 0x10);
            if (length > 0x4000 || size < length + 0x12) {
                hr = (int)0xC00D36B4;
            }
        }
    } else if (IS_EQUAL_GUID(formatType, lbl_82153838)) {
        if (format == 0 || size < 0xa4) {
            hr = (int)0xC00D36B4;
        } else {
            length = *(unsigned int *)format;
            if (length < 0xa4 || length > 0x4000) {
                hr = (int)0xC00D36B4;
            } else {
                count = *(unsigned int *)(format + 0xa4);
                if (count > 0x100) {
                    hr = (int)0xC00D36B4;
                } else {
                    total = (count + 0x29) * 4;
                    if (size < total || length < total || size < length) {
                        hr = (int)0xC00D36B4;
                    }
                }
            }
        }
    } else if (IS_EQUAL_GUID(formatType, lbl_82153428)) {
        if (format == 0 || size < 0x20) {
            hr = (int)0xC00D36B4;
        }
    } else if (IS_EQUAL_GUID(formatType, lbl_82153418)) {
        offset = 8;
        if (format == 0 || size < 8) {
            hr = (int)0xC00D36B4;
        } else {
            count = *(unsigned int *)(format + 4);
            if (count > 0x400) {
                hr = (int)0xC00D36B4;
            } else {
                entry = format + 8;
                for (i = 0; i != count; i++) {
                    unsigned int entrySize;

                    if (size < offset + sizeof(Entry_82E27130)) {
                        hr = (int)0xC00D36B4;
                        break;
                    }
                    length = ((Entry_82E27130 *)entry)->length;
                    if (length > 0x4000) {
                        hr = (int)0xC00D36B4;
                        break;
                    }
                    entrySize = length + sizeof(Entry_82E27130);
                    if (size < entrySize + offset) {
                        hr = (int)0xC00D36B4;
                        break;
                    }
                    entrySize = (entrySize + 7) & ~7;
                    offset += entrySize;
                    entry += entrySize;
                }
            }
        }
    } else {
        hr = (int)0xC00D3E98;
    }
    return hr;
}

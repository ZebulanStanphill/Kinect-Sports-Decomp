/* SetFilePointer: the new position is computed from FILE_BEGIN, FILE_CURRENT or FILE_END and set
   through the I/O function table; failures go to XapiSetLastNTError (fn_82A2B760) or SetLastError. */
typedef struct IoStatusBlock_82A29B68 {
    long status;
    unsigned long information;
} IoStatusBlock_82A29B68;

typedef struct NetworkOpenInfo_82A29B68 {
    __int64 creationTime;
    __int64 lastAccessTime;
    __int64 lastWriteTime;
    __int64 changeTime;
    __int64 allocationSize;
    __int64 endOfFile; /* 0x28 */
    unsigned long attributes;
} NetworkOpenInfo_82A29B68;

typedef union LargeInteger_82A29B68 {
    struct {
        long highPart;
        unsigned long lowPart;
    } parts;
    __int64 quadPart;
} LargeInteger_82A29B68;

typedef long (*FileInfo_82A29B68)(void *handle, IoStatusBlock_82A29B68 *iosb, void *info, unsigned long length,
                                  int infoClass);

typedef struct Api_82A29B68 {
    char pad[0x20];
    FileInfo_82A29B68 queryInformation; /* 0x20 */
    FileInfo_82A29B68 setInformation;   /* 0x24 */
} Api_82A29B68;

extern Api_82A29B68 *lbl_8315D3D0;
extern void fn_82A2B760(long status);
extern void fn_82A2B748(unsigned long error);
extern void fn_82A2A370(unsigned long error);

unsigned long fn_82A29B68(void *handle, long distanceLow, long *distanceHigh, unsigned long method)
{
    IoStatusBlock_82A29B68 iosb;
    LargeInteger_82A29B68 position;
    NetworkOpenInfo_82A29B68 info;
    __int64 distance;
    long status;

    if (distanceHigh != 0) {
        position.parts.lowPart = distanceLow;
        position.parts.highPart = *distanceHigh;
        distance = position.quadPart;
    } else {
        distance = distanceLow;
    }
    if (method == 0) {
        position.quadPart = distance;
    } else if (method == 2) {
        status = lbl_8315D3D0->queryInformation(handle, &iosb, &info, sizeof(info), 0x22);
        if (status < 0) {
            fn_82A2B760(status);
            return 0xffffffff;
        }
        position.quadPart = info.endOfFile + distance;
    } else {
        status = lbl_8315D3D0->queryInformation(handle, &iosb, &position, sizeof(position), 0xe);
        if (status < 0) {
            fn_82A2B760(status);
            return 0xffffffff;
        }
        position.quadPart = position.quadPart + distance;
    }
    if (position.quadPart < 0) {
        fn_82A2B748(0x83);
        return 0xffffffff;
    }
    if (distanceHigh == 0 && (position.parts.highPart & 0x7fffffff) != 0) {
        fn_82A2B748(0x57);
        return 0xffffffff;
    }
    status = lbl_8315D3D0->setInformation(handle, &iosb, &position, sizeof(position), 0xe);
    if (status >= 0) {
        if (distanceHigh != 0) {
            *distanceHigh = position.parts.highPart;
        }
        if (position.parts.lowPart == 0xffffffff) {
            fn_82A2A370(0);
        }
        return position.parts.lowPart;
    }
    fn_82A2B760(status);
    if (distanceHigh != 0) {
        *distanceHigh = -1;
    }
    return 0xffffffff;
}

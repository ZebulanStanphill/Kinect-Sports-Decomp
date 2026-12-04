typedef struct FileTime_82F6B2E8 {
    unsigned int low;
    unsigned int high;
} FileTime_82F6B2E8;

typedef struct SystemTime_82F6B2E8 {
    unsigned short year;
    unsigned short month;
    unsigned short dayOfWeek;
    unsigned short day;
    unsigned short hour;
    unsigned short minute;
    unsigned short second;
    unsigned short milliseconds;
} SystemTime_82F6B2E8;

typedef struct FindData_82F6B2E8 {
    unsigned int attributes;
    FileTime_82F6B2E8 creationTime;
    FileTime_82F6B2E8 lastAccessTime;
    FileTime_82F6B2E8 lastWriteTime;
    unsigned int sizeHigh;
    unsigned int sizeLow;
    unsigned int reserved0;
    unsigned int reserved1;
    char fileName[260];
    char alternateFileName[14];
} FindData_82F6B2E8;

typedef struct Stat_82F6B2E8 {
    unsigned int dev;
    unsigned short ino;
    unsigned short mode;
    short nlink;
    short uid;
    short gid;
    unsigned int rdev;
    long size;
    __int64 atime;
    __int64 mtime;
    __int64 ctime;
} Stat_82F6B2E8;

int *_errno(void);
void _invalid_parameter_noinfo(void);
unsigned long *fn_82F68278(void);
void fn_82F682B0(unsigned long error);
char *fn_82F82750(const char *text, const char *set);
int fn_82F82708(int c);
void *fn_82A2A438(const char *name, FindData_82F6B2E8 *data);
int fn_82A1E658(void *handle);
unsigned long fn_82A1F470(void);
int fn_8306C788(const FileTime_82F6B2E8 *fileTime, FileTime_82F6B2E8 *localTime);
int fn_82A2AAA8(const FileTime_82F6B2E8 *fileTime, SystemTime_82F6B2E8 *systemTime);
__int64 fn_82F82460(int yr, int mo, int dy, int hr, int mn, int sc, int dstflag);
unsigned short fn_82F82330(unsigned int attributes, const char *name);

#define REQUIRE(cond)                                                                                        \
    {                                                                                                        \
        int ok_ = !!(cond);                                                                                  \
        if (!ok_) {                                                                                          \
            *fn_82F68278() = 0;                                                                              \
            *_errno() = 22;                                                                                  \
            _invalid_parameter_noinfo();                                                                     \
            return -1;                                                                                       \
        }                                                                                                    \
    }

int fn_82F6B2E8(const char *name, Stat_82F6B2E8 *buf)
{
    int drive;
    void *handle;
    int result = 0;
    FindData_82F6B2E8 findData;
    FileTime_82F6B2E8 localTime;
    SystemTime_82F6B2E8 systemTime;

    REQUIRE(name != 0);
    REQUIRE(buf != 0);
    if (fn_82F82750(name, "?*") != 0) {
        *_errno() = 2;
        *fn_82F68278() = 2;
        return -1;
    }
    if (name[1] == ':') {
        if (*name && name[2] == '\0') {
            *_errno() = 2;
            *fn_82F68278() = 2;
            return -1;
        }
        drive = fn_82F82708(*name) - 'a' + 1;
    } else {
        drive = 0;
    }

    handle = fn_82A2A438(name, &findData);
    if (handle == (void *)-1) {
        *_errno() = 2;
        *fn_82F68278() = 2;
        return -1;
    }

    if (findData.lastWriteTime.high || findData.lastWriteTime.low) {
        if (!fn_8306C788(&findData.lastWriteTime, &localTime) || !fn_82A2AAA8(&localTime, &systemTime)) {
            goto failed;
        }
        buf->mtime = fn_82F82460(systemTime.year, systemTime.month, systemTime.day, systemTime.hour,
                                 systemTime.minute, systemTime.second, -1);
    } else {
        buf->mtime = 0;
    }
    if (findData.lastAccessTime.high || findData.lastAccessTime.low) {
        if (!fn_8306C788(&findData.lastAccessTime, &localTime) || !fn_82A2AAA8(&localTime, &systemTime)) {
            goto failed;
        }
        buf->atime = fn_82F82460(systemTime.year, systemTime.month, systemTime.day, systemTime.hour,
                                 systemTime.minute, systemTime.second, -1);
    } else {
        buf->atime = buf->mtime;
    }
    if (findData.creationTime.high || findData.creationTime.low) {
        if (!fn_8306C788(&findData.creationTime, &localTime) || !fn_82A2AAA8(&localTime, &systemTime)) {
            goto failed;
        }
        buf->ctime = fn_82F82460(systemTime.year, systemTime.month, systemTime.day, systemTime.hour,
                                 systemTime.minute, systemTime.second, -1);
    } else {
        buf->ctime = buf->mtime;
    }

    fn_82A1E658(handle);
    buf->mode = fn_82F82330(findData.attributes, name);
    buf->nlink = 1;
    buf->size = findData.sizeLow;
    if (findData.sizeHigh != 0) {
        result = -1;
        buf->size = 0;
    }
    buf->uid = buf->gid = buf->ino = 0;
    buf->rdev = buf->dev = drive - 1;
    return result;

failed:
    fn_82F682B0(fn_82A1F470());
    fn_82A1E658(handle);
    return -1;
}

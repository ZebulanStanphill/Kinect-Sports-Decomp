// The Xbox 360 directory lister behind hkNativeFileSystem::listDirectory (82CE7DE8 calls it through
// lbl_8317F4E0): converts the path, then lists it with FindFirstFile/FindNextFile, adding the directories and
// the files (with their write times as Unix times) except "." and "..".
#include "havok/hkBase.h"
#include "havok/hkFileSystem.h"
#include "havok/hkFlags.h"
#include "havok/hkString.h"

// hkStringBuf, with the out-of-line members this function calls under their fn_ names.
class hkStringBuf;
extern "C" {
void fn_82CE7EE0(hkStringBuf *self);                             // hkStringBuf::hkStringBuf()
void fn_82CE7E68(hkStringBuf *self);                             // hkStringBuf::~hkStringBuf()
void fn_82D05178(hkStringBuf *self, const char *s);              // hkStringBuf::hkStringBuf(const char *)
int fn_82D047D8(hkStringBuf *self, char from, char to, int all); // hkStringBuf::replace
int fn_82D04570(hkStringBuf *self, const char *suffix);          // hkStringBuf::endsWith
hkStringBuf *fn_82D04C78(hkStringBuf *self, const char *s);      // hkStringBuf::operator+=
}

class hkStringBuf
{
  public:
    HK_FORCE_INLINE hkStringBuf()
    {
        fn_82CE7EE0(this);
    }

    HK_FORCE_INLINE hkStringBuf(const char *s)
    {
        fn_82D05178(this, s);
    }

    HK_FORCE_INLINE ~hkStringBuf()
    {
        fn_82CE7E68(this);
    }

    HK_FORCE_INLINE int getLength() const
    {
        return m_size - 1;
    }

    HK_FORCE_INLINE const char *cString() const
    {
        return m_data;
    }

    HK_FORCE_INLINE int replace(char from, char to, int all)
    {
        return fn_82D047D8(this, from, to, all);
    }

    HK_FORCE_INLINE int endsWith(const char *suffix)
    {
        return fn_82D04570(this, suffix);
    }

    HK_FORCE_INLINE hkStringBuf &operator+=(const char *s)
    {
        return *fn_82D04C78(this, s);
    }

    char *m_data;           // +0x0 (hkInplaceArray<char, 32>)
    int m_size;             // +0x4
    int m_capacityAndFlags; // +0x8
    char m_storage[0x20];   // +0xC
};

// The path converter the native file system applies to file names.
extern "C" const char *(*lbl_8317F4E4)(const char *name, hkStringBuf &buf);

// The directory listing: entries of a name, a write time and flags (82D03F60 appends one).
struct hkFileSystem::DirectoryListing {
    enum EntryFlagBits {
        F_ISFILE = 1,
        F_ISDIR = 2
    };

    typedef hkFlags<EntryFlagBits, int> EntryFlags;
};

extern "C" void fn_82D03F60(hkFileSystem::DirectoryListing *listing, const char *name,
                            hkFileSystem::DirectoryListing::EntryFlags flags, unsigned int time);

// The Win32 find data and the kernel's file functions.
struct FindData_82D03FE0 {
    unsigned int m_fileAttributes;    // +0x0
    unsigned int m_creationTime[2];   // +0x4
    unsigned int m_lastAccessTime[2]; // +0xC
    unsigned int m_lastWriteTime[2];  // +0x14
    unsigned int m_fileSizeHigh;      // +0x1C
    unsigned int m_fileSizeLow;       // +0x20
    unsigned int m_reserved[2];       // +0x24
    char m_fileName[260];             // +0x2C
    char m_alternateFileName[14];     // +0x130
};

extern "C" {
unsigned int fn_82A1F4F8(const char *name);                   // GetFileAttributesA
void *fn_82A2A438(const char *name, FindData_82D03FE0 *data); // FindFirstFileA
int fn_82A35B80(void *handle, FindData_82D03FE0 *data);       // FindNextFileA
int fn_82A1E658(void *handle);                                // FindClose
}

// FILE_ATTRIBUTE_DIRECTORY: an inline test, so the bit is extracted (extrwi).
static HK_FORCE_INLINE bool isDirectory(unsigned int attributes)
{
    return (attributes & 0x10) != 0;
}

extern "C" hkResult fn_82D03FE0(const char *basePath, hkFileSystem::DirectoryListing &listingOut)
{
    hkStringBuf path;
    {
        hkStringBuf base(basePath);
        if (base.getLength() > 0) {
            base.replace('\\', '/', 1);
            if (!base.endsWith("/")) {
                base += "/";
            }
            lbl_8317F4E4(base.cString(), path);
        }
    }
    unsigned int attributes = fn_82A1F4F8(path.cString());
    if (attributes == 0xffffffff) {
        return HK_FAILURE;
    }
    if (!isDirectory(attributes)) {
        return HK_FAILURE;
    }
    if (path.getLength() != 0) {
        path += "*";
    }
    FindData_82D03FE0 data;
    void *handle = fn_82A2A438(path.cString(), &data);
    if (handle != (void *)-1) {
        do {
            if (hkString::strCmp(data.m_fileName, ".") != 0 && hkString::strCmp(data.m_fileName, "..") != 0) {
                if (isDirectory(data.m_fileAttributes)) {
                    fn_82D03F60(&listingOut, data.m_fileName, hkFileSystem::DirectoryListing::F_ISDIR, 0);
                } else {
                    __int64 time = *(const __int64 *)data.m_lastWriteTime;
                    fn_82D03F60(&listingOut, data.m_fileName, hkFileSystem::DirectoryListing::F_ISFILE,
                                (unsigned int)((time - 116444736000000000) / 10000000));
                }
            }
        } while (fn_82A35B80(handle, &data));
    }
    fn_82A1E658(handle);
    return HK_SUCCESS;
}

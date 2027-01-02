typedef struct Obj_8266B248 {
    void *vt;
    void *vt2;
    char tag[4];
    char path[260];
} Obj_8266B248;

typedef struct {
    void *vt;
    char tag[8];
    char path[260];
} Obj_8266B3A0;

struct Culture_8266B4C8 {
    int unknown00;
    char name[0x38];   /* 0x04: std::string */
    char parent[0x1c]; /* 0x3c: std::string */
};

struct CultureTable_8266B4C8 {
    unsigned int size;   /* 0x00 */
    char language[0x58]; /* 0x04 */
};

struct Vector_8266B4C8 {
    void *data;
    void *end;
    void *capacity;
};

struct Settings_8266B4C8 {
    int unused;
    Vector_8266B4C8 languages; /* 0x04 */
};

struct AssetMgr_8266B4C8 {
    char pad0[0xc];
    char root[1]; /* 0xc */
};

struct FindData_8266B700 {
    char data[0x140];
};

class FindHandle_8266B700
{
  public:
    FindHandle_8266B700(const int &handle);
    virtual ~FindHandle_8266B700();
    int *Get();

    int handle; /* 0x4 */
};

struct XLipFSComponent_8266B8D0 {
    char header[8];
};

class XLipFSComponentImpl_8266B8D0 : public XLipFSComponent_8266B8D0
{
  public:
    virtual void Dummy();
};

class Version_8266BBA8
{
  public:
    Version_8266BBA8();

    unsigned short major; /* 0x0 */
    unsigned short minor; /* 0x2 */
};

typedef struct Asset_8266BE10 {
    void *vtable;      /* 0x00 */
    char signature[8]; /* 0x04 */
    char name[1];      /* 0x0c */
} Asset_8266BE10;

extern "C" {
extern char lbl_82002800[];
extern char lbl_82002824[];
extern CultureTable_8266B4C8 lbl_831E7A98;
extern Settings_8266B4C8 lbl_831E7AF4;

void fn_82667010(char *dst, const char *src);
int memcmp(const void *a, const void *b, unsigned int n);
int fn_82F6A3F8(char *dst, unsigned int size, const char *src, unsigned int count);
void fn_82A2A370(unsigned int error);
unsigned int fn_82F69B70(const char *s);
void fn_8266C340(const wchar_t *format, ...);
Culture_8266B4C8 *fn_8265ED50(const char *language);
const char *fn_8265F570(void *string);
unsigned int fn_8265CF70(Vector_8266B4C8 *vector);
void **fn_8265CF50(Vector_8266B4C8 *vector, unsigned int index);
int fn_82F664B0(char *destination, int size, const char *source);
int fn_8266C020(char *buffer, const char *format, ...);
int fn_8266BFE8(const char *pattern);
int fn_82A1F4F8(const char *szPath);
int fn_82A2A438(const char *szPath, FindData_8266B700 *findFileData);
unsigned int fn_82A1F470(void);
int fn_82665D08(const char *path, Version_8266BBA8 *version);
int fn_8266BF60(const void *asset);
int stricmp(const char *, const char *);
char *strrchr(const char *s, int c);

int fn_8266B340(const void *header);
void *fn_8266B410(Obj_8266B3A0 *object);
char *fn_8266BB78(const char *str, int ch);

#define XLIP_ASSERT(e, text, line) \
    if (!(e)) \
        fn_8266C340(L"Assert failed. File: %s. Line: %d. Condition: %s", \
                    L".\\XLipDiskAssetMgr.cpp", line, text)

void *fn_8266B248(Obj_8266B248 *self, void *source)
{
    const Obj_8266B248 *s;
    XLIP_ASSERT(fn_8266B340(source), L"CheckSignature( &source )", 0x1b);
    s = source ? (const Obj_8266B248 *)((char *)source - 4) : 0;
    fn_82667010(self->path, s->path);
    return self ? (char *)self + 4 : 0;
}

void *fn_8266B308(void *self, const char *path)
{
    fn_82667010((char *)self + 12, path);
    return self;
}

int fn_8266B340(const void *header)
{
    if (header == 0)
        return 0;
    if (memcmp(header, "XLIPFSCP", 8) != 0)
        return 0;
    return 1;
}

Obj_8266B3A0 *fn_8266B3A0(Obj_8266B3A0 *o, const char *arg)
{
    fn_8266B410(o);
    o->vt = lbl_82002800;
    fn_82667010(o->path, arg);
    fn_82F6A3F8(o->tag, 8, "XLIPFSRT", 8);
    return o;
}

void *fn_8266B410(Obj_8266B3A0 *object)
{
    object->vt = lbl_82002824;
    return object;
}

int fn_8266B430(int arg)
{
    int count;
    Culture_8266B4C8 *node;

    count = 0;
    if (lbl_831E7A98.size == 0x5c) {
        node = fn_8265ED50(lbl_831E7A98.language);
        while (node != 0) {
            count++;
            node = fn_8265ED50(fn_8265F570(node->parent));
        }
    } else {
        count = fn_8265CF70(&lbl_831E7AF4.languages);
    }
    return count;
}

int fn_8266B4C8(AssetMgr_8266B4C8 *self, int index, char *buffer, int size)
{
    if (index < 0) {
        fn_82A2A370(0x57);
        return -1;
    }
    if (buffer == 0 && size != 0) {
        fn_82A2A370(0x57);
        return -1;
    }
    if (buffer != 0 && size <= 0) {
        fn_82A2A370(0x57);
        return -1;
    }
    if (fn_82F69B70(self->root) == 0) {
        fn_8266C340(L"Assert failed. File: %s. Line: %d. Condition: %s", L".\\XLipDiskAssetMgr.cpp", 0x8d,
                    L"FALSE && \"referencing un-initialized FSRoot\"");
        fn_82A2A370(0x139f);
        return -1;
    }
    const char *name = 0;
    if (lbl_831E7A98.size == 0x5c) {
        Culture_8266B4C8 *culture = fn_8265ED50(lbl_831E7A98.language);
        for (int i = 0; i < index && culture != 0; i++) {
            culture = fn_8265ED50(fn_8265F570(culture->parent));
        }
        if (culture != 0) {
            name = fn_8265F570(culture->name);
        }
    }
    if (name == 0 && (unsigned int)index < fn_8265CF70(&lbl_831E7AF4.languages)) {
        name = fn_8265F570(*fn_8265CF50(&lbl_831E7AF4.languages, index));
    }
    if (name == 0) {
        fn_82A2A370(0x585);
    } else {
        int crterr = fn_82F664B0(buffer, size, name);
        if (!(crterr == 0)) {
            fn_8266C340(L"Assert failed. File: %s. Line: %d. Condition: %s", L".\\XLipDiskAssetMgr.cpp", 0xbf,
                        L"crterr==0");
        }
        if (crterr == 0) {
            return fn_82F69B70(buffer) + 1;
        }
        fn_82A2A370(0x54f);
    }
    return -1;
}

unsigned int fn_8266B700(AssetMgr_8266B4C8 *self, const char *dir, const char *file)
{
    if (dir == 0) {
        fn_82A2A370(0x57);
        return 0;
    }
    if (file == 0) {
        fn_82A2A370(0x57);
        return 0;
    }
    if (fn_82F69B70(self->root) == 0) {
        fn_82A2A370(0x139f);
        return 0;
    }
    if (fn_82F69B70(self->root) + fn_82F69B70(dir) + fn_82F69B70(file) + 3 > 260) {
        fn_82A2A370(0xa1);
        return 0;
    }
    char szPath[260];
    int iRet = fn_8266C020(szPath, "%s\\%s\\%s", self->root, file, dir);
    if (!(iRet > 0)) {
        fn_8266C340(L"Assert failed. File: %s. Line: %d. Condition: %s", L".\\XLipDiskAssetMgr.cpp", 0xe7,
                    L"iRet > 0");
    }
    if (!(iRet > 0)) {
        fn_82A2A370(0x54f);
        return 0;
    }
    if (fn_8266BFE8(dir) == 0) {
        int attributes = fn_82A1F4F8(szPath);
        if (attributes != -1) {
            return 1;
        }
    } else {
        FindData_8266B700 findFileData;
        FindHandle_8266B700 hFind(fn_82A2A438(szPath, &findFileData));
        if (*hFind.Get() != -1) {
            return 1;
        }
    }
    fn_82A2A370(0x490);
    return 0;
}

unsigned int fn_8266B8D0(AssetMgr_8266B4C8 *self, const char *dir, const char *file,
                         XLipFSComponent_8266B8D0 *pComponent)
{
    if (dir == 0) {
        fn_82A2A370(0x57);
        return 0;
    }
    if (file == 0) {
        fn_82A2A370(0x57);
        return 0;
    }
    if (pComponent == 0) {
        fn_82A2A370(0x57);
        return 0;
    }
    if (!fn_8266B340(pComponent)) {
        fn_8266C340(L"Assert failed. File: %s. Line: %d. Condition: %s", L".\\XLipDiskAssetMgr.cpp", 0x11b,
                    L"XLipFSComponent::CheckSignature( pComponent )");
    }
    XLipFSComponentImpl_8266B8D0 *pImpl = static_cast<XLipFSComponentImpl_8266B8D0 *>(pComponent);
    if (fn_82F69B70(self->root) == 0) {
        fn_82A2A370(0x139f);
        return 0;
    }
    if (fn_82F69B70(self->root) + fn_82F69B70(dir) + fn_82F69B70(file) + 3 > 260) {
        fn_82A2A370(0xa1);
        return 0;
    }
    char szPath[260];
    int iRet = fn_8266C020(szPath, "%s\\%s\\%s", self->root, file, dir);
    if (!(iRet > 0)) {
        fn_8266C340(L"Assert failed. File: %s. Line: %d. Condition: %s", L".\\XLipDiskAssetMgr.cpp", 0x12d,
                    L"iRet > 0");
    }
    if (!(iRet > 0)) {
        fn_82A2A370(0x54f);
        return 0;
    }
    if (fn_8266BFE8(dir) == 0) {
        int attributes = fn_82A1F4F8(szPath);
        if (attributes != -1) {
            fn_8266B308(pImpl, szPath);
            return 1;
        }
    } else {
        FindData_8266B700 findFileData;
        FindHandle_8266B700 hFind(fn_82A2A438(szPath, &findFileData));
        if (*hFind.Get() != -1) {
            char *pSlash = fn_8266BB78(szPath, '\\');
            if (!(pSlash != 0)) {
                fn_8266C340(L"Assert failed. File: %s. Line: %d. Condition: %s", L".\\XLipDiskAssetMgr.cpp",
                            0x145, L"pSlash != NULL");
            }
            *pSlash = 0;
            fn_8266B308(pImpl, szPath);
            return 1;
        }
    }
    fn_82A2A370(0x490);
    return 0;
}

char *fn_8266BB78(const char *str, int ch)
{
    return strrchr(str, ch);
}

unsigned int fn_8266BBA8(AssetMgr_8266B4C8 *self, const char *dir, unsigned short *major,
                         unsigned short *minor)
{
    if (dir == 0) {
        fn_82A2A370(0x57);
        return 0;
    }
    if (major == 0) {
        fn_82A2A370(0x57);
        return 0;
    }
    if (minor == 0) {
        fn_82A2A370(0x57);
        return 0;
    }
    if (fn_82F69B70(self->root) == 0) {
        fn_8266C340(L"Assert failed. File: %s. Line: %d. Condition: %s", L".\\XLipDiskAssetMgr.cpp", 0x169,
                    L"FALSE && \"referencing un-initialized FSRoot\"");
        fn_82A2A370(0x139f);
        return 0;
    }
    if (fn_82F69B70(self->root) + fn_82F69B70(dir) + fn_82F69B70("lang.ini") + 3 > 260) {
        fn_82A2A370(0xa1);
        return 0;
    }
    char szPath[260];
    int iRet = fn_8266C020(szPath, "%s\\%s\\%s", self->root, dir, "lang.ini");
    if (!(iRet > 0)) {
        fn_8266C340(L"Assert failed. File: %s. Line: %d. Condition: %s", L".\\XLipDiskAssetMgr.cpp", 0x179,
                    L"iRet > 0");
    }
    if (!(iRet > 0)) {
        fn_82A2A370(0x54f);
        return 0;
    }
    Version_8266BBA8 langVersion;
    int hr = fn_82665D08(szPath, &langVersion);
    if (hr < 0 && fn_82A1F470() != 2) {
        return 0;
    }
    *major = langVersion.major;
    *minor = langVersion.minor;
    return 1;
}

int fn_8266BD80(AssetMgr_8266B4C8 *self)
{
    int attrs;

    if (fn_82F69B70(self->root) == 0) {
        fn_82A2A370(0x139f);
        return 0;
    }
    attrs = fn_82A1F4F8(self->root);
    if (attrs == -1) {
        return 0;
    } else if ((attrs & 0x10) == 0) {
        fn_82A2A370(0x7b);
        return 0;
    }
    return 1;
}

unsigned char fn_8266BE10(Asset_8266BE10 *self, const Asset_8266BE10 *other)
{
    const Asset_8266BE10 *source;
    if (other == 0) {
        fn_8266C340(L"Assert failed. File: %s. Line: %d. Condition: %s", L".\\XLipDiskAssetMgr.cpp", 0x1a6,
                    L"pOther != NULL");
    }
    if (fn_8266BF60(other) != 0) {
        fn_8266C340(L"Assert failed. File: %s. Line: %d. Condition: %s", L".\\XLipDiskAssetMgr.cpp", 0x1a7,
                    L"CheckSignature( pOther ) == 0");
    }
    if (other == 0) {
        return 0;
    }
    if (fn_8266BF60(other) == 0) {
        return 0;
    }
    source = other;
    // The C comparison yields an int before the conversion to an unsigned byte.
    return (int)(stricmp(self->name, source->name) == 0);
}

Obj_8266B3A0 *fn_8266BEE8(Obj_8266B3A0 *self, const Obj_8266B3A0 *source)
{
    const Obj_8266B3A0 *s;
    XLIP_ASSERT(fn_8266BF60(source), L"CheckSignature( &source )", 0x1ba);
    s = source;
    fn_82667010(self->path, s->path);
    return self;
}

} // extern "C"

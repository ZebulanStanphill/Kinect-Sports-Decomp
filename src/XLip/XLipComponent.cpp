// XLip component registration: remembers the root, then checks that its
// directory exists. std::string members are out of line (/Ob0) and keep the
// fn_ names of their units. npos is written out as -1: the game's header
// made it a constant (li -1), the VC10 header loads it from memory.
#include <string>

typedef std::basic_string<char, std::char_traits<char>, std::allocator<char>> String;

template <> String &String::append(const char *);
template <> String &String::append(const String &);
template <> String::size_type String::rfind(char, String::size_type) const;
template <> String String::substr(String::size_type, String::size_type) const;
template <> String::size_type String::size() const;

#define XLIP_FILE L".\\XLipComponent.cpp"
#define XLIP_ASSERT_MSG L"Assert failed. File: %s. Line: %d. Condition: %s"

struct PathBuffer_82665110 {
    char buffer[0x10c];
};

class Path_82665110 : public PathBuffer_82665110
{
  public:
    Path_82665110();
    virtual ~Path_82665110();
};

class Root_82664070
{
  public:
    static void *operator new(unsigned int size);
    Root_82664070(const char *path);
    virtual void slot0();
    virtual int GetLanguage(int idx, char *name, int size);
    virtual int HasComponent(const char *component, const char *language);
    virtual int getComponent(const char *, const char *, PathBuffer_82665110 *);
    virtual int GetVersion(const char *language, unsigned short *majorVersion, unsigned short *minorVersion);
    virtual int IsValid();
    virtual void slot18();
    virtual ~Root_82664070(); /* 0x1c */

    char data[0x10c];
};

struct Iter_82664888 {
    void *ptr;
    Iter_82664888 operator++(int);
    bool operator!=(const Iter_82664888 &other) const;
};

struct Vector_82664888 {
    void *first;
    void *last;
    void *endStorage;
    int allocator;
    Iter_82664888 begin();
    Iter_82664888 end();
};

struct List_82664888 {
    int unused;
    Vector_82664888 values;
};

struct Version_82664888 {
    unsigned int version;
    int root;
    Version_82664888(const unsigned int &version, const int &root);
};

struct VersionIter_82664888 {
    void *node;
    VersionIter_82664888 operator++(int);
    bool operator!=(const VersionIter_82664888 &other) const;
    const Version_82664888 *operator->() const;
};

struct Versions_82664888 {
    VersionIter_82664888 begin();
    VersionIter_82664888 end();
    VersionIter_82664888 insert(const Version_82664888 &value);
};

struct Entry_82664888 {
    int language;
    int root;
    unsigned int version;
    Entry_82664888(int language, int root, unsigned int version);
};

struct String_82664888 {
    char data[0x1c];
};

struct Language_82664888 {
    String_82664888 name;
    Versions_82664888 versions;
};

typedef Iter_82664888 ConstIter_82665B90;

struct Iter_82665B90 : ConstIter_82665B90 {
    Iter_82665B90 operator++(int);
};

struct Vector_82665B90 {
    char data[0x10];
    Iter_82665B90 begin();
    Iter_82665B90 end();
};

class Component_82664518
{
  public:
    static void *operator new(unsigned int size);
    Component_82664518(const char *name, const char *path);
    String_82664888 identifier;
    String_82664888 name;
    Vector_82665B90 entries;
};

// The vector and iterator indexing functions are shared by all word-sized elements.
union Value_82664888 {
    unsigned int count;
    unsigned int index;
    Root_82664070 *root;
    Language_82664888 *language;
    Component_82664518 *component;
};

struct LangVersion_82665D48 {
    unsigned short major; /* 0x00 */
    unsigned short minor; /* 0x02 */
};

#define XLIP_ASSERT(condition, line)                                                                         \
    if (!(condition)) {                                                                                      \
        fn_8266C340(L"Assert failed. File: %s. Line: %d. Condition: %s", L".\\XLipComponent.cpp", line,      \
                    L#condition);                                                                            \
    }

extern "C" {
extern unsigned char lbl_831E7A18;
extern Vector_82664888 lbl_831E7A1C;
extern String *lbl_831E7A2C;
extern List_82664888 lbl_831E7A5C;
extern List_82664888 lbl_831E7A70;
extern List_82664888 lbl_831E7A84;
extern Vector_82664888 lbl_831E7B08;

void fn_82A2A370(unsigned int error);
void fn_8266C340(const wchar_t *format, ...);
void fn_8266C438(const wchar_t *format, ...);
int fn_8266A808();
void fn_8266A888();
void fn_826688D8(List_82664888 *list, unsigned char destroy);
Value_82664888 *fn_8265FA58(const Iter_82664888 *it, int offset);
Value_82664888 *fn_8265CF50(Vector_82664888 *values, unsigned int idx);
int fn_82665960(const char *language);
int fn_8265E148(const char *language, int property, void *out, int size);
const char *fn_8265F570(const void *text);
void fn_82666500(Vector_82665B90 *entries);
void fn_82666388(Vector_82665B90 *entries, unsigned int capacity);
void fn_82666230(Vector_82665B90 *entries, const Entry_82664888 &entry);
unsigned int fn_82F69B70(const char *s);
int fn_82F664B0(char *dst, unsigned int size, const char *src);
void fn_82665488(char *path);
int fn_826642E0(Root_82664070 *pRoot);
unsigned int fn_82A1F470(void);
void *fn_82665628(void *key);
unsigned int fn_8265D3F0(Vector_82664888 *self);
void fn_826660E8(Vector_82664888 *self, unsigned int count);
void fn_82666560(Vector_82664888 *self, const void *value);
const char *fn_82F92218(const void *root);
int fn_8265E4C8(const char *path);
Component_82664518 *fn_82665770(const char *name);
void fn_82667010(char *dst, const char *src);
Component_82664518 *fn_82665868(const char *path);
char *fn_8257B0F8(const char *s, int c);
char *fn_8247E6E0(const char *s, const char *sub);
int fn_82F69CA0(char *s, unsigned int size);
Root_82664070 *fn_82665B90(Component_82664518 *, const char *);
int fn_8266B340(const void *buffer);
unsigned int fn_8265CF70(Vector_82664888 *self);
unsigned int fn_8265DED8(void *string);
void fn_826670F0(char *string, int length, char *position);
int fn_82665688(void *root);
void fn_82663C10(Iter_82664888 *);
void fn_8265D3D0(Iter_82664888 *);
unsigned char fn_82668EA0(const void *, const Iter_82664888 &);
int fn_8265F598(const void *, const char *);
void *fn_8265ED50(const char *language);
int fn_82665A98(const char *language);
void *fn_82668738(unsigned int size);
void *fn_826686F8(void *self, const char *language);
void fn_8265F608(Vector_82664888 *self, void **element);
Entry_82664888 *fn_82666768(const ConstIter_82665B90 *, int);
int fn_82665D48(char *pszLine, void *pvInfo);
int fn_826671A8(const char *path, int flags, int (*callback)(char *, void *), void *info);
void fn_82667720(char *text);
char *fn_82F68958(char *text, const char *delimiters, char **context);
unsigned long fn_82F6A3F0(const char *text, char **end, int base);
int stricmp(const char *a, const char *b);

/* XLipComponent.cpp: creates a root for a path and registers it */
int fn_82664070(const char *pcszPath)
{
    if (lbl_831E7A18 == 0) {
        fn_82A2A370(0x15);
        return 0;
    }
    if (!pcszPath) {
        fn_8266C340(XLIP_ASSERT_MSG, XLIP_FILE, 0x19, L"pcszPath");
    }
    if (pcszPath == 0) {
        fn_82A2A370(0x57);
        return 0;
    }

    int ret;
    unsigned int len = fn_82F69B70(pcszPath);
    if (!(len > 0)) {
        fn_8266C340(XLIP_ASSERT_MSG, XLIP_FILE, 0x24, L"len > 0");
    }
    if (!(len < 260)) {
        fn_8266C340(XLIP_ASSERT_MSG, XLIP_FILE, 0x25, L"len < MAX_PATH");
    }
    if (len == 0 || len >= 260) {
        fn_82A2A370(0xa1);
        return 0;
    }

    /* szPath sits above len in the frame: a block-scope buffer */
    {
        char szPath[260];
        ret = fn_82F664B0(szPath, 260, pcszPath);
        if (ret != 0) {
            if (!((ret == 0) && "failed to copy path to internal buffer")) {
                fn_8266C340(XLIP_ASSERT_MSG, XLIP_FILE, 0x33,
                            L"(ret==0) && \"failed to copy path to internal buffer\"");
            }
            fn_82A2A370(0x54f);
            return 0;
        }
        fn_82665488(szPath);

        Root_82664070 *pRoot = new Root_82664070(szPath);
        if (!(pRoot != 0)) {
            fn_8266C340(XLIP_ASSERT_MSG, XLIP_FILE, 0x3b, L"pRoot != NULL");
        }
        if (pRoot == 0) {
            fn_82A2A370(0xe);
            return 0;
        }
        if (fn_826642E0(pRoot) == 0) {
            delete pRoot;
            return 0;
        }
        return 1;
    }
}

int fn_826642E0(Root_82664070 *pRoot)
{
    if (lbl_831E7A18 == 0) {
        fn_82A2A370(0x15);
        return 0;
    }
    if (pRoot == 0) {
        fn_8266C340(L"Assert failed. File: %s. Line: %d. Condition: %s", L".\\XLipComponent.cpp", 0x53,
                    L"pRoot");
    }
    if (pRoot == 0) {
        fn_82A2A370(0x57);
        return 0;
    }
    if (fn_82665628(pRoot) != 0) {
        return 1;
    }
    if (pRoot->IsValid() == 0) {
        return 0;
    }
    if (fn_8265D3F0(&lbl_831E7A5C.values) == 0) {
        fn_826660E8(&lbl_831E7A5C.values, fn_8265CF50(&lbl_831E7A1C, 2)->count);
    }
    fn_82666560(&lbl_831E7A5C.values, &pRoot);
    String::size_type slash = lbl_831E7A2C->rfind('\\', (String::size_type)-1);
    String path(fn_82F92218(pRoot));
    path.append("\\");
    if (slash == (String::size_type)-1) {
        path.append(*lbl_831E7A2C);
    } else {
        path.append(lbl_831E7A2C->substr(slash + 1, (String::size_type)-1));
    }
    if (path.size() > 0x104) {
        fn_82A2A370(0xa1);
        return 0;
    }
    int hr = fn_8265E4C8(path.c_str());
    if (hr < 0 && fn_82A1F470() != 2 && fn_82A1F470() != 3) {
        return 0;
    }
    return 1;
}

/* XLipComponent.cpp: registers a component under a name and a relative path */
int fn_82664518(const char *pcszName, const char *pcszPath)
{
    if (lbl_831E7A18 == 0) {
        fn_82A2A370(0x15);
        return 0;
    }
    if (!pcszName) {
        fn_8266C340(XLIP_ASSERT_MSG, XLIP_FILE, 0xb4, L"pcszName");
    }
    if (!pcszPath) {
        fn_8266C340(XLIP_ASSERT_MSG, XLIP_FILE, 0xb5, L"pcszPath");
    }
    if (pcszName == 0 || pcszPath == 0) {
        fn_82A2A370(0x57);
        return 0;
    }

    int len = fn_82F69B70(pcszName);
    if (!(len > 0 && "component name can't be an empty string")) {
        fn_8266C340(XLIP_ASSERT_MSG, XLIP_FILE, 0xbf,
                    L"len > 0 && \"component name can't be an empty string\"");
    }
    if (!(len > 0)) {
        fn_82A2A370(0x57);
        return 0;
    }
    if (fn_82665770(pcszName) != 0) {
        fn_8266C438(L"The component with name \"%S\" is already registered", pcszName);
        fn_82A2A370(0xb7);
        return 0;
    }

    len = fn_82F69B70(pcszPath);
    if (!(len > 0 && "component relative path can't be an empty string")) {
        fn_8266C340(XLIP_ASSERT_MSG, XLIP_FILE, 0xd4,
                    L"len > 0 && \"component relative path can't be an empty string\"");
    }
    if (!(len > 0)) {
        fn_82A2A370(0xa1);
        return 0;
    }
    if (!(len < 260 && "component relative path length should be < MAX_PATH")) {
        fn_8266C340(XLIP_ASSERT_MSG, XLIP_FILE, 0xdb,
                    L"len < MAX_PATH && \"component relative path length should be < MAX_PATH\"");
    }
    if (!(len < 260)) {
        fn_82A2A370(0xa1);
        return 0;
    }

    /* szPath sits above len in the frame (len at 0x50, szPath at 0x60): a block-scope buffer */
    {
        char szPath[260];
        fn_82667010(szPath, pcszPath);
        fn_82665488(szPath);
        if (fn_82665868(szPath) != 0) {
            fn_8266C438(L"There is already a component registered against: %S", szPath);
            fn_82A2A370(0xb7);
            return 0;
        }
        if (fn_8257B0F8(szPath, '*') != 0 && fn_8247E6E0(szPath, "*.") == 0) {
            fn_82A2A370(0xa1);
            return 0;
        }

        Component_82664518 *pComponent = new Component_82664518(pcszName, szPath);
        if (!(pComponent != 0)) {
            fn_8266C340(XLIP_ASSERT_MSG, XLIP_FILE, 0xfb, L"pComponent != NULL");
        }
        if (pComponent == 0) {
            fn_82A2A370(0xe);
            return 0;
        }

        if (fn_8265D3F0(&lbl_831E7A84.values) == 0) {
            fn_826660E8(&lbl_831E7A84.values, fn_8265CF50(&lbl_831E7A1C, 3)->count);
        }
        fn_82666560(&lbl_831E7A84.values, &pComponent);
        return 1;
    }
}

// XLipComponent.cpp. Rebuild the language list and resolve each component's roots.
void fn_82664888()
{
    if (!lbl_831E7A18) {
        fn_82A2A370(0x15);
        return;
    } else {
        fn_82A2A370(0);
    }
    fn_8266A808();
    fn_826688D8(&lbl_831E7A70, 1);

    Iter_82664888 itRoot;
    Iter_82664888 itComponent;
    int iRoot;
    for (itRoot = lbl_831E7A5C.values.begin(), iRoot = 0; itRoot != lbl_831E7A5C.values.end();
         itRoot++, ++iRoot) {
        Root_82664070 *pRoot = fn_8265FA58(&itRoot, 0)->root;
        if (pRoot->IsValid()) {
            unsigned short majorVersion, minorVersion;
            int idx = 0;
            {
                char language[85];
                while (pRoot->GetLanguage(idx++, language, 85) > 0) {
                    int languageIndex = fn_82665960(language);
                    if (languageIndex >= 0 && pRoot->GetVersion(language, &majorVersion, &minorVersion)) {
                        unsigned short supportedVersion = 1;
                        unsigned int size =
                            fn_8265E148(language, 3, &supportedVersion, sizeof(supportedVersion));
                        if (size != sizeof(supportedVersion)) {
                            fn_8266C438(L"Failed to get culture supported major version for %S", language);
                        } else if ((unsigned int)majorVersion != supportedVersion) {
                            fn_8266C438(L"Found unsupported (%hu) version for culture %S",
                                        (short)majorVersion, language);
                        } else {
                            unsigned int version = ((unsigned int)majorVersion << 16) | minorVersion;
                            fn_8265CF50(&lbl_831E7A70.values, languageIndex)
                                ->language->versions.insert(Version_82664888(version, iRoot));
                        }
                    }
                }
            }
        }
    }

    for (itComponent = lbl_831E7A84.values.begin(); itComponent != lbl_831E7A84.values.end(); itComponent++) {
        fn_82666500(&fn_8265FA58(&itComponent, 0)->component->entries);
        fn_82666388(&fn_8265FA58(&itComponent, 0)->component->entries, fn_8265CF50(&lbl_831E7A1C, 5)->count);
        Iter_82664888 languageIt;
        int languageIndex;
        for (languageIt = lbl_831E7A70.values.begin(), languageIndex = 0;
             languageIt != lbl_831E7A70.values.end(); languageIt++, ++languageIndex) {
            int found = 0;
            VersionIter_82664888 it;
            for (it = fn_8265FA58(&languageIt, 0)->language->versions.begin();
                 !found && it != fn_8265FA58(&languageIt, 0)->language->versions.end(); it++) {
                Root_82664070 *pRoot = fn_8265CF50(&lbl_831E7A5C.values, it->root)->root;
                if (!pRoot) {
                    fn_8266C340(L"Assert failed. File: %s. Line: %d. Condition: %s", L".\\XLipComponent.cpp",
                                0x177, L"pRoot != NULL");
                }
                if (pRoot->HasComponent(fn_8265F570(&fn_8265FA58(&itComponent, 0)->component->name),
                                        fn_8265F570(&fn_8265FA58(&languageIt, 0)->language->name))) {
                    fn_82666230(&fn_8265FA58(&itComponent, 0)->component->entries,
                                Entry_82664888(languageIndex, it->root, it->version));
                    found = 1;
                }
            }
        }
    }
    fn_8266A888();
}

int fn_82664D80(const char *pcszComponent, const char *pcszLanguage, PathBuffer_82665110 *pComponentOut)
{
    struct State {
        char language[88];
        const char *pcszFoundLanguage;
        Root_82664070 *found;
        Component_82664518 *pComponent;
        int ret;
        Iter_82664888 it;
    } state;

    if (lbl_831E7A18 == 0) {
        fn_82A2A370(0x15);
        return 0;
    }
    if (pcszComponent == 0)
        fn_8266C340(XLIP_ASSERT_MSG, XLIP_FILE, 0x1f3, L"pcszComponent");
    if (pcszComponent == 0) {
        fn_82A2A370(0x57);
        return 0;
    }
    if (pComponentOut == 0)
        fn_8266C340(XLIP_ASSERT_MSG, XLIP_FILE, 0x1fa, L"pComponentOut");
    if (pComponentOut == 0) {
        fn_82A2A370(0x57);
        return 0;
    }

    state.pComponent = fn_82665770(pcszComponent);
    if (state.pComponent == 0)
        fn_8266C340(XLIP_ASSERT_MSG, XLIP_FILE, 0x202, L"pComponent");
    if (state.pComponent == 0) {
        fn_82A2A370(0x57);
        return 0;
    }
    if (pcszLanguage != 0 && fn_82F69B70(pcszLanguage) >= 85)
        fn_8266C340(XLIP_ASSERT_MSG, XLIP_FILE, 0x20b,
                    L"pcszLanguage == NULL || strlen(pcszLanguage) < XLIPMAXCULTURE");
    if (pcszLanguage != 0 && fn_82F69B70(pcszLanguage) >= 85) {
        fn_82A2A370(0x57);
        return 0;
    }

    if (pcszLanguage == 0) {
        state.language[0] = 0;
    } else {
        state.ret = fn_82F664B0(state.language, 85, pcszLanguage);
        if (state.ret != 0)
            fn_8266C340(XLIP_ASSERT_MSG, XLIP_FILE, 0x213, L"ret==0");
        state.ret = fn_82F69CA0(state.language, 85);
        if (state.ret != 0)
            fn_8266C340(XLIP_ASSERT_MSG, XLIP_FILE, 0x213, L"ret==0");
    }

    state.found = 0;
    state.pcszFoundLanguage = 0;
    if (pcszLanguage == 0) {
        for (state.it = lbl_831E7B08.begin(); state.it != lbl_831E7B08.end(); state.it++) {
            state.pcszFoundLanguage =
                fn_8265F570(fn_8265CF50(&lbl_831E7A70.values, fn_8265FA58(&state.it, 0)->index)->language);
            state.found = fn_82665B90(state.pComponent, state.pcszFoundLanguage);
            if (state.found != 0)
                break;
        }
    } else {
        state.pcszFoundLanguage = state.language;
        state.found = fn_82665B90(state.pComponent, state.language);
    }
    if (state.found == 0) {
        fn_82A2A370(0x490);
        return 0;
    }
    if (state.pcszFoundLanguage == 0)
        fn_8266C340(XLIP_ASSERT_MSG, XLIP_FILE, 0x22e, L"pcszFoundLanguage");
    return state.found->getComponent(fn_8265F570(&state.pComponent->name), state.pcszFoundLanguage,
                                     pComponentOut);
}

int fn_82665110(const char *component, const char *language, char *output, int capacity)
{
    if (!lbl_831E7A18) {
        fn_82A2A370(0x15);
        return -1;
    }
    if (!component)
        fn_8266C340(L"Assert failed. File: %s. Line: %d. Condition: %s", L".\\XLipComponent.cpp", 0x240,
                    L"pcszComponent");
    if (!component) {
        fn_82A2A370(0x57);
        return -1;
    }

    Path_82665110 path;
    if (!fn_82664D80(component, language, &path))
        return -1;
    if (!fn_8266B340(static_cast<PathBuffer_82665110 *>(&path))) {
        fn_8266C340(L"Assert failed. File: %s. Line: %d. Condition: %s", L".\\XLipComponent.cpp", 0x250,
                    L"FALSE && \"failed to verify IXLipComponent signature\"");
        fn_82A2A370(0x70c);
        return -1;
    }
    int count = fn_82F69B70(fn_82F92218(&path)) + 1;
    if (output) {
        if (capacity < count) {
            fn_82A2A370(0x7a);
            return -1;
        }
        int error = fn_82F664B0(output, capacity, fn_82F92218(&path));
        if (error)
            fn_8266C340(L"Assert failed. File: %s. Line: %d. Condition: %s", L".\\XLipComponent.cpp", 0x261,
                        L"crterr==0");
        if (error) {
            fn_82A2A370(0x54f);
            return -1;
        }
    }
    return count;
}

int fn_82665348(char *buffer, int size)
{
    if (fn_8265CF70(&lbl_831E7A70.values) == 0) {
        fn_82A2A370(0x15);
        return -1;
    }
    Iter_82664888 it;
    it = lbl_831E7B08.begin();
    void *language = fn_8265CF50(&lbl_831E7A70.values, fn_8265FA58(&it, 0)->index)->language;
    if (buffer != 0) {
        if (size <= (int)fn_8265DED8(language)) {
            fn_82A2A370(0x7a);
            return -1;
        }
        int ret = fn_82F664B0(buffer, size, fn_8265F570(language));
        if (ret != 0) {
            if (!((ret == 0) && "error copying language name")) {
                fn_8266C340(L"Assert failed. File: %s. Line: %d. Condition: %s", L".\\XLipComponent.cpp", 782,
                            L"(ret==0) && \"error copying language name\"");
            }
            fn_82A2A370(0x54f);
            return -1;
        }
    }
    return fn_8265DED8(language) + 1;
}

void fn_82665488(char *pszPath)
{
    int cchPath;
    char *pszScan;
    char *pszDrive;

    XLIP_ASSERT(pszPath, 0x323);
    cchPath = fn_82F69B70(pszPath);
    XLIP_ASSERT(cchPath > 0, 0x327);
    fn_82F69CA0(pszPath, cchPath + 1);
    pszDrive = fn_8247E6E0(pszPath, ":\\");
    if (pszDrive == 0) {
        pszDrive = pszPath;
    } else {
        pszDrive = pszDrive + 2;
    }
    pszScan = pszDrive;
    while (pszScan != 0 && *pszScan != 0) {
        if (*pszScan == '\\') {
            while (*pszScan == '\\') {
                fn_826670F0(pszPath, cchPath, pszScan);
                cchPath--;
            }
            pszScan++;
        } else {
            pszScan = fn_8257B0F8(pszScan, '\\');
            if (pszScan != 0) {
                pszScan++;
            }
        }
    }
    if (pszPath[cchPath - 1] == '\\') {
        cchPath--;
        pszPath[cchPath] = 0;
    }
}

void *fn_82665628(void *key)
{
    int index = fn_82665688(key);
    if (index >= 0) {
        return fn_8265CF50(&lbl_831E7A5C.values, index)->root;
    } else {
        return 0;
    }
}

int fn_82665688(void *root)
{
    if (!root) {
        fn_8266C340(L"Assert failed. File: %s. Line: %d. Condition: %s", L".\\XLipComponent.cpp", 867,
                    L"pRoot");
    }
    int index = 0;
    Iter_82664888 it;
    fn_82663C10(&it);
    for (it = lbl_831E7A5C.values.begin(); fn_82668EA0(&it, lbl_831E7A5C.values.end());
         fn_8265D3D0(&it), ++index) {
        if (fn_8265FA58(&it, 0)->root == root) {
            return index;
        }
    }
    return -1;
}

Component_82664518 *fn_82665770(const char *text)
{
    if (!text) {
        fn_8266C340(L"Assert failed. File: %s. Line: %d. Condition: %s", L".\\XLipComponent.cpp", 885,
                    L"pcszName");
    }
    Iter_82664888 it;
    fn_82663C10(&it);
    it = lbl_831E7A84.values.begin();
    for (; fn_82668EA0(&it, lbl_831E7A84.values.end()); it++) {
        if (fn_8265F598(fn_8265FA58(&it, 0)->component, text) == 0) {
            return fn_8265FA58(&it, 0)->component;
        }
    }
    return 0;
}

Component_82664518 *fn_82665868(const char *text)
{
    if (!text) {
        fn_8266C340(L"Assert failed. File: %s. Line: %d. Condition: %s", L".\\XLipComponent.cpp", 908,
                    L"pcszPath");
    }
    Iter_82664888 it;
    fn_82663C10(&it);
    it = lbl_831E7A84.values.begin();
    for (; fn_82668EA0(&it, lbl_831E7A84.values.end()); it++) {
        if (fn_8265F598(&fn_8265FA58(&it, 0)->component->name, text) == 0) {
            return fn_8265FA58(&it, 0)->component;
        }
    }
    return 0;
}

int fn_82665960(const char *language)
{
    int index;
    void *languageObject;
    void *storage;
    void *object;
    if (language == 0) {
        fn_8266C340(L"Assert failed. File: %s. Line: %d. Condition: %s", L".\\XLipComponent.cpp", 0x39d,
                    L"pcszLanguage");
    }
    if (fn_8265D3F0(&lbl_831E7A70.values) == 0) {
        fn_826660E8(&lbl_831E7A70.values, fn_8265CF50(&lbl_831E7A1C, 5)->count);
    }
    if (fn_8265ED50(language) == 0) {
        fn_8266C438(L"The language \"%S\" is not a supported culture", language);
        return -1;
    }
    index = fn_82665A98(language);
    if (index >= 0) {
        return index;
    }
    storage = fn_82668738(0x2c);
    if (storage != 0) {
        object = fn_826686F8(storage, language);
    } else {
        object = 0;
    }
    languageObject = object;
    fn_8265F608(&lbl_831E7A70.values, &languageObject);
    return fn_8265CF70(&lbl_831E7A70.values) - 1;
}

int fn_82665A98(const char *text)
{
    if (!text) {
        fn_8266C340(L"Assert failed. File: %s. Line: %d. Condition: %s", L".\\XLipComponent.cpp", 952,
                    L"pcszLanguage");
    }
    int index = 0;
    Iter_82664888 it;
    it = lbl_831E7A70.values.begin();
    for (; fn_82668EA0(&it, lbl_831E7A70.values.end()); it++, index++) {
        if (fn_8265F598(fn_8265FA58(&it, 0)->language, text) == 0) {
            return index;
        }
    }
    return -1;
}

Root_82664070 *fn_82665B90(Component_82664518 *pComponent, const char *pcszLanguage)
{
    if (!pComponent) {
        fn_8266C340(L"Assert failed. File: %s. Line: %d. Condition: %s", L".\\XLipComponent.cpp", 970,
                    L"pComponent");
    }
    if (!pcszLanguage) {
        fn_8266C340(L"Assert failed. File: %s. Line: %d. Condition: %s", L".\\XLipComponent.cpp", 971,
                    L"pcszLanguage");
    }
    int iLanguage = fn_82665A98(pcszLanguage);
    Iter_82665B90 iter;
    iter = pComponent->entries.begin();
    for (; fn_82668EA0(&iter, pComponent->entries.end()); iter++) {
        if (fn_82666768(&iter, 0)->language == iLanguage) {
            if (!((long)fn_8265CF70(&lbl_831E7A5C.values) > fn_82666768(&iter, 0)->root)) {
                fn_8266C340(L"Assert failed. File: %s. Line: %d. Condition: %s", L".\\XLipComponent.cpp", 980,
                            L"LONG(g_vecRoots.size()) > iter[0].iRoot");
            }
            return fn_8265CF50(&lbl_831E7A5C.values, fn_82666768(&iter, 0)->root)->root;
        }
    }
    return 0;
}

int fn_82665D08(const char *path, void *info)
{
    return fn_826671A8(path, 0, fn_82665D48, info);
}

// Parse one key and value from lang.ini into the version record.
int fn_82665D48(char *pszLine, void *pvInfo)
{
    char *pszKey;
    char *pszContext;
    LangVersion_82665D48 *pInfo;
    char *pszValue;

    if (!(pszLine && pvInfo)) {
        fn_8266C340(L"Assert failed. File: %s. Line: %d. Condition: %s", L".\\XLipComponent.cpp", 1000,
                    L"pszLine && pvInfo");
    }
    if (!pszLine || !pvInfo) {
        fn_82A2A370(0x57);
        return 0;
    }
    pInfo = (LangVersion_82665D48 *)pvInfo;
    fn_82667720(pszLine);
    if (*pszLine == '\0') {
        fn_82A2A370(0x10d2);
        return 0;
    }
    if (*pszLine == ';') {
        fn_82A2A370(0x10d2);
        return 0;
    }
    char chSep[2] = "=";
    pszContext = 0;
    pszKey = fn_82F68958(pszLine, chSep, &pszContext);
    pszValue = fn_82F68958(0, chSep, &pszContext);
    if (!pszKey || !pszValue) {
        fn_8266C438(L"Wrong line found in lang.ini: %S", pszLine);
        fn_82A2A370(0xb);
        return 0;
    }
    fn_82667720(pszKey);
    fn_82667720(pszValue);
    if (stricmp("versionmajor", pszKey) == 0) {
        unsigned long ulMajor = fn_82F6A3F0(pszValue, 0, 0);
        if (ulMajor == 0 || ulMajor > 0xffff) {
            fn_8266C438(L"Invalid major version found in lang.ini: %S", pszValue);
            fn_82A2A370(0xb);
            return 0;
        }
        pInfo->major = (unsigned short)ulMajor;
    } else if (stricmp("versionminor", pszKey) == 0) {
        unsigned long ulMinor = fn_82F6A3F0(pszValue, 0, 0);
        if (ulMinor == 0 || ulMinor > 0xffff) {
            fn_8266C438(L"Invalid major version found in lang.ini: %S", pszValue);
            fn_82A2A370(0xb);
            return 0;
        }
        pInfo->minor = (unsigned short)ulMinor;
    } else {
        fn_8266C438(L"Unknown key found in lang.ini: %S", pszKey);
        fn_82A2A370(0xb);
        return 0;
    }
    return 1;
}

} // extern "C"

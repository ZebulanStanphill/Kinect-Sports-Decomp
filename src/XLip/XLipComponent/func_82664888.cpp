// XLipComponent.cpp. Rebuild the language list and resolve each component's roots.
struct Root_82664888 {
    virtual void slot0();
    virtual int GetLanguage(int idx, char *name, int size);
    virtual int HasComponent(const char *component, const char *language);
    virtual void slotC();
    virtual int GetVersion(const char *language, unsigned short *majorVersion, unsigned short *minorVersion);
    virtual int IsValid();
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

struct Component_82664888 {
    String_82664888 identifier;
    String_82664888 name;
    Vector_82664888 entries;
};

// The vector and iterator indexing functions are shared by all word-sized elements.
union Value_82664888 {
    unsigned int count;
    Root_82664888 *root;
    Language_82664888 *language;
    Component_82664888 *component;
};

extern "C" {
extern unsigned char lbl_831E7A18;
extern Vector_82664888 lbl_831E7A1C;
extern List_82664888 lbl_831E7A5C;
extern List_82664888 lbl_831E7A70;
extern List_82664888 lbl_831E7A84;
void fn_82A2A370(unsigned int error);
void fn_8266C340(const wchar_t *format, ...);
void fn_8266C438(const wchar_t *format, ...);
void fn_8266A808();
void fn_8266A888();
void fn_826688D8(List_82664888 *list, unsigned char destroy);
Value_82664888 *fn_8265FA58(const Iter_82664888 *it, int offset);
Value_82664888 *fn_8265CF50(Vector_82664888 *values, unsigned int idx);
int fn_82665960(const char *language);
unsigned int fn_8265E148(const char *language, int property, void *out, unsigned int size);
const char *fn_8265F570(const String_82664888 *text);
void fn_82666500(Vector_82664888 *entries);
void fn_82666388(Vector_82664888 *entries, unsigned int capacity);
void fn_82666230(Vector_82664888 *entries, const Entry_82664888 &entry);
}

extern "C" void fn_82664888()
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
        Root_82664888 *pRoot = fn_8265FA58(&itRoot, 0)->root;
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
                Root_82664888 *pRoot = fn_8265CF50(&lbl_831E7A5C.values, it->root)->root;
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

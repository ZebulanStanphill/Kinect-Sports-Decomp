#include <string.h>

typedef struct Name_82A23EE8 {
    unsigned short length;
    unsigned short capacity;
    const char *text;
} Name_82A23EE8;

typedef struct FindData_82A23EE8 {
    unsigned int attributes;
    char pad04[40];
    char name[276];
} FindData_82A23EE8;

typedef struct CacheEntry_82A23EE8 {
    char pad00[0x18];
    unsigned char priority;
    char pad19[3];
    unsigned int flags;
    unsigned int state;
} CacheEntry_82A23EE8;

typedef struct CacheState_82A23EE8 {
    char pad00[4];
    void *directory;
    char pad08[8];
    char lock[0x18];
    char pad28[0x70];
    unsigned int policy;
} CacheState_82A23EE8;

extern CacheState_82A23EE8 lbl_83219B90;
extern unsigned int lbl_8315D2EC;
extern void *fn_8265C940(unsigned int, unsigned int);
extern void fn_8265C990(void *, unsigned int);
extern void fn_82A1DDC0(void *, const void *, unsigned int);
extern void fn_82A1E658(int);
extern int fn_82A1F648(Name_82A23EE8 *);
extern void fn_82A20618(unsigned int);
extern void fn_82A21110(void *, unsigned int);
extern void fn_82A212D8(void *, CacheEntry_82A23EE8 *);
extern void fn_82A214B0(void *, CacheEntry_82A23EE8 *);
extern int fn_82A22D48(Name_82A23EE8 *);
extern CacheEntry_82A23EE8 *fn_82A234F0(void *, unsigned char, char *, unsigned short);
extern unsigned char fn_82A23980(void);
extern CacheEntry_82A23EE8 *fn_82A23C40(void *, unsigned char, Name_82A23EE8 *);
extern int fn_82A2A438(const char *, FindData_82A23EE8 *);
extern int fn_82A35B80(int, FindData_82A23EE8 *);
extern void fn_82F664B0(char *, unsigned int, const char *);
extern void RtlEnterCriticalSection(void *);
extern void RtlLeaveCriticalSection(void *);

unsigned int fn_82A23EE8(unsigned int flags, const char *pattern)
{
    Name_82A23EE8 name;

    struct {
        char *text;
        unsigned int prefix;
        char local[520];
        FindData_82A23EE8 search;
    } path;

    int lastSlash = -1;
    int colon = -1;
    int found = 0;
    unsigned int length = 0;
    unsigned int status;
    unsigned char priority = (flags & 4) ? 10 : 20;
    char current;
    int search;

    path.text = path.local;
    current = pattern[length];
    if (current != '\0') {
        do {
            if (current == ':') {
                if (colon == -1)
                    colon = length;
            } else if (current == '\\') {
                lastSlash = length;
            }
            length++;
            current = pattern[length];
        } while (current != '\0');
        if (lastSlash != -1)
            path.prefix = lastSlash + 1;
        else if (colon != -1)
            path.prefix = colon + 1;
        else
            path.prefix = 0;
    } else {
        path.prefix = 0;
    }
    if (path.prefix > 256) {
        path.text = fn_8265C940(path.prefix + 257, lbl_8315D2EC);
        if (path.text == 0) {
            status = 8;
            goto done;
        }
    }

    fn_82A1DDC0(path.text, pattern, path.prefix);
    name.text = pattern;
    name.length = (unsigned short)strlen(pattern);
    name.capacity = name.length;
    if (!fn_82A1F648(&name))
        return 3;

    {
        unsigned char source = fn_82A23980();
        search = fn_82A2A438(pattern, &path.search);
        if (search != -1) {
            name.capacity = 260;
            do {
                CacheEntry_82A23EE8 *entry;
                unsigned short pathLength;
                fn_82F664B0(path.text + path.prefix, 256, path.search.name);
                name.text = path.text;
                pathLength = (unsigned short)strlen(path.text);
                name.length = pathLength;
                if (!(path.search.attributes & 0x16) && fn_82A22D48(&name)) {
                    RtlEnterCriticalSection(lbl_83219B90.lock);
                    entry = fn_82A23C40(lbl_83219B90.directory, source, &name);
                    if (entry == 0)
                        entry = fn_82A234F0(lbl_83219B90.directory, source, path.text, pathLength);
                    RtlLeaveCriticalSection(lbl_83219B90.lock);
                    if (entry != 0) {
                        fn_82A212D8(lbl_83219B90.directory, entry);
                        entry->priority = priority;
                        entry->state &= 0x7fffffff;
                        entry->flags &= ~9u;
                        fn_82A214B0(lbl_83219B90.directory, entry);
                        found = 1;
                    }
                }
            } while (fn_82A35B80(search, &path.search));
            fn_82A1E658(search);
            if (found) {
                fn_82A21110(lbl_83219B90.directory, lbl_83219B90.policy);
                fn_82A20618(2);
            }
        }
    }

    status = 0;
done:
    if (path.text != path.local)
        fn_8265C990(path.text, lbl_8315D2EC);
    return status;
}

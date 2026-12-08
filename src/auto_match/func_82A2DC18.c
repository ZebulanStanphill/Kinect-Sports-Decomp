#include <string.h>

typedef struct HashEntry_82A2DC18 {
    unsigned char hash[0x14];
    unsigned int verified : 1; /* 0x14 */
    unsigned int info : 31;
} HashEntry_82A2DC18;

typedef struct Page_82A2DC18 {
    unsigned int offset;      /* 0x0 */
    unsigned char references; /* 0x4 */
    unsigned char next;       /* 0x5 */
    unsigned char previous;   /* 0x6 */
    unsigned char flags;      /* 0x7 */
} Page_82A2DC18;

typedef struct Volume_82A2DC18 {
    char pad0[0x30];
    Page_82A2DC18 *pages;  /* 0x30 */
    unsigned char *memory; /* 0x34 */
    char pad38[0x78];
    HashEntry_82A2DC18 rootHash; /* 0xb0 */
    char padc8[0x2];
    unsigned char rootLevel; /* 0xca */
} Volume_82A2DC18;

extern unsigned int lbl_83219D04[11];
extern const unsigned int lbl_82089378[3];
extern unsigned int fn_82A2BAF0(Volume_82A2DC18 *volume, unsigned int block, unsigned int level, unsigned char **data,
                       Page_82A2DC18 **page);
extern int fn_82A2D960(Volume_82A2DC18 *volume, unsigned int block, unsigned int level,
                       const HashEntry_82A2DC18 *expected, unsigned char **data, Page_82A2DC18 **page);

int fn_82A2DC18(Volume_82A2DC18 *volume, unsigned int block, unsigned int level, unsigned char **out)
{
    HashEntry_82A2DC18 copy;
    const HashEntry_82A2DC18 *hash;
    unsigned char *data;
    Page_82A2DC18 *page;
    Page_82A2DC18 *release;
    Page_82A2DC18 *entry;
    unsigned int verified;
    unsigned int flags;
    unsigned int top;
    unsigned int current;
    int status;

    top = volume->rootLevel;
    lbl_83219D04[6]++;
    for (current = level;; current++) {
        if (fn_82A2BAF0(volume, block, current + 1, &data, &page) != 0) {
            if (current == level) {
                lbl_83219D04[7]++;
                *out = data;
                return 0;
            }
            goto found;
        }
        if (current == top) {
            lbl_83219D04[8]++;
            hash = &volume->rootHash;
            break;
        }
    }
load:
    status = fn_82A2D960(volume, block, current + 1, hash, &data, &page);
    if (status < 0) {
        return status;
    }
    verified = hash->verified;
    entry = page;
    if (verified) {
        entry->flags |= 4;
    }
    if (current != level) {
        goto descend;
    }
    *out = data;
    return 0;
found:
    entry = page;
descend:
    memcpy(&copy, data + block / lbl_82089378[current - 1] % 170 * sizeof(copy), sizeof(copy));
    flags = entry->flags;
    hash = &copy;
    if ((flags & 4) == 0) {
        copy.verified = 0;
    }
    release = &volume->pages[(data - volume->memory) / 4096];
    release->references--;
    current--;
    goto load;
}

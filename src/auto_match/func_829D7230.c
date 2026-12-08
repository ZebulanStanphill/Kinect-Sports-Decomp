#include <string.h>

typedef struct Entry_829D7230 {
    unsigned int unk0[5];
    const char *name; /* 0x14 */
} Entry_829D7230;

typedef struct Package_829D7230 {
    unsigned int version;
    unsigned int sectionCount;
} Package_829D7230;

typedef struct Section_829D7230 {
    unsigned int size;
} Section_829D7230;

typedef struct Item_829D7230 {
    char name[0x18];
    unsigned int blockCount; /* 0x18 */
} Item_829D7230;

typedef struct Context_829D7230 {
    unsigned char unk0[0xf4a18];
    unsigned char blocks[1][0x7d4];
} Context_829D7230;

extern unsigned char fn_829D53F0(unsigned int base, unsigned int size, unsigned int *total, unsigned int *count,
                                 Entry_829D7230 *entries);
extern void fn_829D7180(unsigned int count, Entry_829D7230 *entries, int *map, int *mapped,
                        Context_829D7230 *ctx);
extern void fn_829DD268(Context_829D7230 *ctx, unsigned int count, int *order);
extern Item_829D7230 *fn_829D5590(Section_829D7230 *section);
extern void fn_82A1DDC0(void *dst, const void *src, unsigned int size);
extern void fn_82A29A40(void *out);
extern long XeKeysGetConsoleID(unsigned char *databuffer, char *string);

long fn_829D7230(Context_829D7230 *ctx, unsigned int base, unsigned int size, unsigned char *out,
                 unsigned int *outSize)
{
    unsigned int count = 0;
    unsigned int total = 0;
    int mapped = 0;
    int order[102];
    int map[102];
    Entry_829D7230 entries[102];
    unsigned int limit;
    unsigned int blocks;
    unsigned int i;
    int section;
    unsigned char haveKey;
    Item_829D7230 *item;
    unsigned char *dest;
    Package_829D7230 *package;
    Section_829D7230 *current;

    memset(order, 0, sizeof(order));
    memset(map, 0, sizeof(map));
    memset(entries, 0, sizeof(entries));
    limit = 0x32000;
    memset(out, 0, limit);
    package = (Package_829D7230 *)out;
    package->sectionCount = 1;
    package->version = 0x10001;
    current = (Section_829D7230 *)(out + sizeof(Package_829D7230));
    limit -= (unsigned char *)current - out;
    if (fn_829D53F0(base, size, &total, &count, entries)) {
        fn_829D7180(count, entries, map, &mapped, ctx);
        if (total < limit) {
            limit = total;
        }
    }
    blocks = (limit - 0x34) / 0x7d4;
    fn_829DD268(ctx, blocks, order);
    i = 0;
    section = -1;
    haveKey = 0;
    item = 0;
    dest = 0;
    for (; i < blocks; i++) {
        if (order[i] < mapped) {
            if (map[order[i]] != section) {
                if (section != -1) {
                    current = (Section_829D7230 *)((unsigned char *)current + current->size);
                    package->sectionCount++;
                }
                item = fn_829D5590(current);
                section = map[order[i]];
                fn_82A1DDC0(item, entries[section].name, 0x20);
                item->blockCount = 0;
                dest = (unsigned char *)(item + 1);
            }
        } else if (!haveKey) {
            if (section != -1) {
                current = (Section_829D7230 *)((unsigned char *)current + current->size);
                package->sectionCount++;
            }
            item = fn_829D5590(current);
            if (XeKeysGetConsoleID((unsigned char *)item, 0) < 0) {
                return 0x80004005;
            }
            fn_82A29A40((unsigned char *)item + 6);
            dest = (unsigned char *)(item + 1);
            haveKey = 1;
            item->blockCount = 0;
        }
        fn_82A1DDC0(dest, ctx->blocks[order[i]], 0x7d4);
        item->blockCount++;
        dest += 0x7d4;
        current->size += 0x7d4;
    }
    *outSize = dest - out;
    return 0;
}

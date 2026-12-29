typedef struct {
    const unsigned char *name;
    unsigned int nameLength;
    const unsigned char *path;
    unsigned int pathLength;
    unsigned short type;
} Key_82BF9700;

typedef struct {
    unsigned int magic;
    unsigned int crc;
    unsigned int keyCrc;
    unsigned short block;
    unsigned short size;
    unsigned short nameLength;
    unsigned short pathLength;
    unsigned short dataLength;
    unsigned short type;
    unsigned int offset;
    char pad1c[0x2c - 0x1c];
    unsigned char data[1];
} Header_82BF9700;

typedef struct {
    char pad0[0x18];
    unsigned short count;
    char pad1a[4];
    unsigned short lastIndex;
    unsigned int lastCrc;
} Cache_82BF9700;

typedef struct {
    unsigned short next[0x1000];
    unsigned int crcs[0x400];
    unsigned short blocks[0x400];
    unsigned short states[0x400];
} Table_82BF9700;

extern Cache_82BF9700 lbl_8322FD08;
extern Table_82BF9700 lbl_8322BCF8;

extern unsigned int RtlComputeCrc32(unsigned int crc, const void *data, unsigned int length);
extern int fn_82BF9620(unsigned int block, void *value, int noLoad, Header_82BF9700 **out);

extern int memcmp(const void *, const void *, unsigned int);

unsigned int fn_82BF9700(Key_82BF9700 *key, Header_82BF9700 **out)
{
    const unsigned char *name;
    unsigned int nameLength;
    const unsigned char *path;
    unsigned int pathLength;
    unsigned int crc;
    unsigned int count;
    unsigned int lo;
    unsigned int hi;
    unsigned int index;
    Cache_82BF9700 *cache;
    Table_82BF9700 *table;

    name = key->name;
    nameLength = key->nameLength;
    path = key->path;
    pathLength = key->pathLength;
    crc = RtlComputeCrc32(0, name, nameLength);
    crc = RtlComputeCrc32(crc, path, pathLength);
    cache = &lbl_8322FD08;
    lo = 0;
    index = 0;
    table = &lbl_8322BCF8;
    count = cache->count;
    hi = count;
    if (count != 0) {
        do {
            unsigned int offset, value;
            index = (hi + lo) >> 1;
            offset = index * sizeof(unsigned int);
            value = *(unsigned int *)((char *)table->crcs + offset);
            if (crc == value) {
                while (index != 0 && crc == *((unsigned int *)((char *)table->crcs + offset) - 1)) {
                    index--;
                    offset -= sizeof(unsigned int);
                }
                break;
            }
            if (crc > value) {
                lo = ++index;
            } else {
                hi = index;
            }
        } while (lo < hi);
    }
    cache->lastCrc = crc;
    cache->lastIndex = (unsigned short)index;
    for (; index != count; index++) {
        unsigned int block;
        unsigned int size;
        unsigned int end;
        unsigned int chain;
        unsigned int blocks;
        Header_82BF9700 *header, *data;
        const unsigned char *bytes;

        if (crc != table->crcs[index]) {
            break;
        }
        block = table->blocks[index];
        if (fn_82BF9620(block, 0, 0, &data) == 0) {
            continue;
        }
        header = data;
        size = (header->nameLength + header->pathLength + header->dataLength + 0x22b) & ~0x1ff;
        if (header->magic != 0x4355524c || header->keyCrc != crc || header->block != block ||
            size != header->size || size > 0x2000) {
            continue;
        }
        if (RtlComputeCrc32(0, &header->keyCrc, size - 8) != header->crc) {
            continue;
        }
        bytes = header->data;
        if (header->nameLength != nameLength || header->pathLength != pathLength ||
            header->type != key->type) {
            continue;
        }
        if (memcmp(name, bytes, nameLength) != 0) {
            continue;
        }
        if (memcmp(path, bytes + header->nameLength, pathLength) != 0) {
            continue;
        }
        end = header->offset + size;
        if (end < header->offset) {
            continue;
        }
        chain = 0;
        for (block = header->block; block != 0xfffe; block = table->next[block]) {
            chain++;
        }
        blocks = (end >> 13) + ((end & 0x1fff) != 0);
        if (chain == blocks) {
            unsigned short statesElem = table->states[index];
            if (statesElem == 0xfffd || statesElem == 0xfffe) {
                return 0xfffb;
            }
            *out = header;
            return index;
        }
    }
    return 0xffff;
}

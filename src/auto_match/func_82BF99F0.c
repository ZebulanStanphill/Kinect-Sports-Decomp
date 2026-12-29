typedef struct Header_82BF99F0 {
    unsigned int magic;
    unsigned int crc;
    unsigned int keyCrc;
    unsigned short block;
    unsigned short size;
    unsigned short nameLength;
    unsigned short pathLength;
    unsigned short dataLength;
    unsigned short type;
    unsigned int length;
    unsigned int fields[4];
    unsigned char data[1];
} Header_82BF99F0;

typedef struct Cache_82BF99F0 {
    char pad[0x10];
    void *file;
    int pad14;
    unsigned short count;
    unsigned short head;
    unsigned short tail;
    unsigned short lastIndex;
    unsigned int lastCrc;
    unsigned short selected;
    unsigned char forward;
    unsigned char dirty;
    unsigned char busy;
} Cache_82BF99F0;

typedef struct Table_82BF99F0 {
    unsigned short next[0x1000];
    unsigned int crcs[0x400];
    unsigned short blocks[0x400];
    unsigned short links[0x400];
} Table_82BF99F0;

extern Cache_82BF99F0 lbl_8322FD08;
extern Table_82BF99F0 lbl_8322BCF8;
extern unsigned short lbl_8322B4F8[];
extern char lbl_83231D48[];
extern void RtlEnterCriticalSection(void *);
extern void RtlLeaveCriticalSection(void *);
extern void fn_82BF9498(unsigned int);
extern int fn_82BF9620(unsigned int, void *, int, Header_82BF99F0 **);
extern unsigned int RtlComputeCrc32(unsigned int, const void *, unsigned int);
extern void *memcpy(void *, const void *, unsigned int);

typedef struct File_82BF99F0 {
    unsigned int remaining;
    unsigned short id;
    unsigned short cluster;
    unsigned short offset;
    unsigned short pad[2];
    unsigned char reading;
    unsigned char failed;
} File_82BF99F0;

typedef struct Key_82BF99F0 {
    const char *name;
    unsigned int nameLength;
    const char *path;
    unsigned int pathLength;
    unsigned short type;
} Key_82BF99F0;

typedef struct Info_82BF99F0 {
    unsigned __int64 length;
    unsigned int fields[4];
    const void *data;
    unsigned int dataLength;
} Info_82BF99F0;

extern File_82BF99F0 lbl_8322FCF8[1];
extern unsigned int fn_82BF9700(Key_82BF99F0 *, Header_82BF99F0 **);
extern int fn_82BF94E0(unsigned int);
extern unsigned int fn_82BF90D0(unsigned int);
extern void fn_82BF92A8(unsigned int, int);
extern void *memset(void *, int, unsigned int);

static __forceinline File_82BF99F0 *FindFile(void)
{
    unsigned int i;
    File_82BF99F0 *file;
    for (i = 0; i < 1; i++) {
        file = &lbl_8322FCF8[i];
        if (file->id == 0xffff)
            return file;
    }
    return 0;
}

unsigned int fn_82BF99F0(File_82BF99F0 **out, Key_82BF99F0 *key, Info_82BF99F0 *info)
{
    File_82BF99F0 *file;
    Header_82BF99F0 *header;
    unsigned int result, left, size, total, blocks, index, cluster, length;
    unsigned char *dst;

    *out = 0;
    if (!lbl_8322FD08.file)
        return 0x8002;
    RtlEnterCriticalSection(lbl_83231D48);
    if (lbl_8322FD08.busy) {
        result = 0x8002;
        goto done;
    }
    lbl_8322FD08.selected = 0xffff;
    file = FindFile();
    if (!file) {
        result = 0x8006;
        goto done;
    }
    left = 0x1fd4;
    if (left <= key->nameLength)
        goto tooLarge;
    left -= key->nameLength;
    if (left <= key->pathLength)
        goto tooLarge;
    left -= key->pathLength;
    if (left < info->dataLength)
        goto tooLarge;
    left -= info->dataLength;
    size = (0x2000 - left + 511) & ~511;
    if (0x2000000 - size < info->length) {
    tooLarge:
        result = 0x8004;
        goto done;
    }
    total = (unsigned int)info->length + size;
    index = fn_82BF9700(key, &header);
    if (index == 0xfffb) {
        result = 0x8003;
        goto done;
    }
    if (index != 0xffff)
        fn_82BF9498(index);
    blocks = (total >> 13) + ((total & 0x1fff) != 0);
    if (!fn_82BF94E0(blocks))
        goto full;
    if (lbl_8322FD08.count == 0x400) {
        if (lbl_8322FD08.head == 0xffff) {
        full:
            result = 0x8005;
            goto done;
        }
        fn_82BF9498(lbl_8322FD08.head);
    }
    cluster = fn_82BF90D0(blocks);
    fn_82BF92A8(lbl_8322FD08.lastIndex, 0);
    index = lbl_8322FD08.lastIndex;
    lbl_8322BCF8.crcs[index] = lbl_8322FD08.lastCrc;
    lbl_8322BCF8.blocks[index] = (unsigned short)cluster;
    lbl_8322BCF8.links[index] = 0xfffe;
    lbl_8322B4F8[index] = 0xfffe;
    fn_82BF9620(cluster, file, 1, &header);
    dst = header->data;
    header->magic = 0x4355524c;
    header->keyCrc = lbl_8322FD08.lastCrc;
    header->block = (unsigned short)cluster;
    header->size = (unsigned short)size;
    header->nameLength = (unsigned short)key->nameLength;
    header->pathLength = (unsigned short)key->pathLength;
    header->dataLength = (unsigned short)info->dataLength;
    header->type = key->type;
    header->length = (unsigned int)info->length;
    header->fields[0] = info->fields[0];
    header->fields[1] = info->fields[1];
    header->fields[2] = info->fields[2];
    header->fields[3] = info->fields[3];
    length = key->nameLength;
    memcpy(dst, key->name, length);
    dst += length;
    length = key->pathLength;
    memcpy(dst, key->path, length);
    dst += length;
    length = info->dataLength;
    memcpy(dst, info->data, length);
    dst += length;
    memset(dst, 0, size - (dst - (unsigned char *)header));
    header->crc = RtlComputeCrc32(0, &header->keyCrc, size - 8);
    file->remaining = header->length;
    file->id = (unsigned short)index;
    file->cluster = (unsigned short)cluster;
    file->offset = (unsigned short)size;
    file->reading = 0;
    file->failed = 0;
    *out = file;
    result = 0;
done:
    RtlLeaveCriticalSection(lbl_83231D48);
    return result;
}

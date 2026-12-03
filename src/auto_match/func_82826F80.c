typedef struct Group_82826F80 {
    unsigned int section;
    unsigned int size;
    unsigned int count;
} Group_82826F80;

typedef struct File_82826F80 {
    char pad0[0x38];
    unsigned int count;
    char pad3C[0x90];
    void *handle;
    char padD0[0x2c];
    Group_82826F80 *groups;
    unsigned int *offsets;
    char pad104[0x30];
    unsigned char flags;
} File_82826F80;

extern int fn_8282D0E0(void *handle, int level, File_82826F80 **pfile);
extern void fn_82826AB0(File_82826F80 *file, unsigned int section, char **start, char **end);
extern void fn_82820EF8(void *data, unsigned int size);

void fn_82826F80(File_82826F80 *file, unsigned int id, unsigned int section, unsigned int *value,
                 unsigned int *size)
{
    char *end;
    int group;
    unsigned int remaining;
    unsigned int i;
    int loaded;

    *value = 0;
    *size = 0;
    group = -1;
    loaded = file->flags & 8;
    remaining = 0;
    {
        char *start = 0;
        if (!loaded) {
            fn_8282D0E0(file->handle, 4, &file);
        }
        if (file->count != 0) {
            i = 0;
            do {
                if (remaining == 0) {
                    group++;
                    remaining = file->groups[group].count;
                    fn_82826AB0(file, file->groups[group].section, &start, &end);
                }
                remaining--;
                if (id == file->offsets[i] && section == file->groups[group].section) {
                    *size = file->groups[group].size;
                    *value = *(unsigned int *)(start + file->offsets[i]);
                    fn_82820EF8(value, 4);
                    return;
                }
                i++;
            } while (i < file->count);
        }
    }
}

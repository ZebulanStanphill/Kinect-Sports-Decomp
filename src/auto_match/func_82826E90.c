typedef struct Group_82826E90 {
    unsigned int section;
    unsigned int count;
    int pad8;
    int size;
    int pad10;
} Group_82826E90;

typedef struct File_82826E90 {
    char pad0[0x2c];
    unsigned int groupCount;
    unsigned int count;
    char pad34[0x98];
    void *handle;
    char padD0[0x1c];
    Group_82826E90 *groups;
    unsigned int *offsets;
    char pad104[0x40];
    unsigned char flags;
} File_82826E90;

extern int fn_8282D0E0(void *handle, int level, File_82826E90 **pfile);

void fn_82826E90(File_82826E90 *file, unsigned int pos, unsigned int section, unsigned int *offset, int *size)
{
    int base;
    unsigned int g;
    unsigned int j;
    Group_82826E90 *group;

    *offset = 0;
    *size = 0;
    if ((file->flags & 8) == 0) {
        fn_8282D0E0(file->handle, 4, &file);
    }
    if (file->count != 0) {
        base = 0;
        g = 0;
        if (file->groupCount != 0) {
            group = file->groups;
            do {
                if (group->section == section) {
                    j = 0;
                    if (group->count != 0) {
                        do {
                            unsigned int start = file->offsets[base + j];
                            if (pos < start) {
                                break;
                            }
                            if ((int)(pos - start) < group->size) {
                                *offset = start;
                                *size = group->size;
                                return;
                            }
                            j++;
                        } while (j < group->count);
                    }
                }
                g++;
                base = group->count + base;
                group++;
            } while (g < file->groupCount);
        }
    }
}

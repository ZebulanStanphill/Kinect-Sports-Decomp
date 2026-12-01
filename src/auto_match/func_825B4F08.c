typedef struct SharedTexture_825B4F08 {
    char pad00[0x10];
    void *texture;
} SharedTexture_825B4F08;

typedef struct Entry_82569CF8 {
    char pad00[0x14];
    SharedTexture_825B4F08 *shared;
    char pad18[8];
} Entry_82569CF8;

typedef struct Program_82839198 {
    char pad00[0x28];
    void **textures;
    unsigned int count;
} Program_82839198;

typedef struct Instruction_825B4F08 {
    int pad00;
    Program_82839198 *program;
    char pad08[0x18];
} Instruction_825B4F08;

typedef struct Material_825B4F08 {
    char pad00[0x1c];
    unsigned int textureCount;
    char pad20[0x78];
    void **textures;
    char pad9c[0x8c];
    Instruction_825B4F08 *instructions;
    unsigned int instructionCount;
} Material_825B4F08;

typedef struct CacheEntry_825B4F08 {
    char pad00[0x14];
    void *texture;
} CacheEntry_825B4F08;

typedef struct Cache_825B4F08 {
    int pad00;
    CacheEntry_825B4F08 *entry;
    int index;
    int refs;
} Cache_825B4F08;

extern Cache_825B4F08 lbl_83282200;
extern char lbl_82196582[];
extern int fn_82526C70(char *, int, const char *, ...);
extern int fn_82526A20(const char *, const char *);
extern unsigned char fn_82569CF8(void *, Entry_82569CF8 *);
extern int fn_82837BA0(const char *, void *);
extern int fn_82839198(void *, Program_82839198 *);
extern void *fn_8284DF78(Material_825B4F08 *, unsigned int);
extern int fn_82851760(char *, void *, int, void *);
extern void fn_82851858(void *, void *);

unsigned char fn_825B4F08(Material_825B4F08 **self, Entry_82569CF8 *entries)
{
    unsigned char success = 1;
    unsigned int i;
    unsigned int j;
    const char *name;
    void *property;
    char key[32];

    for (i = 0; i < (*self)->textureCount; ++i) {
        if ((*self)->textures[i] == 0) {
            if (entries[i].shared != 0) {
                if (fn_82569CF8(fn_8284DF78(*self, i), &entries[i]) == 0) {
                    success = 0;
                }
                if (entries[i].shared != 0) {
                    (*self)->textures[i] = entries[i].shared->texture;
                }
            } else {
                name = 0;
                fn_82526C70(key, sizeof(key), "texturefile%d", i);
                if (fn_82851760((char *)*self, key, 0, &property)) {
                    fn_82851858(property, &name);
                }
                if (name != 0 && fn_82526A20(name, "EnvMapShared") == 0) {
                    if (lbl_83282200.refs++ == 0) {
                        lbl_83282200.index = -1;
                    }
                    (*self)->textures[i] = lbl_83282200.entry->texture;
                }
            }
        }
    }
    for (i = 0; i < (*self)->instructionCount; ++i) {
        Program_82839198 *program = (*self)->instructions[i].program;
        if (program != 0) {
            fn_82839198(0, program);
            program = (*self)->instructions[i].program;
            if (program->textures != 0) {
                for (j = 0; j < program->count; ++j) {
                    void *texturesElem = program->textures[j];
                    if (texturesElem != 0) {
                        fn_82837BA0(lbl_82196582, texturesElem);
                    }
                }
            }
        }
    }
    return success;
}

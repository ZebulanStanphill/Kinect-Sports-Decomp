typedef struct Name_826C5508 Name_826C5508;

struct Name_826C5508 {
    const char *text;         /* 0x0 */
    Name_826C5508 *lowercase; /* 0x4 */
    unsigned int pad8;        /* 0x8 */
    unsigned int flags;       /* 0xc */
};

typedef struct Names_826C5508 {
    char pad000[0xc4];
    Name_826C5508 *thisName; /* 0x0c4 */
    Name_826C5508 *rootName; /* 0x0c8 */
    char pad0cc[0x28];
    Name_826C5508 *selfName; /* 0x0f4 */
    char pad0f8[8];
    Name_826C5508 *parentName; /* 0x100 */
    Name_826C5508 *levelName;  /* 0x104 */
} Names_826C5508;

typedef struct Context_826C5508 {
    char pad00[0x78];
    Names_826C5508 *names; /* 0x78 */
} Context_826C5508;

typedef struct Target_826C5508 Target_826C5508;

typedef struct TargetVtbl_826C5508 {
    char pad00[0x54];
    Target_826C5508 *(*GetParent)(Target_826C5508 *self, int flags); /* 0x54 */
} TargetVtbl_826C5508;

struct Target_826C5508 {
    TargetVtbl_826C5508 *vt; /* 0x00 */
    char pad04[0x1c];
    Target_826C5508 *root; /* 0x20 */
    char pad24[0x7c];
    void *levels; /* 0xa0 */
    char pad0a4[4];
    char members[0x28];       /* 0xa8 */
    Context_826C5508 context; /* 0xd0 */
};

extern unsigned int fn_8269A418(void);
extern void fn_82694D70(Name_826C5508 *name);
extern int fn_826F5C10(const char *text, const char **end, unsigned char caseSensitive);
extern Target_826C5508 *fn_826F6FA8(void *levels, int level);
extern Target_826C5508 *fn_82698D50(void *members, Names_826C5508 **names, Name_826C5508 **name);

Target_826C5508 *fn_826C5508(Target_826C5508 *self, Name_826C5508 **name, unsigned char allowLevels)
{
    unsigned char caseSensitive = fn_8269A418() > 6;
    Name_826C5508 *key = *name;
    Context_826C5508 *context = &self->context;
    const char *end;

    if ((unsigned char)(key->flags >> 31)) {
        if (caseSensitive) {
            Names_826C5508 *names = context->names;

            if (names->thisName == key || names->selfName == key) {
                return self;
            }
            if (names->rootName == key || names->levelName == key) {
                return self->root;
            }
            if (names->parentName == key) {
                return self->vt->GetParent(self, 0);
            }
        } else {
            Names_826C5508 *names;

            if (key->lowercase == 0) {
                fn_82694D70(key);
            }
            names = context->names;
            key = *name;
            if (names->thisName == key || names->selfName->lowercase == key->lowercase) {
                return self;
            }
            if (names->rootName == key || names->levelName->lowercase == key->lowercase) {
                return self->root;
            }
            if (names->parentName->lowercase == key->lowercase) {
                return self->vt->GetParent(self, 0);
            }
        }
    }
    if (key->text[0] == '_' && allowLevels) {
        int level;

        end = 0;
        level = fn_826F5C10(key->text, &end, caseSensitive);

        if (level != -1 && *end == 0) {
            return fn_826F6FA8(self->levels, level);
        }
    }
    return fn_82698D50(self->members, &context->names, name);
}

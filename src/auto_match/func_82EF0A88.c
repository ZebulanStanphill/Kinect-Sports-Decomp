typedef struct Script_82EF0A88 {
    unsigned int time;
    unsigned short typeIndex;
    unsigned short pad;
    unsigned int len;
    unsigned short *str;
} Script_82EF0A88;

typedef struct TypeEntry_82EF0A88 {
    int unk0;
    unsigned short *str;
} TypeEntry_82EF0A88;

typedef struct Obj_82EF0A88 {
    unsigned char pad0[0x48];
    unsigned char scripts[0x1ac - 0x48];
    unsigned int scriptCount; /* 0x1ac */
    unsigned char types[0x26c - 0x1b0];
    unsigned int typeCount; /* 0x26c */
} Obj_82EF0A88;

extern int fn_82EEFC00(void *list, unsigned int index, Script_82EF0A88 **out);
extern int fn_82EEFD30(void *table, unsigned int index, TypeEntry_82EF0A88 **out);
extern unsigned int fn_82F64CE0(const unsigned short *s);
extern int fn_82EF0858(Obj_82EF0A88 *self, unsigned short index, unsigned int *time,
                       unsigned short *typeIndex, unsigned short *buf, unsigned short *size);
extern int fn_82EF0770(Obj_82EF0A88 *self, unsigned short index, unsigned short *buf, unsigned short *size);
extern void *fn_82E50BE8(unsigned int size, int a, int b, int c, int d);
extern void fn_82E4FE40(void *p);
extern int fn_82F6ADA8(const unsigned short *a, const unsigned short *b);
extern unsigned short *fn_82F66F30(const unsigned short *s, const unsigned short *sub);
extern void *memcpy(void *dst, const void *src, unsigned int n);

static __forceinline int getScriptSize_82EF0A88(Obj_82EF0A88 *self, unsigned short index, unsigned int *time,
                                                unsigned short *typeIndex, unsigned short *size)
{
    Script_82EF0A88 *p;
    Script_82EF0A88 e;
    unsigned short *str;
    unsigned short len;

    if (index >= self->scriptCount) {
        return 0x80070057;
    }
    fn_82EEFC00(self->scripts, index, &p);
    e = *p;
    str = e.str;
    *time = e.time;
    *typeIndex = e.typeIndex;
    if (str != 0) {
        len = (unsigned short)(fn_82F64CE0(str) + 1);
    } else {
        len = 1;
    }
    *size = len;
    return 0;
}

static __forceinline int getTypeSize_82EF0A88(Obj_82EF0A88 *self, unsigned short index, unsigned short *size)
{
    TypeEntry_82EF0A88 *entry;
    unsigned short *str;
    unsigned short len;

    if (index >= self->typeCount) {
        return 0x80070057;
    }
    fn_82EEFD30(self->types, index, &entry);
    len = 0;
    str = entry->str;
    if (str != 0) {
        len = (unsigned short)(fn_82F64CE0(str) + 1);
    }
    *size = len;
    return 0;
}

int fn_82EF0A88(Obj_82EF0A88 *self, int *out)
{
    int hr;
    unsigned short cmdLen;
    unsigned int time;
    unsigned short *cmd;
    unsigned short *type;
    unsigned short typeLen;
    unsigned short typeIndex;

    *out = 0;
    hr = 0;
    if (self->scriptCount >= 2) {
        hr = getScriptSize_82EF0A88(self, 0, &time, &typeIndex, &cmdLen);
        if (hr >= 0 && cmdLen != 0) {
            cmd = (unsigned short *)fn_82E50BE8(cmdLen * 2, 0, 0, 0, 0);
            if (cmd == 0) {
                hr = 0x8007000E;
            } else {
                hr = fn_82EF0858(self, 0, &time, &typeIndex, cmd, &cmdLen);
                if (hr >= 0 && cmdLen != 0) {
                    unsigned short index = typeIndex;
                    hr = getTypeSize_82EF0A88(self, index, &typeLen);
                    if (hr >= 0 && typeLen != 0) {
                        type = (unsigned short *)fn_82E50BE8(typeLen * 2, 0, 0, 0, 0);
                        if (type == 0) {
                            hr = 0x8007000E;
                        } else {
                            hr = fn_82EF0770(self, index, type, &typeLen);
                            if (hr >= 0 && fn_82F6ADA8(type, L"URL") == 0 &&
                                fn_82F66F30(cmd, L"WMTFeature=DRM") != 0) {
                                *out = 1;
                            }
                            fn_82E4FE40(type);
                        }
                    }
                }
                fn_82E4FE40(cmd);
            }
        }
    }
    return hr;
}

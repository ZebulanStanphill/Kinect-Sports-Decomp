typedef struct SemEntry_82B4A3D8 {
    const char *name;
    unsigned int len : 4;
    unsigned int baseReg : 6;
    unsigned int maxIdx : 3;
    unsigned int compCount : 3;
    unsigned int usage : 4;
    unsigned int mask : 4;
    unsigned int flag80 : 1;
    unsigned int pad : 7;
} SemEntry_82B4A3D8;

typedef struct Sub38_82B4A3D8 {
    unsigned int pad00[7];
    unsigned int f1c;
} Sub38_82B4A3D8;

typedef struct Slot_82B4A3D8 {
    const char *name;
    unsigned int pad04 : 13;
    unsigned int flag40000 : 1;
    unsigned int pad04b : 9;
    unsigned int index : 4;
    unsigned int usage : 5;
    unsigned int regVal;
} Slot_82B4A3D8;

typedef struct Comp_82B4A3D8 {
    unsigned int pad00[10];
    unsigned int f28;
    unsigned int f2c;
    unsigned int version;
    unsigned int pad34;
    Sub38_82B4A3D8 *f38;
    unsigned int pad3c[(0x78 - 0x3c) / 4];
    Slot_82B4A3D8 slots[18];
    unsigned int slotCount;
    unsigned int nextReg;
} Comp_82B4A3D8;

extern SemEntry_82B4A3D8 lbl_83160D70[];
extern SemEntry_82B4A3D8 lbl_83160E08[];
extern int fn_82F6B0C0(const char *s1, const char *s2, unsigned int n);
extern unsigned int fn_82F6A3F0(const char *s, char **endp, int base);
extern int stricmp(const char *a, const char *b);
extern int fn_82F6DCE0(char *buf, unsigned int size, const char *fmt, ...);
extern char *fn_82AE60E8(Comp_82B4A3D8 *self, unsigned int size, int flag);
extern unsigned int strlen(const char *s);
extern char *strcpy(char *dst, const char *src);

unsigned int fn_82B4A3D8(Comp_82B4A3D8 *self, unsigned int usage, unsigned int index, const char *name,
                         unsigned int indexOff, unsigned int compCount, unsigned char flag)
{
    SemEntry_82B4A3D8 *table;
    unsigned int count;
    unsigned int i;

    if ((self->version & 0xffff0000u) != 0xffff0000u) {
        table = lbl_83160D70;
        count = 0x13;
    } else {
        table = lbl_83160E08;
        count = 3;
    }

    for (i = 0; i < count; i++) {
        if ((usage == 0xffffffffu && fn_82F6B0C0(name, table[i].name, table[i].len) == 0) ||
            usage == table[i].usage) {
            if (name != 0) {
                char *endp;
                index = fn_82F6A3F0(name + table[i].len, &endp, 10) + indexOff;
                if (*endp != '\0') {
                    if (table[i].maxIdx != 0) {
                        return 0;
                    }
                    if (stricmp(endp, "_centroid") != 0) {
                        if (stricmp(endp, "_center") != 0) {
                            return 0;
                        }
                        if (self->f38 != 0) {
                            self->f38->f1c = 1;
                        }
                    }
                }
            }

            {
                unsigned int maxIdx = table[i].maxIdx;
                unsigned int baseReg = table[i].baseReg;
                unsigned int regVal;
                unsigned int j;

                if (maxIdx != 0) {
                    if (index >= maxIdx) {
                        continue;
                    }
                    {
                        unsigned int mask = table[i].mask;
                        if (mask != 0) {
                            if (compCount != table[i].compCount) {
                                return table[i].compCount << 4;
                            }
                        } else {
                            mask = (1u << compCount) - 1u;
                        }
                        regVal = ((baseReg + index) << 4) | (mask & 0xfu);
                        for (j = 0; j < self->slotCount; j++) {
                            if (self->slots[j].regVal == regVal) {
                                return regVal;
                            }
                        }
                    }
                } else {
                    for (j = 0; j < self->slotCount; j++) {
                        if (self->slots[j].index == index && self->slots[j].usage == table[i].usage) {
                            return self->slots[j].regVal;
                        }
                    }
                    regVal = ((self->nextReg + baseReg) << 4) | (((1u << compCount) - 1u) & 0xfu);
                    self->nextReg++;
                }

                if (self->slotCount == 0x12) {
                    return 0;
                }
                if (table[i].flag80 != 0 && self->f38 != 0) {
                    self->f38->f1c = 1;
                }
                if (name == 0) {
                    name = table[i].name;
                    if (index != 0) {
                        char buf[100];
                        fn_82F6DCE0(buf, 100, "%s%u", name, index);
                        name = fn_82AE60E8(self, (strlen(buf) + 4) & ~3u, 0);
                        strcpy((char *)name, buf);
                    }
                }
                self->slots[self->slotCount].name = name;
                self->slots[self->slotCount].regVal = regVal;
                self->slots[self->slotCount].usage = table[i].usage;
                self->slots[self->slotCount].index = index;
                self->slots[self->slotCount].flag40000 = flag;
                if ((self->f2c & 0x10) != 0 && (self->version & 0xffff0000u) != 0xffff0000u &&
                    (regVal & 0xfffffff0u) == 0x3e0u) {
                    self->slots[self->slotCount].flag40000 = 1;
                    self->f28 |= 0x8000;
                }
                self->slotCount++;
                return regVal;
            }
        }
    }

    return 0;
}

typedef struct Inst Inst;
typedef struct Register Register;
typedef struct Block Block;
typedef struct Heap Heap;
typedef struct RegisterFile RegisterFile;

typedef struct InstVtbl {
    void *slots[6];
    unsigned char (*IsFetch)(Inst *self);
    unsigned char (*IsMergeable)(Inst *self);
} InstVtbl;

struct Inst {
    InstVtbl *vtbl;
    char pad04[4];
    Inst *next;
    char pad0c[8];
    int count;
    char pad18[4];
    Register *dest;
    char pad20[0x34];
    int sourceType;
    char pad58[0x28];
    unsigned int destSwizzle;
    unsigned int sourceSwizzle;
    char pad88[0x28];
    unsigned char grouped;
    char padb1[3];
    Inst *extract;
    int extractLength;
    char padbc[0x28];
    unsigned int flags;
    char pade8[0x2d8];
};

struct Block {
    char pad00[8];
    Block *next;
    char pad0c[0x10];
    Inst *insts;
};

typedef struct Context {
    char pad00[0x5ac];
    Heap *instHeap;
    Heap *groupHeap;
} Context;

typedef struct Compiler {
    char pad00[0xc];
    Context *ctx;
    char pad10[0x78];
    Block *blocks;
    char pad8c[0x20];
    RegisterFile *regs;
} Compiler;

typedef struct FetchGroup FetchGroup;
typedef struct FetchMap FetchMap;

struct FetchMap {
    FetchGroup *group;
    Inst *inst;
    int first;
    int length;
    FetchMap *next;
};

struct FetchGroup {
    unsigned int stream;
    int sourceType;
    unsigned int sourceSwizzle;
    Inst *firstFetch;
    int count;
    int first;
    int end;
    Inst *fetch;
    Inst *extract;
    int base;
    int length;
    FetchGroup *next;
};

typedef struct MapAllocation {
    Heap *heap;
    FetchMap map;
} MapAllocation;

typedef struct GroupAllocation {
    Heap *heap;
    FetchGroup group;
} GroupAllocation;

typedef struct InstAllocation {
    Heap *heap;
    Inst inst;
} InstAllocation;

extern const unsigned int lbl_820DEB14;
extern void fn_82AB15D0(int level, const char *format, ...);
extern void *fn_82B7BD28(Heap *heap, unsigned int size);
extern Register *fn_82BAFE48(RegisterFile *regs, int kind, int index);
extern void fn_82BBFDB0(Inst *inst, Inst *after);
extern void fn_82BBFDD0(Inst *inst);
extern void fn_82BC0A30(Register *reg, Inst *inst);
extern void fn_82BC0A80(Register *reg, int operand, Inst *inst);
extern void fn_82BC2958(Inst *inst, int operand, Register *reg);
extern void fn_82BC3138(Inst *inst, unsigned int *stream, int *first, int *length);
extern void fn_82BC3428(Inst *inst, Register *value);
extern Inst *fn_82BC3B08(Inst *inst, int op, Context *ctx);
extern void fn_82BC55C8(Block *block, Inst *after, Inst *inst);

#define FILE_82BA66C0                                                                                        \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\compiler\\ir"                \
    "\\cfg.cpp"

void fn_82BA66C0(Compiler *self)
{
    Block *block = self->blocks;
    int first;
    int length;
    unsigned int stream;

    for (; (int)block->next != 0; block = block->next) {
        Inst *inst;
        FetchGroup *groups = 0;
        FetchMap *maps = 0;

        for (inst = block->insts; (int)inst->next != 0; inst = inst->next) {
            if (inst->flags & 1) {
                int type = inst->sourceType;

                if (inst->vtbl->IsFetch(inst) && inst->vtbl->IsMergeable(inst) &&
                    (type == 0x1e || type == 0xc || type == 0xd || type == 0xe)) {
                    Heap *heap = self->ctx->groupHeap;
                    MapAllocation *allocation = fn_82B7BD28(heap, sizeof(*allocation));
                    FetchMap *map = &allocation->map;
                    FetchGroup *group;
                    unsigned int swizzle;
                    unsigned char *grouped = &inst->grouped;

                    allocation->heap = heap;
                    map->next = maps;
                    maps = map;
                    map->inst = inst;
                    *grouped = 1;
                    swizzle = inst->sourceSwizzle;
                    fn_82BC3138(inst, &stream, &first, &length);
                    map->first = first;
                    map->length = length;
                    if (length > 8) {
                        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "num_dwords <= 8", FILE_82BA66C0,
                                    0xce8);
                    }
                    for (group = groups; group != 0; group = group->next) {
                        if (group->stream == stream && group->sourceType == type &&
                            group->sourceSwizzle == swizzle) {
                            break;
                        }
                    }
                    if (group == 0) {
                        GroupAllocation *newGroup;

                        heap = self->ctx->groupHeap;
                        newGroup = fn_82B7BD28(heap, sizeof(*newGroup));
                        newGroup->heap = heap;
                        group = &newGroup->group;
                        group->stream = stream;
                        group->sourceType = type;
                        group->sourceSwizzle = swizzle;
                        group->first = first;
                        {
                            int end = first + length;
                            group->next = groups;
                            group->firstFetch = inst;
                            group->count = 1;
                            group->end = end;
                        }
                        groups = group;
                    } else {
                        if (first < group->first) {
                            group->firstFetch = inst;
                            group->first = first;
                        }
                        if (first + length > group->end) {
                            group->end = first + length;
                        }
                        group->count++;
                    }
                    map->group = group;
                }
            }
        }

        while (groups != 0) {
            FetchGroup *remainingGroups;
            Register *temp;

            if (maps == 0) {
                fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "vfetch_map_list", FILE_82BA66C0, 0xd14);
            }
            remainingGroups = 0;
            temp = fn_82BAFE48(self->regs, 0x1f, 3);

            while (groups != 0) {
                FetchGroup *group = groups;
                Register *dest;
                unsigned int swizzle;
                InstAllocation *allocation;
                Inst *extract;
                Heap *heap;

                groups = group->next;
                group->next = 0;
                if (group->count <= 0) {
                    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "vf_grp->num_members > 0", FILE_82BA66C0,
                                0xd1f);
                }
                inst = group->firstFetch;
                group->fetch = inst;
                dest = inst->dest;
                swizzle = inst->destSwizzle;
                fn_82BC2958(inst, 0, temp);
                group->fetch->destSwizzle = lbl_820DEB14;
                fn_82BC0A30(temp, group->fetch);

                heap = self->ctx->instHeap;
                allocation = fn_82B7BD28(heap, sizeof(*allocation));
                allocation->heap = heap;
                if (&allocation->inst != 0) {
                    extract = fn_82BC3B08(&allocation->inst, 0x80, self->ctx);
                } else {
                    extract = 0;
                }
                fn_82BC2958(extract, 0, dest);
                extract->destSwizzle = swizzle;
                fn_82BC2958(extract, 1, temp);
                fn_82BC0A30(dest, extract);
                fn_82BC0A80(temp, 1, extract);
                fn_82BC55C8(block, group->fetch, extract);
                group->fetch->extract = extract;
                group->extract = extract;
                group->length = 0;
                group->base = group->first;
                group->fetch->extractLength = 0;
                {
                    int firstWord = group->first;
                    int lastWord = group->end;
                    if (8 < lastWord - firstWord) {
                        group->next = remainingGroups;
                        group->firstFetch = 0;
                        group->count = 0;
                        group->first = lastWord + 1;
                        group->end = 0;
                        remainingGroups = group;
                    }
                }
            }

            {
                FetchMap *remainingMaps = 0;
                while (maps != 0) {
                    FetchMap *map = maps;
                    FetchGroup *group = map->group;
                    int length;

                    maps = map->next;
                    map->next = 0;
                    length = (map->first - group->base) + map->length;
                    if (map->inst != group->fetch) {
                        if (length <= 8) {
                            if (group->length < length) {
                                group->length = length;
                                group->fetch->extractLength = length;
                            }
                            fn_82BBFDD0(map->inst);
                            fn_82BBFDB0(map->inst, group->extract);
                            fn_82BC3428(map->inst, temp);
                            fn_82BC0A80(temp, map->inst->count, map->inst);
                        } else {
                            if (map->first < group->first) {
                                group->firstFetch = map->inst;
                                group->first = map->first;
                            }
                            if (map->first + map->length > group->end) {
                                group->end = map->first + map->length;
                            }
                            group->count++;
                            map->next = remainingMaps;
                            remainingMaps = map;
                        }
                    } else {
                        if (group->length < length) {
                            group->length = length;
                            group->fetch->extractLength = length;
                        }
                    }
                }
                groups = remainingGroups;
                maps = remainingMaps;
            }
        }
    }
}

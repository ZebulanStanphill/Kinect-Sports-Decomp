/* Checks the texture reads of a ps_1_x program. When every read can be served directly the
   instruction groups are copied to the output list unchanged; otherwise the groups that feed
   dependent reads are collected first and emitted ahead of the rest. */
#include <string.h>

typedef struct Node_829A3388 {
    int field0;
    unsigned int set; /* 0x04 */
    char pad08[8];
    unsigned int reg; /* 0x10 */
    char pad14[0x28];
    unsigned int dependent; /* 0x3c */
    unsigned int marked;    /* 0x40 */
    char pad44[0x1c];
    int line; /* 0x60 */
    char pad64[0xa];
    unsigned char texcoord; /* 0x6e */
    unsigned char regType;  /* 0x6f */
} Node_829A3388;

typedef struct Group_829A3388 {
    unsigned int packed; /* 0x00 */
    unsigned int total;  /* 0x04 */
    unsigned int *list;  /* 0x08 */
    char pad0c[0x18];
    int emitted; /* 0x24 */
} Group_829A3388;

typedef struct Shader_829A3388 {
    char pad00[8];
    unsigned int nodeCount;  /* 0x08 */
    unsigned int groupCount; /* 0x0c */
    char pad10[4];
    Node_829A3388 **nodes;   /* 0x14 */
    Group_829A3388 **groups; /* 0x18 */
    char pad1c[0x30];
    Group_829A3388 **tail; /* 0x4c */
    char pad50[0x24];
    unsigned int constSet; /* 0x74 */
    char pad78[8];
    unsigned int texcoordSet; /* 0x80 */
    char pad84[4];
    unsigned int tempSet; /* 0x88 */
    char pad8c[0x3e];
    unsigned short version; /* 0xca */
    char padcc[0x158];
    unsigned int inputCount;  /* 0x224 */
    unsigned int outputCount; /* 0x228 */
    char pad22c[4];
    Group_829A3388 **inputs;  /* 0x230 */
    Group_829A3388 **outputs; /* 0x234 */
    char pad238[0x1d8];
    int samplerMap[6];  /* 0x410 */
    int texcoordMap[6]; /* 0x428 */
} Shader_829A3388;

extern void *fn_8265C940(unsigned int size, unsigned int tag);
extern void fn_8265C990(void *block, unsigned int tag);
extern int fn_8299A778(Shader_829A3388 *shader, unsigned int *list, unsigned int count,
                       Group_829A3388 **found, unsigned int *foundCount);
extern int fn_8299AA08(Shader_829A3388 *shader, Group_829A3388 **out, unsigned int *outCount,
                       Group_829A3388 **groups, unsigned int groupCount, Group_829A3388 **extra,
                       Group_829A3388 **tail);
extern int fn_82975B00(Shader_829A3388 *shader, int line, int code, const char *format, ...);

#define GROUP_KIND(packed) ((packed) & 0xfff00000)
#define GROUP_WIDTH(packed) ((packed) & 0x000fffff)

static __forceinline unsigned int FirstSource(unsigned int packed)
{
    return GROUP_KIND(packed) != 0x11000000 ? GROUP_WIDTH(packed) : 0;
}

int fn_829A3388(Shader_829A3388 *shader)
{
    Shader_829A3388 *self = shader;
    unsigned int i;
    unsigned int k;
    unsigned int j;
    unsigned int packed;
    unsigned int kind;
    unsigned int width;
    unsigned int index;
    unsigned int texCount;
    unsigned int groupCount;
    unsigned int t;
    unsigned int rows;
    int simple;
    int hr;
    Group_829A3388 **found;
    Group_829A3388 **moved;
    Group_829A3388 *group;
    Node_829A3388 *node;
    unsigned int *slot;
    unsigned int texcoordRows[6];
    int texcoordRead[6];
    int texcoordUsed[6];

    memset(texcoordRead, 0, sizeof(texcoordRead));
    memset(texcoordUsed, 0, sizeof(texcoordUsed));
    memset(texcoordRows, 0, sizeof(texcoordRows));
    simple = 1;
    found = 0;
    moved = 0;
    memset(self->samplerMap, 0xff, sizeof(self->samplerMap));
    memset(self->texcoordMap, 0xff, sizeof(self->texcoordMap));

    texCount = 0;
    for (i = 0; i < self->groupCount; i++) {
        group = self->groups[i];
        packed = group->packed;
        group->emitted = 0;
        kind = GROUP_KIND(packed);
        if (kind == 0x60000000 || kind == 0x60500000 || kind == 0x60a00000 || kind == 0x60f00000 ||
            kind == 0x72e00000 || kind == 0x60700000 || kind == 0x11000000 || kind == 0x72c00000 ||
            kind == 0x72d00000) {
            if (kind == 0x11000000)
                node = self->nodes[group->list[0]];
            else
                node = self->nodes[group->list[GROUP_WIDTH(packed)]];
            if (node->set == self->texcoordSet && node->dependent == 0) {
                t = node->texcoord;
                if (node->regType != 3) {
                    fn_82975B00(self, node->line, 0x11a1,
                                "texture loads or clips cannot be from inputs not marked TEXCOORD");
                    return 0x80004005;
                }
                if (texcoordRead[t] != 0 && self->version != 0x104)
                    simple = 0;
                texcoordRead[t] = 1;
            } else {
                simple = 0;
            }
        } else {
            width = GROUP_WIDTH(packed);
            if (width == 0 || packed == 0)
                continue;
            for (k = 0; k < group->total; k += width) {
                node = self->nodes[group->list[k]];
                if (node->set == self->texcoordSet) {
                    unsigned char regType;

                    t = node->texcoord;
                    regType = node->regType;
                    if (regType == 3) {
                        if (texcoordRead[t] != 0 && self->version != 0x104 && texcoordRows[t] == 0)
                            simple = 0;
                        texcoordRead[t] = 1;
                        texcoordUsed[t] = 1;
                        for (j = k; j < k + width; j++) {
                            rows = self->nodes[group->list[j]]->reg + 1;
                            if (rows > texcoordRows[t])
                                texcoordRows[t] = rows;
                        }
                    }
                }
            }
            texCount++;
        }
    }
    if (texCount > 16)
        simple = 0;

    for (i = 0; i < self->nodeCount; i++) {
        self->nodes[i]->marked = 0;
    }

    groupCount = self->groupCount;
    if (simple) {
        self->inputs = 0;
        self->outputs = fn_8265C940(0x800, 0x24810000);
        if (self->outputs == 0)
            return 0x8007000e;
        memset(self->outputs, 0, 0x800);
        hr = fn_8299AA08(self, self->outputs, &self->outputCount, self->groups, groupCount, 0, 0);
        if (hr < 0)
            return hr;
    } else {
        unsigned int foundCount;

        self->inputs = fn_8265C940(0x800, 0x24810000);
        if (self->inputs == 0)
            return 0x8007000e;
        self->outputs = fn_8265C940(0x800, 0x24810000);
        if (self->outputs == 0)
            return 0x8007000e;
        found = fn_8265C940(0x800, 0x24810000);
        if (found == 0)
            return 0x8007000e;
        moved = fn_8265C940(0x800, 0x24810000);
        memset(self->inputs, 0, 0x800);
        memset(self->outputs, 0, 0x800);
        memset(found, 0, 0x800);
        memset(moved, 0, 0x800);
        foundCount = 0;
        self->inputCount = 0;
        self->outputCount = 0;
        for (i = 0; i < self->groupCount; i++) {
            if (i >= 0x200) {
                fn_82975B00(self, 0, 0x11a2, "program too big");
                return 0x80004005;
            }
            group = self->groups[i];
            packed = group->packed;
            kind = GROUP_KIND(packed);
            if (kind == 0x60000000 || kind == 0x60500000 || kind == 0x60a00000 || kind == 0x72e00000 ||
                kind == 0x60700000 || kind == 0x60f00000 || kind == 0x11000000 || kind == 0x72d00000 ||
                kind == 0x72c00000) {
                index = FirstSource(packed);
                slot = &group->list[index];
                node = self->nodes[*slot];
                if (node->set == self->tempSet || node->dependent != 0) {
                    hr = fn_8299A778(self, slot, group->total - index, found, &foundCount);
                    if (hr < 0)
                        goto done;
                } else if (node->set == self->texcoordSet) {
                    if (node->regType == 3) {
                        if (texcoordUsed[node->texcoord] != 0 && self->version != 0x104) {
                            fn_82975B00(self, 0, 0x11a8,
                                        "can read from texcoord and use it for texlookup only in "
                                        "ps_1_4 and higher");
                            hr = 0x80004005;
                            goto done;
                        }
                    } else {
                        fn_82975B00(self, 0, 0x11a1,
                                    "cannot perform dependent texture read which in any way is "
                                    "based on color inputs");
                        hr = 0x80004005;
                        goto done;
                    }
                }
            }
        }
        {
            unsigned int k;

            for (k = 0; k < foundCount; k++) {
                moved[k] = found[k];
                found[k] = 0;
            }
        }
        hr = fn_8299AA08(self, self->outputs, &self->outputCount, self->groups, groupCount, 0, 0);
        if (hr < 0)
            goto done;
        for (k = 0; k < foundCount; k++) {
            moved[k]->emitted = 0;
        }
        hr = fn_8299AA08(self, self->inputs, &self->inputCount, moved, foundCount, self->outputs, self->tail);
        if (hr < 0)
            goto done;
    }

    for (i = 0; i < self->nodeCount; i++) {
        node = self->nodes[i];
        if (node->marked == 1)
            node->set = self->constSet;
    }
    hr = 0;

done:
    if (found != 0)
        fn_8265C990(found, 0x24810000);
    if (moved != 0)
        fn_8265C990(moved, 0x24810000);
    return hr;
}

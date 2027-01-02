typedef struct Decl_829A4F40 {
    unsigned int id;
    unsigned int flags;
} Decl_829A4F40;

typedef struct Node_829A4F40 {
    unsigned int flags; /* 0x00 */
    unsigned int set;   /* 0x04 */
    char pad08[8];
    unsigned int component; /* 0x10 */
    char pad14[0x24];
    unsigned int f38;       /* 0x38 */
    unsigned int dependent; /* 0x3c */
    char pad40[0x2f];
    unsigned char regType; /* 0x6f */
} Node_829A4F40;

typedef struct Group_829A4F40 {
    unsigned int packed;      /* 0x00 */
    unsigned int inputCount;  /* 0x04 */
    unsigned int *inputs;     /* 0x08 */
    unsigned int outputCount; /* 0x0c */
    unsigned int *outputs;    /* 0x10 */
    char pad14[0x10];
    int emitted; /* 0x24 */
    char pad28[0x14];
    int location; /* 0x3c */
} Group_829A4F40;

typedef struct Shader_829A4F40 {
    char pad00[8];
    unsigned int nodeCount;  /* 0x08 */
    unsigned int groupCount; /* 0x0c */
    Decl_829A4F40 **decls;   /* 0x10 */
    Node_829A4F40 **nodes;   /* 0x14 */
    Group_829A4F40 **groups; /* 0x18 */
    char pad1c[0x64];
    unsigned int texcoordSet; /* 0x80 */
    char pad84[4];
    unsigned int tempSet; /* 0x88 */
    char pad8c[0x3c];
    unsigned int version; /* 0xc8 */
    char padcc[0x10];
    int fdc; /* 0xdc */
    char padd0[0x20];
    unsigned int current;  /* 0x100 */
    Group_829A4F40 *group; /* 0x104 */
    char pad108[0x11c];
    unsigned int inputCount;  /* 0x224 */
    unsigned int outputCount; /* 0x228 */
    char pad22c[4];
    Group_829A4F40 **inputs;  /* 0x230 */
    Group_829A4F40 **outputs; /* 0x234 */
    char pad238[0x90];
    Group_829A4F40 *slots[16]; /* 0x2c8 */
    int temps[64];             /* 0x308 */
    int f408;                  /* 0x408 */
    int f40c;                  /* 0x40c */
    char pad410[0x34];
    int zeroConst; /* 0x444 */
    int oneConst;  /* 0x448 */
    int pad44c;
    int f450; /* 0x450 */
} Shader_829A4F40;

extern const char lbl_8201261C[];

extern void *memset(void *dst, int val, unsigned int size);
extern void *fn_8265C940(unsigned int size, unsigned int tag);
extern void fn_82BA02A8(void *p);
extern void fn_829639F0(void *p);
extern int fn_82964588(Shader_829A4F40 *self, const char *name, int a, int b, int c);
extern int fn_82964628(Shader_829A4F40 *self, int set, int a, int b, double val);
extern void fn_82975B00(Shader_829A4F40 *self, int loc, int code, const char *fmt, ...);
extern void fn_8294B7A8(Shader_829A4F40 *self);
extern int fn_8296E438(Shader_829A4F40 *self);
extern int fn_82996C58(Shader_829A4F40 *self);
extern int fn_82956318(Shader_829A4F40 *self);
extern int fn_82999AD0(Shader_829A4F40 *self);
extern int fn_82997208(Shader_829A4F40 *self);
extern int fn_82997370(Shader_829A4F40 *self);
extern int fn_829597C8(Shader_829A4F40 *self, int a);
extern int fn_8295A028(Shader_829A4F40 *self);
extern int fn_8295A108(Shader_829A4F40 *self);
extern int fn_829598F0(Shader_829A4F40 *self);
extern int fn_82959E40(Shader_829A4F40 *self, int a);
extern int fn_82959CA0(Shader_829A4F40 *self);
extern int fn_8294D3A8(Shader_829A4F40 *self);
extern int fn_829A2C90(Shader_829A4F40 *self);
extern int fn_829992D0(Shader_829A4F40 *self, int a);
extern int fn_82999EC0(Shader_829A4F40 *self);
extern int fn_82950048(Shader_829A4F40 *self);
extern int fn_82957790(Shader_829A4F40 *self);
extern int fn_82951540(Shader_829A4F40 *self, int a);
extern int fn_82998BB8(Shader_829A4F40 *self);
extern int fn_82957DF8(Shader_829A4F40 *self);
extern int fn_82999808(Shader_829A4F40 *self);
extern int fn_82997B30(Shader_829A4F40 *self);
extern int fn_8299B558(Shader_829A4F40 *self);
extern int fn_8299BBC8(Shader_829A4F40 *self);
extern int fn_8299BE18(Shader_829A4F40 *self);
extern unsigned int fn_8299BCA8(Shader_829A4F40 *self);
extern void fn_829A3A78(Shader_829A4F40 *self);
extern int fn_8299C1B8(Shader_829A4F40 *self, unsigned int index, int test);
extern void fn_8299B488(Shader_829A4F40 *self);
extern int fn_829A1818(Shader_829A4F40 *self, Group_829A4F40 **list, int a, unsigned int count,
                       unsigned int *out);
extern int fn_829A3BD8(Shader_829A4F40 *self);
extern int fn_8299C670(Shader_829A4F40 *self, int a);
extern int fn_8299E598(Shader_829A4F40 *self, int a, int b);
extern int fn_829A3388(Shader_829A4F40 *self);
extern int fn_829978F8(Shader_829A4F40 *self);
extern int fn_829A4190(Shader_829A4F40 *self);
extern int fn_82997F00(Shader_829A4F40 *self);
extern int fn_829A20D0(Shader_829A4F40 *self);
extern int fn_82998500(Shader_829A4F40 *self);
extern int fn_8299D770(Shader_829A4F40 *self);
extern int fn_829975C8(Shader_829A4F40 *self);
extern int fn_82996B40(Shader_829A4F40 *self);

#define GROUP_KIND(g) ((g)->packed & 0xfff00000)

int fn_829A4F40(Shader_829A4F40 *shader)
{
    Shader_829A4F40 *self = shader;
    int hr;
    int reg;
    int failed;

    reg = fn_82964588(self, lbl_8201261C, 0x311, 1, 4);
    self->zeroConst = fn_82964628(self, reg, 0, 0, 0.0);
    self->oneConst = fn_82964628(self, reg, 0, 1, 1.0);
    self->f450 = 0;

    if ((self->version & 0xffff) == 0x104) {
        unsigned int i;
        for (i = 0; i < self->groupCount; i++) {
            self->current = i;
            self->group = self->groups[i];
            if (GROUP_KIND(self->group) == 0x60700000) {
                hr = fn_82996C58(self);
                if (hr < 0)
                    goto Cleanup;
            }
        }
        fn_8294B7A8(self);
        fn_8296E438(self);
    }

    failed = 0;
    {
        unsigned int i;
        for (i = 0; self->groupCount > i; i++) {
            unsigned int j;
            unsigned int op;
            self->group = self->groups[i];
            for (j = 0; j < self->group->inputCount; j++) {
                Node_829A4F40 *node = self->nodes[self->group->inputs[j]];
                unsigned int declFlags = self->decls[node->set]->flags;
                if ((declFlags & 0x10) && !(declFlags & 0x200) && node->component == 3 &&
                    node->regType == 3 && !(GROUP_KIND(self->group) == 0x60700000 && j == 7)) {
                    failed = 1;
                    fn_82975B00(self, self->group->location, 0x11a0,
                                "cannot access texture coordinate w-component in a general way in ps_1_%i",
                                self->version & 0xff);
                    break;
                }
            }
            op = GROUP_KIND(self->group);
            if (op == 0x60600000 || op == 0x60b00000 || op == 0x60100000 || op == 0x61000000) {
                fn_82975B00(self, self->group->location, 0x11b4,
                            "cannot map expression to pixel shader instruction set");
                failed = 1;
            }
        }
    }
    if (failed)
        goto Fail;

    {
        unsigned int i;
        for (i = 0; i < self->nodeCount; i++) {
            self->nodes[i]->f38 = -1;
            if (self->nodes[i]->set == self->texcoordSet) {
                if (self->nodes[i]->regType == 1)
                    self->nodes[i]->flags = 0x14;
                if ((self->version & 0xffff) < 0x104 && self->nodes[i]->regType == 3)
                    self->nodes[i]->flags = 0x14;
            }
        }
    }

    {
        unsigned int i;
        for (i = 0; i < self->groupCount; i++) {
            unsigned int j;
            self->current = i;
            self->group = self->groups[i];
            switch (GROUP_KIND(self->group)) {
            case 0x60000000:
            case 0x60500000:
            case 0x60a00000:
            case 0x60f00000:
                for (j = 0; j < self->group->outputCount; j++) {
                    self->nodes[self->group->outputs[j]]->flags = 0x14;
                }
                break;
            }
            self->group->emitted = 0;
        }
    }

    {
        unsigned int i;
        for (i = 0; i < self->groupCount; i++) {
            self->current = i;
            self->group = self->groups[i];
            switch (GROUP_KIND(self->group)) {
            case 0x20000000:
                hr = fn_82956318(self);
                break;
            case 0x20100000:
                hr = fn_82956318(self);
                break;
            case 0x30000000:
                hr = fn_82956318(self);
                break;
            default:
                continue;
            }
            if (hr < 0)
                goto Cleanup;
        }
    }

    {
        unsigned int i;
        for (i = 0; i < self->groupCount; i++) {
            self->current = i;
            self->group = self->groups[i];
            if (GROUP_KIND(self->group) == 0x30000000) {
                hr = fn_82999AD0(self);
                if (hr < 0)
                    goto Cleanup;
            }
        }
    }

    {
        unsigned int i;
        for (i = 0; i < self->groupCount; i++) {
            self->current = i;
            self->group = self->groups[i];
            switch (GROUP_KIND(self->group)) {
            case 0x10000000:
                hr = fn_82997208(self);
                break;
            case 0x10100000:
                hr = fn_82997370(self);
                break;
            default:
                continue;
            }
            if (hr < 0)
                goto Cleanup;
        }
    }
    fn_8294B7A8(self);

    {
        unsigned int i;
        for (i = 0; i < self->groupCount; i++) {
            self->current = i;
            self->group = self->groups[i];
            switch (GROUP_KIND(self->group)) {
            case 0x10100000:
                fn_829597C8(self, 0);
                hr = fn_8295A028(self);
                break;
            case 0x20400000:
                fn_8295A108(self);
                fn_829598F0(self);
                fn_82959E40(self, 0);
                hr = fn_82959CA0(self);
                break;
            case 0x20500000:
                fn_82959CA0(self);
                hr = fn_8295A028(self);
                break;
            case 0x50000000:
                hr = fn_8294D3A8(self);
                break;
            default:
                continue;
            }
            if (hr < 0)
                goto Cleanup;
        }
    }
    fn_8294B7A8(self);

    {
        unsigned int i;
        for (i = 0; i < self->groupCount; i++) {
            self->current = i;
            self->group = self->groups[i];
            switch (GROUP_KIND(self->group)) {
            case 0x20400000:
                hr = fn_829A2C90(self);
                break;
            case 0x20500000:
                hr = fn_829A2C90(self);
                break;
            default:
                continue;
            }
            if (hr < 0)
                goto Cleanup;
        }
    }
    fn_8294B7A8(self);

    {
        unsigned int i;
        for (i = 0; i < self->groupCount; i++) {
            self->current = i;
            self->group = self->groups[i];
            if (GROUP_KIND(self->group) == 0x60f00000) {
                hr = fn_829992D0(self, 1);
                if (hr < 0)
                    goto Cleanup;
                hr = fn_829992D0(self, 0);
                if (hr < 0)
                    goto Cleanup;
            }
        }
    }
    fn_8294B7A8(self);

    {
        unsigned int i;
        for (i = 0; i < self->groupCount; i++) {
            self->current = i;
            self->group = self->groups[i];
            if (GROUP_KIND(self->group) == 0x20400000) {
                hr = fn_82999EC0(self);
                if (hr < 0)
                    goto Cleanup;
            }
        }
    }
    fn_8294B7A8(self);

    {
        unsigned int i;
        for (i = 0; i < self->groupCount; i++) {
            self->current = i;
            self->group = self->groups[i];
            switch (GROUP_KIND(self->group)) {
            case 0x20500000:
                hr = fn_82950048(self);
                break;
            case 0x70300000:
                fn_82957790(self);
                hr = fn_82951540(self, 0);
                break;
            default:
                continue;
            }
            if (hr < 0)
                goto Cleanup;
        }
    }

    {
        unsigned int groupCount = self->groupCount;
        unsigned int i;
        for (i = 0; i < groupCount; i++) {
            self->current = i;
            self->group = self->groups[i];
            hr = fn_82998BB8(self);
            if (hr < 0)
                goto Cleanup;
        }
    }
    fn_8294B7A8(self);

    hr = fn_82957DF8(self);
    if (hr < 0)
        goto Cleanup;
    hr = fn_82999808(self);
    if (hr < 0)
        goto Cleanup;
    hr = fn_82997B30(self);
    if (hr < 0)
        goto Cleanup;

    if ((self->version & 0xffff) == 0x104) {
        unsigned int numCandidates;
        unsigned int bestIndex;
        unsigned int bestScore;
        unsigned int cand;
        unsigned int inCost;
        unsigned int outCost;
        const char *errMsg;

        self->inputs = fn_8265C940(0x800, 0x24810000);
        if (self->inputs == 0)
            return 0x8007000e;
        self->outputs = fn_8265C940(0x800, 0x24810000);
        if (self->outputs == 0)
            return 0x8007000e;
        {
            Group_829A4F40 **inputs = self->inputs;
            self->outputCount = 0;
            {
                unsigned int *pInputCount = &self->inputCount;
                *pInputCount = 0;
            }
            memset(inputs, 0, 0x800);
        }
        memset(self->outputs, 0, 0x800);

        hr = fn_8299B558(self);
        if (hr < 0)
            goto Cleanup;
        hr = fn_8299BBC8(self);
        if (hr < 0)
            goto Cleanup;
        if (fn_8299BE18(self) != 0)
            goto Fail;
        numCandidates = fn_8299BCA8(self);
        if (numCandidates == -1) {
            errMsg = "shader too complex. Try reducing number of texture loads used";
            goto FailMsg;
        }
        {
            unsigned int i;
            fn_829A3A78(self);
            for (i = 0; i < 0x40; i++) {
                int idx = fn_82964628(self, self->tempSet, 0, 0, 0.0);
                self->temps[i] = idx;
                if (idx == -1) {
                    hr = 0x8007000e;
                    goto Cleanup;
                }
                self->nodes[idx]->dependent = 0;
            }
            memset(self->slots, 0, sizeof(self->slots));

            bestIndex = -1;
            bestScore = -1;
            for (cand = 0; cand < numCandidates; cand++) {
                unsigned int j;
                memset(self->inputs, 0, 0x800);
                memset(self->outputs, 0, 0x800);
                self->inputCount = 0;
                self->outputCount = 0;
                if (fn_8299C1B8(self, cand, 1)) {
                    self->f40c = 0;
                    self->f408 = 0;
                    fn_8299B488(self);
                    fn_829A1818(self, self->inputs, 6, self->inputCount, &inCost);
                    fn_829A1818(self, self->outputs, 6, self->outputCount, &outCost);
                    for (j = 0; j < 0x10; j++) {
                        Group_829A4F40 *slot = self->slots[j];
                        if (slot) {
                            fn_82BA02A8(slot);
                            fn_829639F0(slot);
                        }
                        self->slots[j] = 0;
                    }
                    hr = fn_829A3BD8(self);
                    if (hr < 0)
                        goto Cleanup;
                    if (hr != 1 && fn_8299C670(self, 0) >= 0 && fn_8299E598(self, 1, 1) >= 0) {
                        unsigned int inTex;
                        unsigned int outTex;
                        unsigned int s1;
                        unsigned int s2;
                        unsigned int score;

                        fn_829A1818(self, self->inputs, 6, self->inputCount, &inCost);
                        fn_829A1818(self, self->outputs, 6, self->outputCount, &outCost);
                        inTex = 0;
                        outTex = 0;
                        for (j = 0; j < 6; j++) {
                            if (self->inputs[j])
                                inTex++;
                            if (self->outputs[j])
                                outTex++;
                        }
                        s1 = inCost > inTex * 2 ? inCost : inTex * 2;
                        s2 = outCost > outTex * 2 ? outCost : outTex * 2;
                        score = ((inTex + inCost) ? 10 : 0) + s2 + s1;
                        if (inCost > 8)
                            score += 20;
                        if (outCost > 8)
                            score += 20;
                        if (score < bestScore) {
                            bestIndex = cand;
                            bestScore = score;
                        }
                        self->f408 = 0;
                    }
                }
            }

            memset(self->inputs, 0, 0x800);
            memset(self->outputs, 0, 0x800);
            self->inputCount = 0;
            self->outputCount = 0;
            {
                unsigned int j;
                for (j = 0; j < 0xc; j++) {
                    Group_829A4F40 *slot = self->slots[j];
                    if (slot) {
                        fn_82BA02A8(slot);
                        fn_829639F0(slot);
                    }
                    self->slots[j] = 0;
                }
            }
            if (bestIndex == -1) {
                errMsg = "program too complex to compile to ps_1_4";
            FailMsg:
                hr = 0x80004005;
                fn_82975B00(self, 0, 0x1194, errMsg);
                goto Cleanup;
            }
            {
                unsigned int j;
                fn_8299C1B8(self, bestIndex, 0);
                fn_8299B488(self);
                fn_829A3BD8(self);
                hr = fn_8299C670(self, 0);
                if (hr < 0)
                    goto Cleanup;
                hr = fn_8299E598(self, 0, 0);
                if (hr < 0)
                    goto Cleanup;
                for (j = 0; j < 6; j++) {
                    if (self->inputs[j])
                        break;
                }
                if (self->inputCount == 6 && j == 6)
                    self->inputCount = 0;
            }
        }
    } else {
        if (self->groupCount > 0x80) {
            fn_82975B00(self, 0, 0x1194, "program is order of magnitude too large to compile to ps_1_%i",
                        self->version & 0xff);
        Fail:
            hr = 0x80004005;
            goto Cleanup;
        }
        hr = fn_829A3388(self);
        if (hr < 0)
            goto Cleanup;
        if (self->inputs) {
            hr = fn_829978F8(self);
            if (hr < 0)
                goto Cleanup;
        }
        if (self->inputs && (self->version & 0xffff) != 0x104) {
            hr = fn_829A4190(self);
            if (hr < 0)
                goto Cleanup;
        }
        if (self->outputs && (self->version & 0xffff) != 0x104) {
            hr = fn_82997F00(self);
            if (hr < 0)
                goto Cleanup;
            hr = fn_829A20D0(self);
            if (hr < 0)
                goto Cleanup;
            hr = fn_82998500(self);
            if (hr < 0)
                goto Cleanup;
        }
        self->fdc = 0;
        hr = fn_8299E598(self, 0, 0);
        if (hr < 0)
            goto Cleanup;
    }

    {
        int *pFdc = &self->fdc;
        *pFdc = 1;
    }
    hr = fn_8299D770(self);
    if (hr < 0)
        goto Cleanup;
    hr = fn_829A1818(self, self->inputs, 0, self->inputCount, 0);
    if (hr < 0)
        goto Cleanup;
    hr = fn_829A1818(self, self->outputs, 0, self->outputCount, 0);
    if (hr < 0)
        goto Cleanup;
    hr = fn_829975C8(self);
    if (hr < 0)
        goto Cleanup;
    if (self->outputs && (self->version & 0xffff) != 0x104) {
        hr = fn_82996B40(self);
        if (hr < 0)
            goto Cleanup;
    }
    hr = 0;
Cleanup:
    return hr;
}

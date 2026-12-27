struct Program_82BBC618 {
    char pad000[0x81c];
    unsigned int pendingSlot; /* 0x81c */
};

struct Node_82BBC618 {
    char pad00[0x38];
    unsigned int slot; /* 0x38 */
    char pad3c[0x50 - 0x3c];
    int component; /* 0x50 */
};

struct Symbol_82BBC618 {
    char pad00[0x10];
    unsigned int slot; /* 0x10 */
    char pad14[0x20 - 0x14];
    int type; /* 0x20 */
    char pad24[0x38 - 0x24];
    Node_82BBC618 *node; /* 0x38 */
};

struct LinkageInfo_82BBC618 {
    char pad0[0x380];
    unsigned char locked[16];     /* 0x380 */
    Symbol_82BBC618 *symbols[16]; /* 0x390 */
    int types[16];                /* 0x3d0 */
    int indices[16];              /* 0x410 */
    int masks[16][4];             /* 0x450 */
    int swizzles[16][4];          /* 0x550 */
    int components[16][4];        /* 0x650 */

    void SwapInterpolators(Program_82BBC618 *program, unsigned int slotA, unsigned int slotB);
};

static __forceinline void SetInterpolator(Node_82BBC618 *node, unsigned int slot, int component)
{
    node->slot = slot;
    node->component = component;
}

void LinkageInfo_82BBC618::SwapInterpolators(Program_82BBC618 *program, unsigned int slotA,
                                             unsigned int slotB)
{
    int tmp;
    int i;
    Symbol_82BBC618 *sym;

    if (this->locked[slotA] != 0 || this->locked[slotB] != 0) {
        return;
    }

    tmp = this->types[slotB];
    this->types[slotB] = this->types[slotA];
    this->types[slotA] = tmp;

    tmp = this->indices[slotB];
    this->indices[slotB] = this->indices[slotA];
    this->indices[slotA] = tmp;

    for (i = 0; i < 4; i++) {
        tmp = this->masks[slotB][i];
        this->masks[slotB][i] = this->masks[slotA][i];
        this->masks[slotA][i] = tmp;
    }

    for (i = 0; i < 4; i++) {
        tmp = this->swizzles[slotB][i];
        this->swizzles[slotB][i] = this->swizzles[slotA][i];
        this->swizzles[slotA][i] = tmp;
    }

    for (i = 0; i < 4; i++) {
        tmp = this->components[slotB][i];
        this->components[slotB][i] = this->components[slotA][i];
        this->components[slotA][i] = tmp;
    }

    sym = this->symbols[slotB];
    this->symbols[slotB] = this->symbols[slotA];
    this->symbols[slotA] = sym;

    if (this->symbols[slotA] != 0) {
        Symbol_82BBC618 *symA = this->symbols[slotA];
        symA->slot = slotA;
        if (symA->node != 0) {
            SetInterpolator(symA->node, slotA, symA->type);
        }
    }

    if (this->symbols[slotB] != 0) {
        Symbol_82BBC618 *symB = this->symbols[slotB];
        symB->slot = slotB;
        if (symB->node != 0) {
            SetInterpolator(symB->node, slotB, symB->type);
        }
    }

    if (this->symbols[slotA] != 0 && this->symbols[slotA]->type == 0x12) {
        program->pendingSlot = slotA;
    }

    if (this->symbols[slotB] != 0 && this->symbols[slotB]->type == 0x12) {
        program->pendingSlot = slotB;
    }
}

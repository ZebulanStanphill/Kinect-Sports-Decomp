typedef struct Link_82AB0AC8 {
    const unsigned int *previous;
    const unsigned int *instruction;
} Link_82AB0AC8;

typedef struct Input_82AB0AC8 {
    int used;
    int unused;
} Input_82AB0AC8;

typedef struct State_82AB0AC8 {
    unsigned char pad0[0x20];
    Input_82AB0AC8 inputs[16]; /* 0x020 */
    unsigned int pad1;         /* 0x0a0 */
    unsigned int texcoords[8]; /* 0x0a4 */
    unsigned int textureMask;  /* 0x0c4 */
    Link_82AB0AC8 links[28];   /* 0x0c8 */
    unsigned int linkCount;    /* 0x1a8 */
    unsigned int pad2;         /* 0x1ac */
    const unsigned int *last;  /* 0x1b0 */
} State_82AB0AC8;

typedef struct Context_82AB0AC8 {
    unsigned int pad0;
    unsigned int textureCount; /* 0x04 */
    unsigned int samplerCount; /* 0x08 */
    unsigned int samplerMask;  /* 0x0c */
    State_82AB0AC8 *state;     /* 0x10 */
} Context_82AB0AC8;

extern void fn_82A29A38(void);

void fn_82AB0AC8(unsigned int version, const unsigned int **input, Context_82AB0AC8 *context)
{
    State_82AB0AC8 *state = context->state;
    const unsigned int *cursor;
    unsigned int opcode;
    unsigned int token;
    unsigned int index;
    unsigned int type;
    unsigned int count;

    if (version >= 0xffff0200) {
        fn_82A29A38();
    }
    cursor = *input;
    if (state->last != 0 && (*cursor & 0x40000000) != 0) {
        if (state->linkCount >= 28) {
            fn_82A29A38();
        }
        state->links[state->linkCount].previous = state->last;
        state->links[state->linkCount].instruction = cursor;
        state->linkCount++;
    }
    state->last = cursor;
    opcode = ((const unsigned short *)cursor)[1];
    token = *++cursor;
    if (token & 0x80000000) {
        int sampler;
        int texcoord;
        int texture;

        ++cursor;
        type = ((token & 0x1800) | ((token >> 20) & 0x700)) >> 8;
        index = token & 0x7ff;
        sampler = 0;
        texcoord = 0;
        texture = 0;
        if (version < 0xffff0104) {
            switch (opcode) {
            case 0x42:
            case 0x43:
            case 0x44:
            case 0x48:
            case 0x4a:
            case 0x4c:
            case 0x4d:
            case 0x53:
                sampler = 1;
            case 0x54:
            case 0x55:
            case 0x56:
                texcoord = 1;
            case 0x40:
            case 0x41:
            case 0x47:
            case 0x49:
                texture = 1;
                break;
            case 0x45:
            case 0x46:
            case 0x52:
                sampler = 1;
                texcoord = 1;
                break;
            default:
                if (type == 3) {
                    texcoord = 1;
                }
                break;
            }
            if (index >= 8) {
                fn_82A29A38();
            }
            if (type == 3) {
                if (sampler) {
                    context->samplerMask |= 1 << index;
                    if (index >= 32) {
                        fn_82A29A38();
                    }
                    count = index + 1;
                    if (count < context->samplerCount) {
                        count = context->samplerCount;
                    }
                    context->samplerCount = count;
                }
                if (texture) {
                    state->textureMask |= 1 << index;
                    count = index + 1;
                    if (count < context->textureCount) {
                        count = context->textureCount;
                    }
                    context->textureCount = count;
                }
                if (texcoord) {
                    state->texcoords[index] = index + 6;
                }
            }
        } else {
            if (version != 0xffff0104) {
                fn_82A29A38();
            }
            switch (opcode) {
            case 0x41:
                if (type == 3) {
                    count = index + 1;
                    if (count < context->textureCount) {
                        count = context->textureCount;
                    }
                    context->textureCount = count;
                }
                break;
            case 0x42:
                context->samplerMask |= 1 << index;
                if (index >= 32) {
                    fn_82A29A38();
                }
                count = index + 1;
                if (count < context->samplerCount) {
                    count = context->samplerCount;
                }
                context->samplerCount = count;
                break;
            }
        }
        for (token = *cursor; token & 0x80000000; token = *++cursor) {
            index = token & 0x7ff;
            type = ((token & 0x1800) | ((token >> 20) & 0x700)) >> 8;
            if (type == 3) {
                if (state->texcoords[index] == 0) {
                    if (index >= 8) {
                        fn_82A29A38();
                    }
                    count = index + 1;
                    if (count < context->textureCount) {
                        count = context->textureCount;
                    }
                    context->textureCount = count;
                    state->textureMask |= 1 << index;
                }
            } else if (type == 1) {
                if (index >= 16) {
                    fn_82A29A38();
                }
                state->inputs[index].used = 1;
            }
        }
    }
    *input = cursor;
}

typedef unsigned int size_t;
void *memset(void *dst, int value, size_t size);

extern const unsigned int lbl_8315BD28[8][4];

typedef struct Input_829957F0 {
    int unused;
    int source;
    int reserved[2];
    unsigned int lane;
} Input_829957F0;

typedef struct Source_829957F0 {
    int unused;
    unsigned int flags;
} Source_829957F0;

typedef struct ErrorContext_829957F0 {
    char pad0[0x3c];
    void *node;
} ErrorContext_829957F0;

typedef struct State_829957F0 {
    char pad0[0x10];
    Source_829957F0 **sources;
    Input_829957F0 **inputs;
    char pad18[0x54];
    unsigned int pad6c_0 : 2;
    int checkTable : 1;
    unsigned int pad6c_3 : 29;
    char pad70[0x94];
    ErrorContext_829957F0 *ctx;
} State_829957F0;

extern int fn_82975B00(State_829957F0 *self, void *object, int kind, const char *format, ...);

static __forceinline int RowMatches(const int *lanes, unsigned int row)
{
    unsigned int j;

    for (j = 0; j < 4; ++j) {
        if (lanes[j] != -1 && (unsigned int)lanes[j] != lbl_8315BD28[row][j]) {
            return 0;
        }
    }
    return 1;
}

int fn_829957F0(State_829957F0 *state, const int *indices, unsigned int count, unsigned int mask,
                unsigned int *result)
{
    int firstIndex = *indices;
    Input_829957F0 *first = state->inputs[firstIndex];
    unsigned int channelCount = 0;
    unsigned int i;
    unsigned int shift;
    unsigned int swizzle;
    int channels[4];
    int lanes[4];
    const int *outLanes;

    if (state->sources[first->source]->flags & 0x80) {
        *result = 0xe40000;
        return 0;
    }
    if (mask & 0x10000) {
        channels[channelCount++] = 0;
    }
    if (mask & 0x20000) {
        channels[channelCount++] = 1;
    }
    if (mask & 0x40000) {
        channels[channelCount++] = 2;
    }
    if (mask & 0x80000) {
        channels[channelCount++] = 3;
    }
    if (count > channelCount) {
        count = channelCount;
    }
    if (state->checkTable) {
        memset(lanes, 0xff, sizeof(lanes));
    } else {
        for (i = 0; i < count; ++i) {
            if (state->inputs[firstIndex]->lane != state->inputs[indices[i]]->lane) {
                break;
            }
        }
        if (i < count) {
            for (i = 0; i < 4; ++i) {
                lanes[i] = i;
            }
        } else {
            for (i = 0; i < 4; ++i) {
                lanes[i] = first->lane;
            }
        }
    }
    for (i = 0; i < count; ++i) {
        lanes[channels[i]] = state->inputs[indices[i]]->lane;
    }
    if (state->checkTable) {
        unsigned int row;

        outLanes = 0;
        for (row = 0; row < 8; ++row) {
            if (RowMatches(lanes, row)) {
                outLanes = (const int *)lbl_8315BD28[row];
                break;
            }
        }
        if (outLanes == 0) {
            fn_82975B00(state, state->ctx->node, 0x12d2, "internal error: invalid swizzle found");
            return (int)0x80004005;
        }
    } else {
        outLanes = lanes;
    }
    swizzle = 0;
    for (i = 0, shift = 16; i < 4; ++i, shift += 2) {
        swizzle |= (unsigned int)outLanes[i] << shift;
    }
    *result = swizzle;
    return 0;
}

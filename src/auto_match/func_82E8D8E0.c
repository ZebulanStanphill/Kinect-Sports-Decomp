typedef struct {
    unsigned char *types;
    int unused[2];
    int *scores;
} Map;

typedef struct {
    char pad[0x18];
    Map *map;
} Frame;

typedef struct {
    char pad[0x94];
    int flag;
    char rest[0x114 - 0x98];
} Block;

typedef struct {
    char pad[0x2d0];
    unsigned width, height;
    char pad2[0x1e54 - 0x2d8];
    Block *blocks;
    char pad3[0x6d54 - 0x1e58];
    int interlace;
    char pad4[0x6d8c - 0x6d58];
    int mode;
    char pad5[0x7b38 - 0x6d90];
    int paired;
    int unused;
    Frame *frame;
} Decoder;

#define TEST(i) (dec->frame->map->scores[i] + bias[dec->frame->map->types[i]] > -1)
#define EDGE(i)                                                                                              \
    if (dec->mode == 2) {                                                                                    \
        if (TEST(i))                                                                                         \
            block->flag = 1;                                                                                 \
        else                                                                                                 \
            block->flag = 0;                                                                                 \
    } else                                                                                                   \
        block->flag = dec->mode
#define LINE(i)                                                                                              \
    if (dec->mode == 2) {                                                                                    \
        if (TEST(i))                                                                                         \
            block->flag = 1;                                                                                 \
        else if (TEST((i) - 1) && TEST((i) + 1))                                                             \
            block->flag = 1;                                                                                 \
        else                                                                                                 \
            block->flag = 0;                                                                                 \
    } else                                                                                                   \
        block->flag = dec->mode
#define INDEX(y, x) ((y) * dec->width + (x))
#define AT(y, x) TEST(INDEX(y, x))
#define VOTE(y, x) (AT(y, x) ? 1 : 0)

/* Process the border separately. Interior blocks can also be enabled by
 * two adjacent blocks, or four votes when the rows are paired. */
void fn_82E8D8E0(Decoder *dec)
{
    int bias[3] = {1000, 0, 0};
    Block *block = dec->blocks;
    int x, y;
    EDGE(INDEX(0, 0));
    ++block;
    for (x = 1; x < dec->width - 1; ++block, ++x) {
        LINE(INDEX(0, x));
    }
    EDGE(INDEX(0, dec->width - 1));
    ++block;
    for (y = 1; y < dec->height - 1; ++y) {
        EDGE(y * dec->width);
        ++block;
        for (x = 1; x < dec->width - 1; ++block, ++x) {
            if (dec->mode == 2) {
                if (dec->interlace && dec->paired) {
                    if (AT(2 * y, x) || AT(2 * y + 1, x))
                        block->flag = 1;
                    else if (VOTE(2 * y, x - 1) + VOTE(2 * y + 1, x - 1) + VOTE(2 * y - 1, x) +
                                 VOTE(2 * y - 2, x) + VOTE(2 * y, x + 1) + VOTE(2 * y + 1, x + 1) +
                                 VOTE(2 * y + 2, x) + VOTE(2 * y + 3, x) >=
                             4)
                        block->flag = 1;
                    else
                        block->flag = 0;
                } else {
                    if (AT(y, x))
                        block->flag = 1;
                    else if (VOTE(y, x - 1) + VOTE(y - 1, x) + VOTE(y, x + 1) + VOTE(y + 1, x) >= 2)
                        block->flag = 1;
                    else
                        block->flag = 0;
                }
            } else
                block->flag = dec->mode;
        }
        EDGE(INDEX(y, dec->width - 1));
        ++block;
    }
    EDGE((dec->height - 1) * dec->width);
    ++block;
    for (x = 1; x < dec->width - 1; ++block, ++x) {
        LINE(INDEX(dec->height - 1, x));
    }
    EDGE(dec->height * dec->width - 1);
}

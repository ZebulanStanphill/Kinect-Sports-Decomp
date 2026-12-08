typedef struct Format_8284C6E0 {
    int type;          /* 0x00 */
    int blockWidth;    /* 0x04 */
    int blockHeight;   /* 0x08 */
    int bytesPerBlock; /* 0x0c */
} Format_8284C6E0;

extern void fn_8284C428(unsigned int width, unsigned int height, int level, unsigned int *levelWidth,
                        unsigned int *levelHeight);
extern int fn_8284C528(unsigned int width, Format_8284C6E0 *format, int level);

int fn_8284C6E0(unsigned int width, unsigned int height, Format_8284C6E0 *format, int level)
{
    unsigned int levelHeight = 0;
    unsigned int levelWidth = 0;
    int pitch;
    unsigned int rows;

    fn_8284C428(width, height, level, &levelWidth, &levelHeight);
    pitch = fn_8284C528(width, format, level);
    rows = ((levelHeight + format->blockHeight - 1) & ~(format->blockHeight - 1)) / format->blockHeight;
    return (((rows + 31) & ~31) * pitch + 0xfff) & ~0xfff;
}

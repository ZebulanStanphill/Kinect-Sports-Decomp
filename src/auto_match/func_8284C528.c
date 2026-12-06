typedef struct Entry_8284C5C8 {
    unsigned int key;
    unsigned int blockWidth;
    unsigned int blockHeight;
    unsigned int bytesPerBlock;
} Entry_8284C5C8;

extern unsigned int fn_8280A620(unsigned int n);
extern int fn_8284C480(unsigned int code);

unsigned int fn_8284C528(unsigned int width, Entry_8284C5C8 *info, int shift)
{
    int count;
    unsigned int blocks;
    unsigned int size;

    if (shift != 0) {
        count = fn_8280A620(width) >> shift;
    } else {
        count = width;
    }
    if (count < 1) {
        count = 1;
    }
    blocks = ((count + info->blockWidth - 1) & ~((int)info->blockWidth - 1)) / info->blockWidth;
    size = ((blocks + 0x1f) & ~0x1f) * info->bytesPerBlock;
    if (fn_8284C480(info->key) != 0) {
        size = (size + 0xff) & ~0xff;
    }
    return size;
}

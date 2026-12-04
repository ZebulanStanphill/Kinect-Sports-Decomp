typedef struct PathParts_82A204C8 {
    const char *directory;        /* 0x0 */
    unsigned int directoryLength; /* 0x4 */
    const char *name;             /* 0x8 */
    unsigned int nameLength;      /* 0xc */
    const char *extension;        /* 0x10 */
    unsigned int extensionLength; /* 0x14 */
} PathParts_82A204C8;

extern int fn_82A20370(const char **cursor, unsigned int *remaining, char delimiter);

void fn_82A204C8(const char *cursor, unsigned int remaining, PathParts_82A204C8 *parts)
{
    fn_82A20370(&cursor, &remaining, ':');
    parts->directory = cursor;
    while (fn_82A20370(&cursor, &remaining, '\\')) {
    }
    parts->name = cursor;
    parts->nameLength = remaining;
    parts->directoryLength = cursor - parts->directory;
    if (fn_82A20370(&cursor, &remaining, '.')) {
        parts->extension = cursor;
        parts->extensionLength = remaining;
    } else {
        parts->extension = 0;
        parts->extensionLength = 0;
    }
}

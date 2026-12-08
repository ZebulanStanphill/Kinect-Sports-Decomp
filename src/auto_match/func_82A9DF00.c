typedef struct Command_82A9DF00 {
    unsigned int index; /* 0x00 */
    unsigned int value; /* 0x04 */
    unsigned int count; /* 0x08 */
    unsigned int flags; /* 0x0c */
} Command_82A9DF00;

extern void *memset(void *, int, unsigned int);
extern void fn_82A9CAB8(void *, Command_82A9DF00 *);

static __forceinline int Status(int *state)
{
    int *self = state;
    return *self;
}

void fn_82A9DF00(char *self, int index, int value, unsigned int mode, int count, int high,
                 unsigned int second, unsigned int third, int extra)
{
    if (Status((int *)(self + 0x90)) >= 0) {
        Command_82A9DF00 command;
        memset(&command, 0, sizeof(command));
        (*(*(unsigned int ***)(self + 0x48)))[index * 4] |= 0x80000000;
        command.index = index;
        command.value = value;
        command.count = count;
        command.flags = (command.flags & 0x7fffffff) | (high << 31);
        command.flags = (command.flags & 0x800001ff) |
                        (((((second & 1) << 1) | (third & 1)) << 13 | (extra & 0x1fff)) << 7 | (mode & 0x7f))
                            << 9;
        fn_82A9CAB8(*(void **)(self + 0x44), &command);
    }
}

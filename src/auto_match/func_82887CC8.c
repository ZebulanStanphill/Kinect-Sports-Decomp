typedef struct Channel_82887CC8 {
    char reserved00[0x18];
    int sequence; /* 0x18 */
} Channel_82887CC8;

extern void *fn_82887BE8(void);
extern char *fn_82887B28(void *enabled, int *key);

unsigned char fn_82887CC8(Channel_82887CC8 **channels, int index, int phase)
{
    if (*fn_82887B28(fn_82887BE8(), &index) == 0) {
        return 1;
    }
    return phase == channels[index]->sequence + 1;
}

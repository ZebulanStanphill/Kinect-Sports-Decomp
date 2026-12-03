void *memset(void *dst, int value, unsigned int size);

typedef struct Info_82A0FB10 {
    unsigned int words[6];
} Info_82A0FB10;

typedef struct Source_82A0FB10 {
    char pad0[0x1c];
    Info_82A0FB10 info; /* 0x1c */
} Source_82A0FB10;

typedef struct Message_82A0FB10 {
    int type;           /* 0x00 */
    Info_82A0FB10 info; /* 0x04 */
} Message_82A0FB10;

extern void fn_82645CF8(void *target, int type, void *data, unsigned int size);

void fn_82A0FB10(void *target, Source_82A0FB10 *source)
{
    Message_82A0FB10 message;

    memset(&message, 0, sizeof(message));
    message.type = 0;
    message.info = source->info;
    fn_82645CF8(target, 5, &message, sizeof(message));
}

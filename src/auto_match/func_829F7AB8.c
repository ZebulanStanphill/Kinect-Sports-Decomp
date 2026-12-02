#pragma pack(push, 4)

typedef struct Info_829F7AB8 {
    unsigned int words[6];
} Info_829F7AB8;

typedef struct Extra_829F7AB8 {
    unsigned int words[10];
} Extra_829F7AB8;

typedef struct Header_829F7AB8 {
    char pad0[0x18];
    unsigned __int64 id; /* 0x18 */
} Header_829F7AB8;

typedef struct Source_829F7AB8 {
    char pad0[0x1c];
    Info_829F7AB8 info; /* 0x1c */
} Source_829F7AB8;

typedef struct Message_829F7AB8 {
    int type;               /* 0x00 */
    unsigned __int64 id;    /* 0x04 */
    Info_829F7AB8 infos[6]; /* 0x0c */
    Extra_829F7AB8 extra0;  /* 0x9c */
    Extra_829F7AB8 extra1;  /* 0xc4 */
} Message_829F7AB8;

#pragma pack(pop)

void *memset(void *dst, int value, unsigned int size);
extern void fn_82645CF8(void *target, int type, void *data, unsigned int size);

static __forceinline void SetInfo(Info_829F7AB8 *info, Source_829F7AB8 *source)
{
    int i;

    if (source != 0) {
        *info = source->info;
    } else {
        for (i = 0; i < 6; i++)
            info->words[i] = 0;
    }
}

static __forceinline void SetExtra(Extra_829F7AB8 *dst, Extra_829F7AB8 *src)
{
    int i;

    if (src != 0) {
        *dst = *src;
    } else {
        for (i = 0; i < 10; i++)
            dst->words[i] = 0;
    }
}

void fn_829F7AB8(void *target, Header_829F7AB8 *header, Source_829F7AB8 *a, Source_829F7AB8 *b,
                 Source_829F7AB8 *c, Source_829F7AB8 *d, Source_829F7AB8 *e, Source_829F7AB8 *f,
                 Extra_829F7AB8 *g, Extra_829F7AB8 *h)
{
    Message_829F7AB8 message;

    memset(&message, 0, sizeof(message));
    message.type = 0;
    message.id = header->id;
    SetInfo(&message.infos[0], a);
    SetInfo(&message.infos[1], b);
    SetInfo(&message.infos[2], c);
    SetInfo(&message.infos[3], d);
    SetInfo(&message.infos[4], e);
    SetInfo(&message.infos[5], f);
    SetExtra(&message.extra0, g);
    SetExtra(&message.extra1, h);
    fn_82645CF8(target, 0, &message, sizeof(message));
}

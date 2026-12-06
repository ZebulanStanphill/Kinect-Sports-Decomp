/* Dispatches a message to its channel's handler when the handler's kind matches the expected one:
   type 2 messages carry their payload at 0x20, type 4 at 0x30, any other type is refused. */
typedef struct Message_82DF6E88 {
    unsigned char type;
    unsigned char channel;
} Message_82DF6E88;

typedef struct System_82DF6E88 System_82DF6E88;

typedef void (*Handler_82DF6E88)(Message_82DF6E88 *message, void *payload, int context, int arg,
                                 System_82DF6E88 *system);

typedef struct Channel_82DF6E88 {
    Handler_82DF6E88 handler; /* 0x00 */
    char pad4[0x24];
    void *kindTag; /* 0x28 */
    char pad2c[0x24];
} Channel_82DF6E88;

struct System_82DF6E88 {
    char pad0[0x16b4];
    Channel_82DF6E88 channels[]; /* 0x16b4, one per channel id */
};

typedef struct Owner_82DF6E88 {
    System_82DF6E88 *system;
} Owner_82DF6E88;

extern int fn_82DF6BF0(void *kindTag);

int fn_82DF6E88(int kind, Owner_82DF6E88 *owner, int context, int arg, Message_82DF6E88 *message)
{
    void *payload;
    int type = message->type;
    System_82DF6E88 *system;
    Channel_82DF6E88 *channel;

    switch (type) {
    case 2:
        payload = (char *)message + 0x20;
        break;
    case 4:
        payload = (char *)message + 0x30;
        break;
    default:
        return 1;
    }
    system = owner->system;
    channel = &system->channels[message->channel];
    if (fn_82DF6BF0(channel->kindTag) == kind && kind != 0) {
        channel->handler(message, payload, context, arg, system);
        return 0;
    }
    return 1;
}

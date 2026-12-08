typedef struct Command_82568980 {
    char pad0[0xc];
    unsigned short type; /* 0xc */
} Command_82568980;

typedef struct Handler_82568980 {
    int flags;
    void (*execute)(Command_82568980 *command);
} Handler_82568980;

typedef struct Buffer_82568980 {
    char pad00[0x1c];
    Command_82568980 *commands; /* 0x1c */
} Buffer_82568980;

typedef struct Player_82568980 {
    char pad00[0x70];
    Command_82568980 *last; /* 0x70 */
    char pad74[0x5c];
    Buffer_82568980 *buffer; /* 0xd0 */
    char padd4[0x1c];
    int f0;                  /* 0xf0 */
    int f4;                  /* 0xf4 */
} Player_82568980;

extern Handler_82568980 lbl_831C03E8[];
extern int lbl_821CAB38[];

extern void fn_825BC908(Command_82568980 *commands);

void fn_82568980(Player_82568980 *self)
{
    Command_82568980 *commands = self->buffer->commands;
    Command_82568980 *result = 0;

    self->f0 = 0;
    self->f4 = 0;
    if (commands != 0) {
        Command_82568980 *command;

        for (command = commands; command->type != 0;
             command = (Command_82568980 *)((char *)command + lbl_821CAB38[command->type])) {
            if (lbl_831C03E8[command->type].execute != 0) {
                lbl_831C03E8[command->type].execute(command);
            }
        }
        fn_825BC908(commands);
        result = commands;
    }
    self->last = result;
}

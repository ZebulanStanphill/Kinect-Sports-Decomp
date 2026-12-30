typedef int (*Handler)(const char *);

typedef struct Command {
    char name[64];
    Handler handler;
} Command;

extern int fn_82656078(const char *);
extern int fn_82656090(const char *);
extern int fn_826560A8(const char *);
extern int fn_826560E0(const char *);
extern int fn_82656138(const char *);
extern int fn_82656198(const char *);
extern int fn_82656180(const char *);
extern unsigned strlen(const char *);
extern int strncmp(const char *, const char *, unsigned);
extern char *strncpy(char *, const char *, unsigned);

int fn_826561B0(const char *input, char *response, unsigned size)
{
    const char *cmd = input + 6;
    int result = 0x82da0007;
    Command commands[] = {{"{Connect}", fn_82656078},
                          {"{Disconnect}", fn_82656090},
                          {"{Version}", fn_826560A8},
                          {"{LimitCaptureSize}", fn_826560E0},
                          {"{BeginCaptureFileCreation}", fn_82656138},
                          {"{EndCaptureFileCreation}", fn_82656198},
                          {"{BeginCapture}", fn_82656180},
                          {"{EndCapture}", fn_82656198}};
    unsigned i;
    int ok = 0;
    for (i = 0; i < 8; i++) {
        unsigned len = strlen(commands[i].name);
        if (strncmp(cmd, commands[i].name, len) == 0) {
            ok = commands[i].handler(cmd + len + 1);
            result = 0x02da0000;
            break;
        }
    }
    strncpy(response, ok ? "PIX!OK" : "PIX!NO", size);
    return result;
}

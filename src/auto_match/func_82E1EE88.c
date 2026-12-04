/* Vince telemetry log: writes the log's opening record. A Unicode log starts with its byte order mark; the
   record carries the project and build from the settings, the machine name, the start time, the Vince
   version, the game session id and the sequence number. */

typedef struct Settings_82E1EE88 Settings_82E1EE88;

typedef struct Config_82E1EE88 {
    unsigned char pad00[0x8];
    Settings_82E1EE88 *settings; /* 0x08 */
} Config_82E1EE88;

typedef struct Session_82E1EE88 {
    unsigned char pad00[0x4];
    int sequenceNumber; /* 0x04 */
} Session_82E1EE88;

typedef struct Log_82E1EE88 {
    unsigned char pad00[0xd];
    unsigned char unicode; /* 0x0d */
    unsigned char pad0e[0x46];
    Session_82E1EE88 *session; /* 0x54 */
} Log_82E1EE88;

extern const char lbl_82005EA4[]; /* "String" */
extern const char lbl_8202F488[]; /* "int" */
extern const char lbl_8214BA28[]; /* "SequenceNumber" */

extern void fn_82E1EC90(Log_82E1EE88 *log, const void *data, unsigned int size);
extern Config_82E1EE88 *fn_82E1D550(void);
extern const char *fn_82E1DE08(Settings_82E1EE88 *settings, const char *key, const char *fallback);
extern char *fn_82E20380(void);
extern void fn_82E1E680(Log_82E1EE88 *log, const char *name);
extern void fn_82E1E4A0(Log_82E1EE88 *log, const char *name, const char *type, const char *value);
extern void fn_82E1E5E0(Log_82E1EE88 *log, const char *name, const char *type, unsigned long value);
extern void fn_82E1E590(Log_82E1EE88 *log, const char *name, const char *type, int value);
extern const char *fn_82610EF0(Session_82E1EE88 *session);
extern unsigned long fn_8240D930(void);
extern void fn_82E1EDA0(Log_82E1EE88 *log);
extern void fn_8265CAA0(void *block);

void fn_82E1EE88(Log_82E1EE88 *log)
{
    Settings_82E1EE88 *settings;
    const char *project;
    const char *build;
    char *dateTime;

    if (log->unicode) {
        unsigned char byteOrderMark[2];
        byteOrderMark[0] = 0xfe;
        byteOrderMark[1] = 0xff;
        fn_82E1EC90(log, byteOrderMark, 2);
    }

    settings = fn_82E1D550()->settings;
    project = fn_82E1DE08(settings, "Project", "Unknown");
    build = fn_82E1DE08(settings, "Build", "Unknown");
    dateTime = fn_82E20380();

    fn_82E1E680(log, "LogStart");
    fn_82E1E4A0(log, "Project", lbl_82005EA4, project);
    fn_82E1E4A0(log, "Build", lbl_82005EA4, build);
    fn_82E1E4A0(log, "Machine", lbl_82005EA4, fn_82610EF0(log->session));
    fn_82E1E4A0(log, "DateTime", lbl_82005EA4, dateTime);
    fn_82E1E4A0(log, "VinceVersion", lbl_82005EA4, "02.03.08.0801");
    fn_82E1D550();
    fn_82E1E5E0(log, "GameSessionID", "DWORD", fn_8240D930());
    fn_82E1E590(log, lbl_8214BA28, lbl_8202F488, log->session->sequenceNumber - 1);
    fn_82E1EDA0(log);

    if (dateTime) {
        fn_8265CAA0(dateTime);
    }
}

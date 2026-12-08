typedef int (*MonitorCallback_82657E40)(int code, void *data);

typedef struct Device_82657E40 {
    unsigned char pad0[0x5e7c];
    unsigned char flags; /* 0x5e7c */
} Device_82657E40;

extern unsigned *__imp_KeCertMonitorData;
extern unsigned *__imp_KeDebugMonitorData;
extern int xboxkrnl_sprintf(char *buffer, const char *format, ...);
extern int fn_82656DF8(void);
extern void fn_82657168(void);
extern void fn_82657578(void);
extern unsigned char lbl_83275D94;
extern unsigned char lbl_83275D95;
extern unsigned char lbl_83275D97;

void fn_82657E40(Device_82657E40 *device)
{
    char message[0x100];
    MonitorCallback_82657E40 callback;
    unsigned cert;

    if (lbl_83275D97 == 0)
        return;
    if ((device->flags & 0x10) == 0) {
        xboxkrnl_sprintf(message, "%s 0x%08X", "PIX!{CaptureFileCreationEnded}",
                         fn_82656DF8() ? 0 : 0x80004005);
        cert = *__imp_KeCertMonitorData;
        if (cert != 0) {
            callback = *(MonitorCallback_82657E40 *)cert;
            if (callback == 0)
                return;
        } else {
            if (*__imp_KeDebugMonitorData == 0)
                return;
            callback = *(MonitorCallback_82657E40 *)(*__imp_KeDebugMonitorData + 0x18);
        }
        callback(0x1b, message);
    } else if (lbl_83275D94 != 0) {
        fn_82657168();
    } else if (lbl_83275D95 != 0) {
        fn_82657578();
    }
}

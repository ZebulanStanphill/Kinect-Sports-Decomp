typedef struct Session_8224FB78 {
    char pad0[0x28];
    char *config;
    char *request;
    int user;
    int mode;
    unsigned int joinAttempts;
    unsigned int setupAttempts;
    unsigned char done;
} Session_8224FB78;

extern unsigned int fn_823AB470(int device);
extern void fn_82512308(void);
extern void fn_82593A50(void *device);
extern void fn_82519EF0(void *config, unsigned int *value);
extern void fn_8251A108(void *request, void *config);
extern void fn_82521120(void *request);
extern unsigned int *fn_828BB4B8(unsigned int *out, int user);
extern void *fn_828EB518(unsigned int index);
extern void *lbl_83265988;
extern unsigned char lbl_832659D4;
extern int lbl_83265A58;
extern void *lbl_83265A5C;

void fn_8224FB78(Session_8224FB78 *self)
{
    void *initial = lbl_83265988;
    if (initial && (self->mode != 2 || fn_823AB470((int)initial) == 2)) {
        if (self->setupAttempts) {
            unsigned int value[8];
            char *request;
            char *config;
            int mode;

            fn_82519EF0(self->config, fn_828BB4B8(value, self->user));
            *(int *)(self->config + 0) = 0;
            *(int *)(self->config + 0x24) = 2;
            *(int *)(self->config + 0x28) = 0;
            *(int *)(self->config + 0x2c) = 8;
            request = self->request;
            config = self->config;
            mode = self->mode;
            fn_82521120(request);
            *(int *)request = mode;
            request[0x4d] = 0;
            request[0x54] = 1;
            request[0x4] = 1;
            *(int *)(request + 0x50) = 0;
            if (config) {
                request[0x4c] = 1;
                fn_8251A108(request + 0xc, config);
            } else {
                request[0x4c] = 0;
            }
            --self->setupAttempts;
            return;
        }
    } else {
        void *current = lbl_83265988;
        if (lbl_832659D4 || lbl_83265A58 == 1 || lbl_83265A5C)
            return;
        if (self->joinAttempts) {
            if (initial == 0) {
                int index;
                for (index = 0; index < 4; ++index) {
                    void *device;
                    if (index == 0xff) {
                        device = current;
                    } else {
                        device = fn_828EB518(index);
                        current = lbl_83265988;
                    }
                    if (device) {
                        fn_82593A50(device);
                        break;
                    }
                }
            } else {
                fn_82512308();
            }
            --self->joinAttempts;
            return;
        }
    }
    self->done = 1;
}

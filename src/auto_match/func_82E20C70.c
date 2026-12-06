#include <stdio.h>
#include <string.h>

typedef struct UploadControl_82E20C70 {
    unsigned char pad0[2];
    unsigned char loaded; /* 0x02 */
    unsigned char pad3;
    int version; /* 0x04 */
} UploadControl_82E20C70;

extern const char lbl_8214B914[];
extern const char lbl_8214BA14[];

extern void fn_82E20B48(UploadControl_82E20C70 *control);
extern FILE *fn_82E20270(const char *path, const char *mode, int flags);
extern int fn_82F68320(FILE *file);
extern int fn_82F67FE8(const char *text, const char *format, ...);
extern void *fn_82E20790(UploadControl_82E20C70 *control, const char *name);
extern void fn_82E205A0(void *entry, const char *value);
extern void fn_82E205F8(void *entry, const char *value);

int fn_82E20C70(UploadControl_82E20C70 *control)
{
    FILE *file;
    int result;

    if (control->loaded) {
        return 1;
    }
    fn_82E20B48(control);
    file = fn_82E20270("UploadControl.dat", "rt", 1);
    result = 0;
    {
        void *entry = 0;
        int done = 1;
        int index = 0;
        unsigned char ok;
        char line[256] = {0};
        unsigned int length;

        if (file != 0) {
            ok = 1;
            do {
                if (fn_82F68320(file) != 0) {
                    break;
                }
                if (fgets(line, 255, file) == 0) {
                    ok = 0;
                    continue;
                }
                length = strlen(line);
                if (length != 0) {
                    line[length - 1] = 0;
                }
                if (index == 0) {
                    int value = 0;
                    if (fn_82F67FE8(line, "%i", &value) == 1) {
                        control->version = value;
                    } else {
                        control->version = 1;
                        ok = 0;
                    }
                } else {
                    switch (index % 3) {
                    case 0:
                        fn_82E205F8(entry, line);
                        done = 1;
                        break;
                    case 1:
                        entry = fn_82E20790(control, line);
                        done = 0;
                        break;
                    case 2:
                        if (strcmp(line, lbl_8214B914) == 0) {
                            fn_82E205A0(entry, lbl_8214BA14);
                        } else {
                            fn_82E205A0(entry, line);
                        }
                        done = 0;
                        break;
                    }
                }
                index++;
            } while (ok);
            fclose(file);
            result = done;
        }
    }
    return result;
}

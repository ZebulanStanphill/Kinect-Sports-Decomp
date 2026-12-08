typedef struct Config_82E1E288 {
    unsigned char loaded;
    char pad1[11];
    char error[128];
} Config_82E1E288;

typedef struct File_82E1E288 File_82E1E288;

extern int fn_82F674A8(File_82E1E288 **, const char *, const char *);
extern int fn_82F68320(File_82E1E288 *);
extern char *fn_82F68370(char *, int, File_82E1E288 *);
extern char *fn_82E1F708(char *);
extern int fn_82E1E1C8(void *, char *);
extern void fn_82E1D9E0(Config_82E1E288 *, int, const char *);
extern int fn_82F64068(char *, unsigned int, unsigned int, const char *, ...);
extern int fclose(File_82E1E288 *);
extern unsigned int strlen(const char *);

unsigned char fn_82E1E288(Config_82E1E288 *self, const char *path)
{
    File_82E1E288 *file;
    File_82E1E288 *stream;
    int status;
    unsigned int length;
    int success;
    int line;

    if (self->loaded) {
        return 1;
    }

    file = 0;
    status = fn_82F674A8(&file, path, "rt");
    stream = (File_82E1E288 *)((unsigned int)file & -(unsigned int)(status == 0));
    file = stream;
    success = 0;
    line = 0;
    {
        char buffer[256] = "Could not open config file";
        if (stream != 0) {
            success = 1;
            do {
                if (fn_82F68320(stream)) {
                    break;
                }
                if (!fn_82F68370(buffer, 255, file)) {
                    break;
                }
                length = strlen(buffer);
                if (length && buffer[length - 1] == '\n') {
                    buffer[length - 1] = '\0';
                }
                ++line;
                if (fn_82E1F708(buffer) != 0 && buffer[0] != '[' && buffer[0] != ';') {
                    success = fn_82E1E1C8(self, buffer);
                }
                if (!(unsigned char)success) {
                    break;
                }
                stream = file;
            } while (1);
            fclose(file);
            if (!(unsigned char)success) {
                fn_82E1D9E0(self, line, buffer);
            }
        } else {
            fn_82F64068(self->error, 128, 127, "Could not open config file: %s", path);
            self->error[127] = '\0';
        }
    }
    self->loaded = success;
    return success;
}

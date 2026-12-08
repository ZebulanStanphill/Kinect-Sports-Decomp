typedef struct HttpRequest_82BF2110 {
    unsigned char pad0[0x8];
    int responded;        /* 0x08 */
    unsigned char padC[0x14];
    char *response;       /* 0x20 */
    unsigned char pad24[0xc];
    int received;         /* 0x30 */
    int chunked;          /* 0x34 */
    unsigned char pad38[0x8];
    int contentLength;    /* 0x40 */
} HttpRequest_82BF2110;

extern char *fn_82F68958(char *text, const char *delimiters, char **context);
extern int fn_82F67FE8(const char *text, const char *format, ...);
extern char *strstr(const char *text, const char *pattern);

int fn_82BF2110(HttpRequest_82BF2110 *self)
{
    char *context;
    char *line;

    if (self->received != 0 && self->response != 0) {
        context = 0;
        line = fn_82F68958(self->response, "\r\n", &context);
        if (line != 0) {
            int status = 0;
            char reason[256] = {0};
            char version[256] = {0};

            if (fn_82F67FE8(line, "%256s %d %256[ a-zA-Z0-9]", version, 256, &status, reason, 256) != 0) {
                if (status == 200) {
                    int haveLength;
                    int chunked;

                    self->responded = 1;
                    haveLength = 0;
                    chunked = 0;
                    for (line = fn_82F68958(0, "\r\n", &context); line != 0;
                         line = fn_82F68958(0, "\r\n", &context)) {
                        if (!haveLength && strstr(line, "Content-Length:") != 0) {
                            haveLength = 1;
                            if (fn_82F67FE8(line, "%256s %d", version, 256, &self->contentLength) == 0) {
                                return 0;
                            }
                        } else if (!chunked && strstr(line, "Transfer-Encoding: chunked") != 0) {
                            chunked = 1;
                            self->chunked = 1;
                        }
                    }
                    return 1;
                }
                self->responded = 1;
            }
        }
    }
    return 0;
}

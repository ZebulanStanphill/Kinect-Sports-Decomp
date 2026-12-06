struct Request_82BF1F78;

typedef struct RequestVtbl_82BF1F78 {
    void *slot0;
    void *slot1;
    const char *(*GetPath)(struct Request_82BF1F78 *self); /* 0x08 */
} RequestVtbl_82BF1F78;

typedef struct Request_82BF1F78 {
    const RequestVtbl_82BF1F78 *vtbl; /* 0x00 */
    char pad04[0x10];
    int method; /* 0x14 */
    char pad18[0xc];
    int contentLength; /* 0x24 */
    char pad28[0x18];
    int headerSent; /* 0x40 */
} Request_82BF1F78;

typedef struct Client_82BF1F78 {
    int pad0;
    Request_82BF1F78 *request; /* 0x04 */
} Client_82BF1F78;

extern char lbl_82196582[];

extern int fn_82BE5B38(Request_82BF1F78 *request);
extern const char *fn_82BE7A68(int index);
extern unsigned short fn_82BE79F0(Request_82BF1F78 *request);
extern int fn_82BE6328(Request_82BF1F78 *request, const void *data, int size);
extern int fn_82F64020(char *buffer, unsigned int count, const char *format, ...);
extern int fn_82F64068(char *buffer, unsigned int size, unsigned int count, const char *format, ...);
extern unsigned int fn_82F6D460(const char *text, unsigned int maxLength);

int fn_82BF1F78(Client_82BF1F78 *self)
{
    Request_82BF1F78 *request = self->request;

    if (request == 0) {
        return 900;
    }
    if (request->headerSent == 0) {
        int contentLength = request->contentLength;
        char host[128] = {0};
        char header[512] = {0};
        const char *path;

        if (fn_82BE7A68(fn_82BE5B38(request)) != 0) {
            unsigned short port = fn_82BE79F0(self->request);

            fn_82F64020(host, sizeof(host), "%s:%d", fn_82BE7A68(fn_82BE5B38(self->request)), port);
        } else {
            fn_82F64020(host, sizeof(host), lbl_82196582);
        }
        fn_82F64068(header, sizeof(header), sizeof(header) - 1,
                    " HTTP/1.1\r\nHost:%s\r\nContent-Length:%d\r\nContent-Type:application/massive\r\n"
                    "User-Agent:%s%s\r\n\r\n",
                    host, contentLength, "Adclient Massive Inc./", "XDK 11775.3");
        fn_82BE6328(self->request, header, fn_82F6D460(header, sizeof(header)));
        path = self->request->vtbl->GetPath(self->request);
        fn_82BE6328(self->request, path, path == 0 ? 0 : fn_82F6D460(path, sizeof(header)));
        if (self->request->method == 0x54) {
            fn_82BE6328(self->request, "GET ", 4);
        } else {
            fn_82BE6328(self->request, "POST ", 5);
        }
        self->request->headerSent = 1;
    }
    return 0;
}

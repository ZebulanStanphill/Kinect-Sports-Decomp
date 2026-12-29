typedef union Storage_82459E38 {
    char local[16];
    char *heap;
} Storage_82459E38;

typedef struct String_82459E38 {
    Storage_82459E38 data;

    unsigned int length, capacity;
    int allocator;
} String_82459E38;

typedef struct Headers_82459E38 {
    String_82459E38 *first, *last, *end;
    int allocator;
} Headers_82459E38;

typedef struct Request_82459E38 {
    char pad0[0x20];
    unsigned int socket;
    char pad24[0x60];
    int state, remaining, headerBytes;
    char pad90[0x20];
    String_82459E38 response;
    Headers_82459E38 headers;
    double timeout, responseStart;
} Request_82459E38;

extern void fn_82230218(String_82459E38 *, const String_82459E38 *, unsigned int, unsigned int);
extern void fn_82230300(String_82459E38 *, int, int);
extern void fn_822402F8(String_82459E38 *, const String_82459E38 *);
extern int fn_822C1928(const String_82459E38 *, const char *, unsigned int, unsigned int);
extern void fn_822DB718(String_82459E38 *, String_82459E38 *, int *);
extern void fn_822DD1B8(Headers_82459E38 *, const String_82459E38 *);
extern void fn_82459C60(Request_82459E38 *);
extern void InsertChar(char **, String_82459E38 *, char *, char);
extern double fn_82522FF0(void);
extern int ioctlsocket(unsigned int, unsigned int, unsigned int *);
extern int recv(unsigned int, char *, int, int);
extern int WSAGetLastError(void);

static __forceinline char *Data(String_82459E38 *str)
{
    return str->capacity >= 16 ? str->data.heap : str->data.local;
}

/* The inlined range erase retains the tail-copy loop even when erasing through last. */
static __forceinline void ClearHeaders(Headers_82459E38 *headers)
{
    String_82459E38 *first = headers->first, *end = headers->last;
    if (first != end) {
        String_82459E38 *dest = first, *src = headers->last;
        if (src != end)
            do {
                fn_822402F8(dest, src);
                src++;
                dest++;
            } while (src != end);
        fn_822DB718(dest, headers->last, &headers->allocator);
        headers->last = dest;
    }
}

void fn_82459E38(Request_82459E38 *self)
{
    char ch;
    unsigned int available = 0;
    char *inserted;
    String_82459E38 line;
    if (ioctlsocket(self->socket, 0x4004667f, &available) == 0 && available) {
        while (recv(self->socket, &ch, 1, 0) != -1) {
            String_82459E38 *text = &self->response;
            int length;
            InsertChar(&inserted, text, Data(text) + text->length, ch);
            length = self->response.length;
            if (length >= 4 && Data(text)[length - 4] == '\r' && Data(text)[length - 3] == '\n' &&
                Data(text)[length - 2] == '\r' && Data(text)[length - 1] == '\n') {
                Headers_82459E38 *headers = &self->headers;
                unsigned int start;
                int pos;
                ClearHeaders(headers);
                start = 0;
                while ((pos = fn_822C1928(text, "\r\n", start, 2)) != -1) {
                    fn_82230300(&line, 0, 0);
                    fn_82230218(&line, text, start, pos);
                    fn_822DD1B8(headers, &line);
                    fn_82230300(&line, 1, 0);
                    start = pos + 2;
                }
                self->state = 6;
                return;
            }
        }
        if (WSAGetLastError() != 0x2733)
            self->state = 16;
    } else if (fn_82522FF0() - self->responseStart > self->timeout) {
        self->headerBytes = 0;
        fn_82459C60(self);
        self->state = 17;
    }
}

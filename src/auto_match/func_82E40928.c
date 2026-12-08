#include <string.h>

typedef struct Guid_82E40928 {
    unsigned int data1;
    unsigned short data2;
    unsigned short data3;
    unsigned char data4[8];
} Guid_82E40928;

typedef struct Header_82E40928 {
    Guid_82E40928 type;         /* 0x00 */
    unsigned short id;          /* 0x10 */
    unsigned char pad12[0x46];
    unsigned int value;         /* 0x58 */
} Header_82E40928;

typedef struct IHandler_82E40928 IHandler_82E40928;

typedef struct Vtbl_82E40928 {
    void *slot0;
    int (*Update)(IHandler_82E40928 *self, unsigned int value);
} Vtbl_82E40928;

struct IHandler_82E40928 {
    Vtbl_82E40928 *vt;
};

typedef struct Owner_82E40928 {
    unsigned char pad000[0x1ac];
    unsigned char handlers[1]; /* 0x1ac */
} Owner_82E40928;

extern const Guid_82E40928 lbl_8202E618;
extern const Guid_82E40928 lbl_8214C020;
extern const Guid_82E40928 lbl_8214C030;

extern int fn_82E3BF28(void *handlers, const Header_82E40928 *header, IHandler_82E40928 **handler,
                       void *entry);
extern int fn_82E40080(Owner_82E40928 *self, const Header_82E40928 *header, unsigned int value);

int fn_82E40928(Owner_82E40928 *self, const Header_82E40928 *header, unsigned int size, int enable)
{
    IHandler_82E40928 *handler;
    unsigned int entry[2];
    Header_82E40928 local;
    void *handlers;
    int hr;

    if (header == 0 || size < sizeof(Header_82E40928)) {
        return 0x80070057;
    }
    hr = 0;
    if (memcmp(&lbl_8202E618, header, sizeof(Guid_82E40928)) != 0) {
        return 0x80004001;
    }
    handlers = self->handlers;
    handler = 0;
    if (enable == fn_82E3BF28(handlers, header, &handler, entry)) {
        if (enable != 0) {
            hr = handler->vt->Update(handler, header->value);
        }
    } else if (enable != 0) {
        hr = fn_82E40080(self, header, header->value);
        if (hr >= 0) {
            if (memcmp(&lbl_8214C020, header, sizeof(Guid_82E40928)) == 0
                || memcmp(&lbl_8214C030, header, sizeof(Guid_82E40928)) == 0) {
                handler = 0;
                memset(&local, 0, sizeof(local));
                local.type = lbl_8202E618;
                local.id = header->id;
                local.value = 1000;
                if (fn_82E3BF28(handlers, &local, &handler, entry) == 0) {
                    return fn_82E40080(self, &local, local.value);
                }
            }
        }
    } else {
        hr = 0x80004001;
    }
    return hr;
}

unsigned long _byteswap_ulong(unsigned long value);
unsigned short _byteswap_ushort(unsigned short value);

typedef struct Guid_82E39C50 {
    unsigned long data1;
    unsigned short data2;
    unsigned short data3;
    unsigned char data4[8];
} Guid_82E39C50;

typedef struct Reader_82E51A98 Reader_82E51A98;

typedef struct Vtable_82E51A98 {
    void *slots[16];
    int (*read)(Reader_82E51A98 *, const void *, const unsigned char **, unsigned int *);
    void *unused[23];
    int (*add)(Reader_82E51A98 *, Guid_82E39C50, unsigned short, const unsigned char *, unsigned int);
    void (*reset)(Reader_82E51A98 *);
} Vtable_82E51A98;

struct Reader_82E51A98 {
    const Vtable_82E51A98 *vtable;
};

extern const Guid_82E39C50 lbl_8202E618;
extern const Guid_82E39C50 lbl_8214C730;
extern void fn_82E39C50(Guid_82E39C50 *guid, const unsigned char **input);
extern void fn_82E4FE40(void *memory);

int fn_82E51A98(Reader_82E51A98 *self)
{
    struct {
        const unsigned char *cursor;
        const unsigned char *buffer;
        unsigned int size;
    } local;

    Guid_82E39C50 guid;
    int status = 0;

    local.buffer = 0;
    local.size = 0;
    if (self->vtable->read(self, &lbl_8214C730, &local.buffer, &local.size) >= 0 && local.size != 0) {
        self->vtable->reset(self);
        local.cursor = local.buffer;
        {
            unsigned int remaining = local.size;
            while (remaining != 0) {
                unsigned int length;
                unsigned short type;
                const unsigned char *data;
                if (remaining < 22) {
                    break;
                }
                guid = lbl_8202E618;
                fn_82E39C50(&guid, &local.cursor);
                remaining -= 22;
                {
                    const unsigned char *header = local.cursor;
                    type = _byteswap_ushort(*(const unsigned short *)header);
                    header += 2;
                    data = header + 4;
                    length = _byteswap_ulong(*(const unsigned long *)header);
                }
                length = length <= remaining ? length : 0;
                status = self->vtable->add(self, guid, type, data, length);
                if (status < 0) {
                    break;
                }
                local.cursor = data + length;
                remaining -= length;
            }
        }
    }
    fn_82E4FE40((void *)local.buffer);
    local.buffer = 0;
    if (status < 0) {
        self->vtable->reset(self);
    }
    return status;
}

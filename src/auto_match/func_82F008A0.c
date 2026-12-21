// When enabled or active is set, calls one of two dispatch callbacks with value: the first when bit 0
// of flags or the forced byte is set and fn_82ED3678 accepts (b, a), the second otherwise.
typedef void (*Callback_82F008A0)(unsigned __int64 value);

typedef struct Decoder_82F008A0 {
    char pad0[0x1f24];
    int enabled; /* 0x1f24 */
    char pad1f28[8];
    int active; /* 0x1f30 */
    char pad1f34[0x7b2c - 0x1f34];
    int flags;            /* 0x7b2c */
    unsigned char forced; /* 0x7b30 */
    char pad7b31[0x7b40 - 0x7b31];
    unsigned int handle; /* 0x7b40 */
} Decoder_82F008A0;

extern Callback_82F008A0 lbl_8325F878;
extern Callback_82F008A0 lbl_8325F88C;

extern int fn_82ED3678(unsigned int handle, unsigned __int64 b, unsigned __int64 a, int c, int d);

void fn_82F008A0(Decoder_82F008A0 *self, unsigned __int64 a, unsigned __int64 b, unsigned __int64 value)
{
    if (self->enabled != 0 || self->active != 0) {
        if (((self->flags & 1) != 0 || self->forced != 0) && fn_82ED3678(self->handle, b, a, 0, 0) != 0) {
            lbl_8325F878(value);
        } else {
            lbl_8325F88C(value);
        }
    }
}

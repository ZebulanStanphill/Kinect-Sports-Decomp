// Accepts a 16-byte id when it is one of two known ids (inlined memcmp, /O1 /Oi): stores it between the
// two calls on the member at 0x8, else returns E_INVALIDARG.

typedef struct Guid_82E55CC8 {
    unsigned int words[4];
} Guid_82E55CC8;

typedef struct Obj_82E55CC8 {
    int pad0[2];
    char lock[0x3c];  /* 0x08 */
    Guid_82E55CC8 id; /* 0x44 */
} Obj_82E55CC8;

extern int memcmp(const void *, const void *, unsigned int);
extern char lbl_82153858[], lbl_82153868[];
extern void fn_82E50CB8(void *lock);
extern void fn_82E50F10(void *lock);

int fn_82E55CC8(Obj_82E55CC8 *self, const Guid_82E55CC8 *id)
{
    if (memcmp(lbl_82153858, id, 16) != 0 && memcmp(lbl_82153868, id, 16) != 0) {
        return 0x80070057;
    }
    fn_82E50CB8(self->lock);
    self->id = *id;
    fn_82E50F10(self->lock);
    return 0;
}

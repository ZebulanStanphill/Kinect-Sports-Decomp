// Opens a yes/no (or yes-only) message box: the text is the localised format string `format`
// filled in with two wide strings.

#include <string>

struct Dialog_824C4EC8 {
    char pad0[0x41c];
    void *vt; /* 0x41c */
    char pad420[0x434 - 0x420];
};

struct Owner_824C4EC8 {
    char pad0[0x18];
    Dialog_824C4EC8 *dialog; /* 0x18 */
};

extern "C" {
int fn_8229DCA8(void *self, const wchar_t *title, wchar_t *text, wchar_t *yes, wchar_t *no, void *callback,
                void *owner, int x, int y);
void fn_8229E410(void *dialog);
void *fn_825129C8(int p);
int fn_82528BF8(int strings, const char *key, wchar_t *buf, int count, int a, int b);
int fn_82528EE0(wchar_t *buf, int count, const wchar_t *format, ...);
void *fn_8265C9E0(unsigned int size);
void fn_824C4408(void);
extern char lbl_821A8C90[];
extern const wchar_t lbl_820E975C[];
extern int lbl_83276728[];
extern void *lbl_8327674C;
}

static __forceinline Dialog_824C4EC8 *CreateDialog(wchar_t *text, wchar_t *yes, wchar_t *no, bool with_no,
                                                    Owner_824C4EC8 *owner)
{
    Dialog_824C4EC8 *dialog = (Dialog_824C4EC8 *)fn_8265C9E0(0x434);

    if (dialog != 0) {
        dialog->vt = lbl_821A8C90;
        fn_8229DCA8(dialog, lbl_820E975C, text, yes, with_no ? no : 0, (void *)fn_824C4408, owner, 1, 0);
        return dialog;
    }
    return 0;
}

extern "C" void fn_824C4EC8(Owner_824C4EC8 *self, std::string title, std::string format, bool with_no,
                            std::wstring first, std::wstring second)
{
    wchar_t no[0x100];
    wchar_t yes[0x100];
    wchar_t pattern[0x100];
    wchar_t text[0x100];

    fn_82528BF8(lbl_83276728[2], format.c_str(), pattern, 0x100, 0, 1);
    fn_82528EE0(text, 0x100, pattern, first.c_str(), second.c_str());
    fn_82528BF8(lbl_83276728[2], "yes", yes, 0x100, 0, 1);
    if (with_no) {
        fn_82528BF8(lbl_83276728[2], "no", no, 0x100, 0, 1);
    }
    self->dialog = CreateDialog(text, yes, no, with_no, self);
    fn_8229E410(self->dialog);
    if (lbl_8327674C == 0) {
        lbl_8327674C = fn_825129C8(0);
    }
}

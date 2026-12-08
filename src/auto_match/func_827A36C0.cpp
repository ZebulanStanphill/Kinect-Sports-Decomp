/* Scrolls the text document so that the character at the given position becomes visible; returns
   whether the horizontal or vertical scroll position changed. */
struct Rect_827A36C0 {
    float left;
    float top;
    float right;
    float bottom;

    Rect_827A36C0() : left(0.0f), top(0.0f), right(0.0f), bottom(0.0f) {}
};

struct Document_827A36C0 {
    char pad00[0x38];
    unsigned int vscroll;
    float viewLeft;
    float viewTop;
    float viewRight;
    float viewBottom;
    int hscroll;
    char pad50[0x13c - 0x50];
    unsigned char flags;
    unsigned char flags2;
};

struct Editor_827A36C0 {
    int f0;
    int f4;
    Document_827A36C0 *document;
};

extern "C" bool fn_827A3440(Editor_827A36C0 *self, unsigned int pos, Rect_827A36C0 *rect, unsigned int *line,
                            int flags, int hint, int *atLineEnd);
extern "C" bool fn_827A1B60(Document_827A36C0 *doc, Rect_827A36C0 *rect, unsigned int pos);
extern "C" bool fn_8279ADE8(Document_827A36C0 *doc, int hscroll);
extern "C" bool fn_8279AE60(Document_827A36C0 *doc, unsigned int vscroll);
extern "C" unsigned int fn_827A1F10(Document_827A36C0 *doc);
extern "C" bool fn_8279AED8(Document_827A36C0 *doc, unsigned int vscroll);

static __forceinline bool IsVisible_827A36C0(Document_827A36C0 *doc, float left, float top, float right,
                                             float bottom)
{
    return doc->viewRight >= right && doc->viewBottom >= bottom && doc->viewLeft <= left && doc->viewTop <= top;
}

extern "C" bool fn_827A36C0(Editor_827A36C0 *self, unsigned int pos, int hint, bool wholeWidth)
{
    unsigned int line;
    Rect_827A36C0 rect;
    int atLineEnd;
    bool changed = false;

    if (fn_827A3440(self, pos, &rect, &line, 0, hint, &atLineEnd)) {
        Document_827A36C0 *doc = self->document;
        float left = rect.left;
        float right;

        if (!wholeWidth)
            right = left + 20.0f;
        else
            right = rect.right;
        if (!IsVisible_827A36C0(doc, left, rect.top, right, rect.bottom) && !(doc->flags & 0x30)) {
            int hscroll = doc->hscroll;
            int oldHScroll = hscroll;
            int margin = atLineEnd == 0 ? 1200 : 0;

            if (right > doc->viewRight) {
                hscroll += (int)(left - doc->viewRight + (float)margin);
                Rect_827A36C0 previous;
                if (pos != 0 && fn_827A1B60(doc, &previous, pos - 1)) {
                    int start = (int)(previous.left - 40.0f);
                    if (start < hscroll)
                        hscroll = start;
                }
                if (hscroll < 0)
                    hscroll = 0;
            } else if (left < doc->viewLeft) {
                hscroll = hscroll - (int)(doc->viewLeft - left) - margin;
                hscroll = hscroll < 0 ? 0 : hscroll;
            }
            if (!(self->document->flags2 & 0x8) || hscroll < oldHScroll)
                changed = fn_8279ADE8(self->document, hscroll);
            unsigned int targetLine = line;
            if (targetLine < self->document->vscroll)
                changed = fn_8279AE60(self->document, targetLine) | changed;
            else if (targetLine > fn_827A1F10(self->document))
                changed = fn_8279AED8(self->document, targetLine) | changed;
        }
    }
    return changed;
}

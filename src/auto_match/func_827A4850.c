typedef unsigned U;
typedef unsigned char Byte;
typedef struct Controller Controller;
typedef struct Listener Listener;

typedef struct {
    void *reserved[6];
    int (*filter)(Listener *, Controller *, int);
    void *unused;
    void (*changed)(Listener *, Controller *);
} ListenerVTable;

struct Listener {
    const ListenerVTable *vtable;
};
typedef struct Document Document;

struct Document {
    char pad[32];
    Byte flags;
};
typedef struct Editor Editor;

struct Editor {
    char pad[8];
    Document *text;
    unsigned unused;
    Listener *listener;
    char pad14[8];
    U start, end;
    char pad24[20];
    U top;
    char pad3c[0x101];
    Byte flags;
};

struct Controller {
    char pad[8];
    Editor *editor;
    void *clipboard;
    void *map;
    unsigned unused;
    U cursor;
    char pad1c[44];
    float desiredX;
    char pad4c[28];
    unsigned short flags;
};
typedef struct Rect Rect;

struct Rect {
    float x, y, right, bottom;
};
typedef struct Range Range;

struct Range {
    U start, end;
};
typedef struct Insert Insert;

struct Insert {
    U at;
    unsigned short ch;
};
typedef struct Replace Replace;

struct Replace {
    U start, end;
    unsigned short ch;
};

extern U fn_827912D8(Document *);
extern int *fn_82725DF0(void *, int, Byte *, int);
extern void fn_827A3A50(Controller *, U, Byte);
extern U fn_827A1508(Editor *, U);
extern U fn_827A1590(Editor *, U);
extern U fn_827A1630(Editor *, U, Byte *);
extern U fn_827A1F10(Editor *);
extern Byte fn_827A3440(Controller *, U, Rect *, U *, void *, int, int);
extern U fn_827A0E48(Editor *, U, float);
extern U fn_827A0B88(Editor *);
extern U fn_8279C910(Editor *, unsigned, void *);
extern void fn_8279C658(Editor *, U, U);
extern void fn_827A2950(Controller *, U, U, Byte);
extern void fn_827A2850(Controller *, U, U, Byte);
extern U fn_827A29D0(Controller *, U, U, Byte);
extern void fn_8279A718(Editor *, U);

Byte fn_827A4850(Controller *self, int key, Byte *data)
{
    Replace replace;
    Insert insert;
    Range r1, r0;
    U del, back;
    Editor *editor = self->editor;
    U length = fn_827912D8(editor->text);
    U pos = self->cursor;
    Byte edited = 0, moved = 0;
    Listener *listener = editor->listener;
    U start, end;
    Byte skip, restore;
    float x;
    int *action;
    if ((int)listener)
        key = listener->vtable->filter(listener, self, key);
    start = self->editor->start;
    end = self->editor->end;
    skip = 0;
    restore = (self->flags >> 6) & 1;
    x = -1.0f;
    if ((int)self->map && (action = fn_82725DF0(self->map, key, data, 0)) != 0) {
        switch (*action) {
        case 2:
            if ((Byte)(self->flags >> 1) & 1)
                restore = 1;
            skip = 1;
            break;
        case 4:
            if (pos == ~0u)
                pos = length;
            if (pos)
                pos--;
            if (!((Byte)(self->flags >> 6) & 1) && start != end)
                pos = start < end ? start : end;
            break;
        case 5:
            if (pos == ~0u)
                pos = length;
            else if (pos < length)
                pos++;
            if (!((Byte)(self->flags >> 6) & 1) && end != start)
                pos = end < start ? start : end;
            break;
        case 10: {
            Editor *current = self->editor;
            U line = fn_827A1508(current, self->cursor);
            if (line != ~0u)
                pos = fn_827A1590(self->editor, line);
            break;
        }
        case 11: {
            Editor *current = self->editor;
            U line = fn_827A1508(current, self->cursor);
            if (line != ~0u) {
                Byte newline = 0;
                U len = fn_827A1630(self->editor, line, &newline);
                if (newline)
                    len--;
                pos = fn_827A1590(self->editor, line) + len;
            }
            break;
        }
        case 14:
            pos = 0;
            break;
        case 15:
            pos = length;
            break;
        case 12:
            pos = fn_827A1590(self->editor, self->editor->top);
            break;
        case 13: {
            U line = fn_827A1F10(self->editor);
            Byte newline = 0;
            Editor *current = self->editor;
            U len = fn_827A1630(current, line, &newline);
            if (newline)
                len--;
            pos = fn_827A1590(self->editor, line) + len;
            break;
        }
        case 8: {
            U bottom, page;
            U line;
            Rect rect;
            rect.x = 0.0f;
            rect.y = 0.0f;
            rect.right = 0.0f;
            rect.bottom = 0.0f;
            if (fn_827A3440(self, self->cursor, &rect, &line, 0, 1, 0)) {
                x = self->desiredX >= 0.0f ? self->desiredX : rect.x;
                bottom = fn_827A1F10(self->editor);
                page = bottom - self->editor->top + 1;
                if (line < page)
                    pos = 0;
                else
                    pos = fn_827A0E48(self->editor, line - page, x);
            }
            break;
        }
        case 9: {
            U bottom, target;
            U line;
            Rect rect;
            rect.x = 0.0f;
            rect.y = 0.0f;
            rect.right = 0.0f;
            rect.bottom = 0.0f;
            if (fn_827A3440(self, self->cursor, &rect, &line, 0, 1, 0)) {
                x = self->desiredX >= 0.0f ? self->desiredX : rect.x;
                bottom = fn_827A1F10(self->editor);
                target = bottom - self->editor->top + line + 1;
                if (target >= fn_827A0B88(self->editor))
                    pos = length;
                else
                    pos = fn_827A0E48(self->editor, target, x);
            }
            break;
        }
        case 6: {
            U line;
            Rect rect;
            rect.x = 0.0f;
            rect.y = 0.0f;
            rect.right = 0.0f;
            rect.bottom = 0.0f;
            if (!((Byte)(self->flags >> 6) & 1) && start != end)
                pos = start < end ? start : end;
            else if (fn_827A3440(self, self->cursor, &rect, &line, 0, 1, 0)) {
                if (!line)
                    pos = 0;
                else {
                    x = self->desiredX >= 0.0f ? self->desiredX : rect.x;
                    pos = fn_827A0E48(self->editor, line - 1, x);
                }
            }
            break;
        }
        case 7: {
            U line;
            Rect rect;
            rect.x = 0.0f;
            rect.y = 0.0f;
            rect.right = 0.0f;
            rect.bottom = 0.0f;
            if (!((Byte)(self->flags >> 6) & 1) && end != start)
                pos = end < start ? start : end;
            else if (fn_827A3440(self, self->cursor, &rect, &line, 0, 1, 0)) {
                if (line + 1 >= fn_827A0B88(self->editor))
                    pos = length;
                else {
                    x = self->desiredX >= 0.0f ? self->desiredX : rect.x;
                    pos = fn_827A0E48(self->editor, ++line, x);
                }
            }
            break;
        }
        case 16:
            if (!(self->flags & 1)) {
                if (start == end) {
                    back = pos;
                    pos -= fn_8279C910(self->editor, 8, &back);
                } else {
                    r0.start = start;
                    r0.end = end;
                    fn_8279C910(self->editor, 4, &r0);
                    pos = start < end ? start : end;
                }
                edited = 1;
            }
            break;
        case 17:
            if (!(self->flags & 1)) {
                if (start == end) {
                    if (self->cursor >= length)
                        break;
                    del = pos;
                    fn_8279C910(self->editor, 3, &del);
                } else {
                    r1.start = start;
                    r1.end = end;
                    fn_8279C910(self->editor, 4, &r1);
                    pos = start < end ? start : end;
                }
                edited = 1;
            }
            break;
        case 18:
            if (!(self->flags & 1) && (self->editor->flags & 4)) {
                unsigned short ch;
                self->flags &= ~64;
                ch = (self->editor->text->flags & 2) ? 13 : 10;
                if (start == end) {
                    insert.at = self->cursor;
                    insert.ch = ch;
                    fn_8279C910(self->editor, 0, &insert);
                    pos++;
                } else {
                    replace.start = start;
                    replace.end = end;
                    replace.ch = ch;
                    fn_8279C910(self->editor, 5, &replace);
                    pos = (start < end ? start : end) + 1;
                }
                edited = 1;
            }
            break;
        case 22:
            start = 0;
            end = pos = length;
            fn_827A3A50(self, pos, (self->flags >> 1) & 1);
            fn_8279C658(self->editor, start, end);
            skip = 1;
            break;
        case 19:
        case 21:
            if ((int)self->clipboard) {
                if (!(self->flags & 1) && *action != 19) {
                    self->flags &= ~64;
                    fn_827A2950(self, start, end, (self->flags >> 2) & 1);
                    pos = start < end ? start : end;
                    edited = 1;
                } else {
                    self->flags &= ~64;
                    fn_827A2850(self, start, end, (self->flags >> 2) & 1);
                    skip = 1;
                }
            }
            break;
        case 20: {
            U result = fn_827A29D0(self, start, end, (self->flags >> 2) & 1);
            if (result != ~0u) {
                pos = result;
                edited = 1;
            }
            break;
        }
        default:
            skip = 1;
        }
    } else
        skip = 1;
    if (!skip) {
        if (self->cursor != pos) {
            fn_827A3A50(self, pos, (self->flags >> 1) & 1);
            self->desiredX = x;
            moved = 1;
        } else if (!((Byte)(self->flags >> 6) & 1) && start != end) {
            fn_827A3A50(self, pos, (self->flags >> 1) & 1);
            moved = 1;
        }
        if (edited) {
            if (!moved)
                fn_8279A718(self->editor, self->cursor);
            listener = editor->listener;
            if ((int)listener)
                listener->vtable->changed(listener, self);
        }
    }
    if (restore)
        self->flags |= 64;
    return moved;
}

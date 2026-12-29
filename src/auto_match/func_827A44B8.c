typedef struct Paragraph_827A44B8 {
    unsigned short *text;
    char pad[0x18];
    unsigned start;
} Paragraph_827A44B8;

typedef struct Paragraphs_827A44B8 {
    Paragraph_827A44B8 **data;
    int count;
} Paragraphs_827A44B8;

typedef struct Iterator_827A44B8 {
    Paragraphs_827A44B8 *list;
    int index;
} Iterator_827A44B8;

typedef struct View_827A44B8 {
    char pad0[8];
    void *document;
} View_827A44B8;

typedef struct Cursor_827A44B8 {
    char pad0[8];
    View_827A44B8 *view;
    char padc[0x40];
    float x, y;
    unsigned time;
    char pad58[0x10];
    unsigned short high : 6;
    unsigned short doubleClick : 1;
    unsigned short unused : 2;
    unsigned short extend : 1;
    unsigned short dragging : 1;
    unsigned short bits : 3;
    unsigned short select : 1;
    unsigned short bit0 : 1;
} Cursor_827A44B8;

extern float *fn_827A0C20(View_827A44B8 *);
extern double fn_82F68918(double);
extern unsigned __int64 fn_826933E8(void);
extern int fn_827A0EB8(View_827A44B8 *, float, float);
extern void fn_827A3A50(Cursor_827A44B8 *, int, unsigned);
extern void fn_8279C658(View_827A44B8 *, unsigned, unsigned);
extern void fn_82791070(Iterator_827A44B8 *, void *, int, unsigned *);
extern unsigned fn_8278FDC8(Paragraph_827A44B8 *);
extern int fn_826BCD88(const void *, unsigned);
extern const unsigned char lbl_820094C8[], lbl_820083C8[];

void fn_827A44B8(Cursor_827A44B8 *cursor, float x, float y, unsigned buttons)
{
    if (buttons & 1) {
        float *origin = fn_827A0C20(cursor->view);
        unsigned char word, paragraph;
        unsigned now;
        int pos;
        x = (float)fn_82F68918(x - origin[0]);
        y = (float)fn_82F68918(y - origin[1]);
        now = (unsigned)(fn_826933E8() / 1000);
        word = 0;
        paragraph = 0;
        if (cursor->x == x && cursor->y == y && now <= cursor->time + 300) {
            if ((unsigned char)cursor->doubleClick)
                paragraph = 1;
            else
                word = 1;
            cursor->doubleClick = 1;
        } else
            cursor->doubleClick = 0;
        cursor->x = x;
        cursor->y = y;
        cursor->time = now;
        pos = fn_827A0EB8(cursor->view, x, y);
        if (pos == -1)
            return;
        fn_827A3A50(cursor, pos, cursor->select);
        if (!(unsigned char)cursor->select || (unsigned char)cursor->dragging)
            return;
        cursor->dragging = 1;
        if (!word && !paragraph) {
            if (!(unsigned char)cursor->extend)
                fn_8279C658(cursor->view, pos, pos);
        } else {
            Iterator_827A44B8 it;
            unsigned offset;
            unsigned char done;
            fn_82791070(&it, cursor->view->document, pos, &offset);
            done = !it.list || it.index < 0 || it.index >= it.list->count;
            if (!done) {
                Paragraph_827A44B8 *p = it.list->data[it.index];
                unsigned length = fn_8278FDC8(p);
                unsigned mid = offset;
                unsigned start = mid, end, base;
                if (word) {
                    unsigned short *text = p->text;
                    while (start > 0) {
                        unsigned ch = text[start - 1];
                        if (fn_826BCD88(lbl_820094C8, ch) || !fn_826BCD88(lbl_820083C8, ch))
                            break;
                        --start;
                    }
                    end = mid;
                    while (end < length) {
                        unsigned ch = text[end];
                        if (fn_826BCD88(lbl_820094C8, ch) || !fn_826BCD88(lbl_820083C8, ch))
                            break;
                        ++end;
                    }
                } else {
                    start = 0;
                    end = length;
                }
                base = p->start;
                fn_827A3A50(cursor, base + end, cursor->select);
                fn_8279C658(cursor->view, base + start, base + end);
            }
        }
    }
}

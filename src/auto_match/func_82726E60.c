typedef struct LinkEntry_82726E60 {
    int start;
    int length;
    int origFormat;
    unsigned int activeCount;
    unsigned int hoverCount;
} LinkEntry_82726E60;

typedef struct MouseState_82726E60 {
    unsigned int linkIndex;
    unsigned char hovered;
    unsigned char pressed;
    char pad06[2];
} MouseState_82726E60;

typedef struct CssData_82726E60 {
    int sheet;
    LinkEntry_82726E60 *links;
    unsigned int linkCount;
    unsigned int pad0c;
    MouseState_82726E60 mice[1];
} CssData_82726E60;

typedef struct DocView_82726E60 {
    char pad00[8];
    void *styledText;
} DocView_82726E60;

typedef struct TextField_82726E60 {
    char pad00[0xa0];
    DocView_82726E60 *docView;
    char padA4[0x2c];
    CssData_82726E60 *css;
} TextField_82726E60;

typedef struct Range_82726E60 {
    int start;
    int length;
} Range_82726E60;

typedef struct TextFormat_82726E60 {
    char data[0x30];
} TextFormat_82726E60;

extern unsigned int fn_8267BF50(TextField_82726E60 *);
extern void fn_826FDED0(TextFormat_82726E60 *, unsigned int);
extern void fn_826FDF58(TextFormat_82726E60 *);
extern TextFormat_82726E60 *fn_8278D3F0(TextFormat_82726E60 *, TextFormat_82726E60 *, void *);
extern void fn_82726AB8(TextFormat_82726E60 *, TextFormat_82726E60 *);
extern void fn_82797D20(void *, unsigned int, unsigned int);
extern void fn_82797348(void *, int, unsigned int, unsigned int);
extern void *fn_827A7E68(void *, void *, const char *, unsigned int);
extern void fn_82799DA8(DocView_82726E60 *, TextFormat_82726E60 *, unsigned int, unsigned int);
extern const char lbl_8200BEFC[];

static __forceinline void ClearFormat(void *styledText, unsigned int start, unsigned int end)
{
    fn_82797D20(styledText, start, end >= start ? end - start : 0);
}

static __forceinline unsigned char HasCss(TextField_82726E60 *self)
{
    return self->css != 0 && self->css->sheet != 0;
}

static __forceinline unsigned char Overlaps(const LinkEntry_82726E60 *a, const Range_82726E60 *b)
{
    return (b->start + b->length - 1 >= a->start) && (a->start + a->length - 1 >= b->start);
}

void fn_82726E60(TextField_82726E60 *pSelf, unsigned int event, int mouseIdx, Range_82726E60 *range)
{
    const char *pseudo;
    TextField_82726E60 *self;
    LinkEntry_82726E60 *link;

    if (!HasCss(pSelf)) {
        return;
    }

    self = pSelf;
    pseudo = 0;
    link = 0;

    switch (event) {
    case 0:
        if (self->css->mice[mouseIdx].linkIndex > 0) {
            if (self->css->mice[mouseIdx].pressed) {
                return;
            }
            self->css->mice[mouseIdx].pressed = 1;
            link = &self->css->links[(int)self->css->mice[mouseIdx].linkIndex - 1];
            if (self->css->links[self->css->mice[mouseIdx].linkIndex - 1].activeCount > 0) {
                link->activeCount++;
                return;
            }
        } else {
            unsigned int count = self->css->linkCount;
            unsigned int i;
            for (i = 0; i < count; i++) {
                if (Overlaps(&self->css->links[i], range)) {
                    link = &self->css->links[i];
                    self->css->mice[mouseIdx].linkIndex = i + 1;
                    self->css->mice[mouseIdx].pressed = 1;
                    break;
                }
            }
        }
        if (link == 0) {
            return;
        }
        if (link->activeCount++ != 0) {
            return;
        }
        pseudo = "a:active";
        break;

    case 1:
        if (self->css->mice[mouseIdx].linkIndex > 0) {
            unsigned int idx;
            if (!self->css->mice[mouseIdx].pressed) {
                return;
            }
            self->css->mice[mouseIdx].pressed = 0;
            idx = self->css->mice[mouseIdx].linkIndex - 1;
            if (!self->css->mice[mouseIdx].hovered) {
                self->css->mice[mouseIdx].linkIndex = 0;
            }
            link = &self->css->links[idx];
            if (link->activeCount > 0) {
                unsigned int *p = &link->activeCount;
                *p = link->activeCount - 1;
                if (link->activeCount != 0) {
                    return;
                }
                if (link->hoverCount > 0) {
                    pseudo = "a:hover";
                }
            }
        } else {
            return;
        }
        break;

    case 2:
        if (self->css->mice[mouseIdx].linkIndex > 0) {
            if (self->css->mice[mouseIdx].hovered) {
                return;
            }
            self->css->mice[mouseIdx].hovered = 1;
            link = &self->css->links[(int)self->css->mice[mouseIdx].linkIndex - 1];
            if (self->css->links[self->css->mice[mouseIdx].linkIndex - 1].hoverCount > 0) {
                link->hoverCount++;
                return;
            }
        } else {
            unsigned int count = self->css->linkCount;
            unsigned int i;
            for (i = 0; i < count; i++) {
                if (Overlaps(&self->css->links[i], range)) {
                    link = &self->css->links[i];
                    self->css->mice[mouseIdx].linkIndex = i + 1;
                    self->css->mice[mouseIdx].hovered = 1;
                    break;
                }
            }
        }
        if (link == 0) {
            return;
        }
        if (link->activeCount != 0) {
            return;
        }
        if (link->hoverCount++ != 0) {
            return;
        }
        pseudo = "a:hover";
        break;

    case 3:
        if (self->css->mice[mouseIdx].linkIndex > 0) {
            if (!self->css->mice[mouseIdx].hovered) {
                return;
            }
            self->css->mice[mouseIdx].hovered = 0;
            link = &self->css->links[(int)self->css->mice[mouseIdx].linkIndex - 1];
            if (!self->css->mice[mouseIdx].pressed) {
                self->css->mice[mouseIdx].linkIndex = 0;
            }
            if (link->hoverCount > 0) {
                unsigned int *p = &link->hoverCount;
                *p = link->hoverCount - 1;
                if (link->hoverCount != 0) {
                    return;
                }
                if (link->activeCount > 0) {
                    pseudo = "a:active";
                }
            }
        } else {
            return;
        }
        break;

    default:
        return;
    }

    if (link->origFormat != 0) {
        unsigned int start = link->start;
        unsigned int end = start + link->length;
        ClearFormat(self->docView->styledText, start, end);
        fn_82797348(self->docView->styledText, link->origFormat, start, (unsigned int)-1);
    }

    if (pseudo != 0) {
        void *pStyle = fn_827A7E68((void *)(self->css->sheet + 0x30), 0, pseudo, (unsigned int)-1);
        if (pStyle != 0) {
            void *aStyle = fn_827A7E68((void *)(self->css->sheet + 0x30), 0, lbl_8200BEFC, (unsigned int)-1);
            void *lStyle = fn_827A7E68((void *)(self->css->sheet + 0x30), 0, "a:link", (unsigned int)-1);
            TextFormat_82726E60 fmt;
            TextFormat_82726E60 tmp;
            fn_826FDED0(&fmt, fn_8267BF50(self));
            if (aStyle != 0) {
                fn_82726AB8(&fmt, fn_8278D3F0(&tmp, &fmt, aStyle));
                fn_826FDF58(&tmp);
            }
            if (lStyle != 0) {
                fn_82726AB8(&fmt, fn_8278D3F0(&tmp, &fmt, lStyle));
                fn_826FDF58(&tmp);
            }
            fn_82726AB8(&fmt, fn_8278D3F0(&tmp, &fmt, pStyle));
            fn_826FDF58(&tmp);
            fn_82799DA8(self->docView, &fmt, link->start, link->start + link->length);
            fn_826FDF58(&fmt);
        }
    }
}

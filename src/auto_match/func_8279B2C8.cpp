struct Rect_8279B2C8 {
    float left;
    float top;
    float right;
    float bottom;

    __forceinline Rect_8279B2C8 &operator=(const Rect_8279B2C8 &other)
    {
        float l = other.left;
        float t = other.top;
        float r = other.right;
        float b = other.bottom;
        left = l;
        top = t;
        right = r;
        bottom = b;
        return *this;
    }

    __forceinline void Contract(float amount)
    {
        left += amount;
        top += amount;
        right -= amount;
        bottom -= amount;
    }

    __forceinline bool operator!=(const Rect_8279B2C8 &other) const
    {
        return left != other.left || right != other.right || top != other.top || bottom != other.bottom;
    }

    __forceinline unsigned int Width() const
    {
        return (unsigned int)(right - left);
    }

    __forceinline unsigned int Height() const
    {
        return (unsigned int)(bottom - top);
    }
};

enum {
    VIEW_RECT_USE_INTERNALLY = 1
};

struct DocView_8279B2C8 {
    char pad0[0x38];
    unsigned int textHeight;
    Rect_8279B2C8 textRect;
    unsigned int textWidth;
    char pad50[0x48];
    unsigned char rtFlags;
    char pad99[0x57];
    Rect_8279B2C8 viewRect;
    char pad100[0x38];
    unsigned short formatCounter;
    char pad13A[2];
    unsigned char alignFlags;
    unsigned char flags2;
    char pad13E;
    unsigned char dirtyFlags;
};

extern "C" {
unsigned char fn_8279A8D8(DocView_8279B2C8 *view);
unsigned int fn_8279A9F8(DocView_8279B2C8 *view);
void fn_8279ADE8(DocView_8279B2C8 *view, unsigned int width);
unsigned int fn_8279AA48(DocView_8279B2C8 *view);
void fn_8279AE60(DocView_8279B2C8 *view, unsigned int height);
}

extern "C" void fn_8279B2C8(DocView_8279B2C8 *view, const Rect_8279B2C8 *rect, int useType)
{
    Rect_8279B2C8 *viewRect = &view->viewRect;

    if (*rect != *viewRect) {
        unsigned int oldWidth = viewRect->Width();
        unsigned int oldHeight = viewRect->Height();

        *viewRect = *rect;
        view->textRect = *viewRect;
        view->textRect.Contract(40.0f);
        if (useType == VIEW_RECT_USE_INTERNALLY) {
            unsigned char alignFlags = view->alignFlags;
            unsigned int newWidth = viewRect->Width();
            unsigned int newHeight = viewRect->Height();
            unsigned int vAlign;

            if ((alignFlags & 0x30) == 0 &&
                (oldWidth == newWidth ||
                 ((view->flags2 & 8) == 0 && (newWidth >= oldWidth || (view->rtFlags & 0x20) == 0) &&
                  (alignFlags & 3) == 0 && !fn_8279A8D8(view))) &&
                (oldHeight == newHeight ||
                 (((vAlign = (alignFlags >> 2) & 3) == 0 || vAlign == 1) &&
                  (newHeight >= oldHeight || (view->rtFlags & 0x20) == 0)))) {
                unsigned int width;
                unsigned int height;

                view->formatCounter++;
                width = fn_8279A9F8(view);
                if (view->textWidth > width) {
                    fn_8279ADE8(view, width);
                }
                height = fn_8279AA48(view);
                if (view->textHeight > height) {
                    fn_8279AE60(view, height);
                }
                view->rtFlags |= 1;
            } else {
                view->dirtyFlags |= 2;
            }
        }
    }
}

void *operator new[](unsigned int size, int a, int b, int c, int d);
void operator delete[](void *p);

struct Stream_82F3F698 {
    char data[0x18];
};

struct ContentDescription_82F3F698 {
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0C();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1C();
    virtual void Slot20();
    virtual void Slot24();
    virtual void Slot28();
    virtual unsigned __int64 GetObjectSize();

    char pad4[0x8];                 /* 0x04 */
    void *source;                   /* 0x0c */
    char header[0x10];              /* 0x10 */
    char guid[0x8];                 /* 0x20 */
    Stream_82F3F698 stream;         /* 0x28 */
    unsigned int dataSize;          /* 0x40 */
    int unk44;                      /* 0x44 */
    unsigned short *title;          /* 0x48 */
    unsigned short *author;         /* 0x4c */
    unsigned short *copyright;      /* 0x50 */
    unsigned short *description;    /* 0x54 */
    unsigned short *rating;         /* 0x58 */
    unsigned short titleLength;     /* 0x5c */
    unsigned short authorLength;    /* 0x5e */
    unsigned short copyrightLength; /* 0x60 */
    unsigned short descriptionLength; /* 0x62 */
    unsigned short ratingLength;    /* 0x64 */

    int Parse(unsigned int *consumed);
};

extern "C" void fn_82E57620(void *header, Stream_82F3F698 *stream);
extern "C" void fn_82E576A8(void *guid, Stream_82F3F698 *stream);
extern "C" int fn_82E57738(unsigned short *value, Stream_82F3F698 *stream);
extern "C" int fn_82E577A0(unsigned short *text, Stream_82F3F698 *stream, unsigned int count);

#define READ_STRING(text, size)                                    \
    if (text != 0)                                                 \
        delete[] text;                                             \
    text = 0;                                                      \
    if (size != 0) {                                               \
        count = (unsigned short)((size + 1) >> 1);                 \
        text = new (0, 0, 0, 0) unsigned short[count + 1];         \
        if (text == 0)                                             \
            goto outOfMemory;                                      \
        hr = fn_82E577A0(text, &stream, size >> 1);                \
        if (hr < 0)                                                \
            goto done;                                             \
        text[count] = 0;                                           \
    }

int ContentDescription_82F3F698::Parse(unsigned int *consumed)
{
    unsigned short sizes[5];
    unsigned int available;
    unsigned int total;
    unsigned short count;
    int hr;

    if (source == 0)
        return 0xc00d36b6;
    if (consumed == 0)
        return 0x80070057;
    available = dataSize;
    if (available < 0x22) {
        *consumed = 0x22;
        hr = 0xc00d36b1;
        goto exit;
    }
    sizes[0] = 0;
    sizes[1] = 0;
    sizes[2] = 0;
    sizes[3] = 0;
    sizes[4] = 0;
    fn_82E57620(header, &stream);
    fn_82E576A8(guid, &stream);
    hr = fn_82E57738(&sizes[0], &stream);
    if (hr < 0)
        goto done;
    if (sizes[0] & 1)
        goto corrupt;
    titleLength = sizes[0] >> 1;
    hr = fn_82E57738(&sizes[1], &stream);
    if (hr < 0)
        goto done;
    if (sizes[1] & 1)
        goto corrupt;
    authorLength = sizes[1] >> 1;
    hr = fn_82E57738(&sizes[2], &stream);
    if (hr < 0)
        goto done;
    if (sizes[2] & 1)
        goto corrupt;
    copyrightLength = sizes[2] >> 1;
    hr = fn_82E57738(&sizes[3], &stream);
    if (hr < 0)
        goto done;
    if (sizes[3] & 1)
        goto corrupt;
    descriptionLength = sizes[3] >> 1;
    hr = fn_82E57738(&sizes[4], &stream);
    if (hr < 0)
        goto done;
    if (sizes[4] & 1)
        goto corrupt;
    ratingLength = sizes[4] >> 1;
    total = 0x22 + sizes[0] + sizes[1] + sizes[2] + sizes[3] + sizes[4];
    if (available < total) {
        *consumed = total;
        hr = 0xc00d36b1;
        goto exit;
    }
    READ_STRING(title, sizes[0]);
    READ_STRING(author, sizes[1]);
    READ_STRING(copyright, sizes[2]);
    READ_STRING(description, sizes[3]);
    READ_STRING(rating, sizes[4]);
done:
    if (hr == 0xc00d36b1)
        goto exit;
    goto finish;
outOfMemory:
    hr = 0x8007000e;
    goto finish;
corrupt:
    hr = 0xc00d3a9a;
finish:
    *consumed = available - dataSize;
    if (hr >= 0 && GetObjectSize() != *consumed)
        hr = 0xc00d3a9a;
exit:
    return hr;
}

typedef struct _GUID {
    unsigned long Data1;
    unsigned short Data2;
    unsigned short Data3;
    unsigned char Data4[8];
} GUID;

struct FileTime_82E61058 {
    unsigned long low;
    unsigned long high;
};

class Obj_82E61058
{
  public:
    virtual int QueryInterface(const void *iid, void **out);
    virtual unsigned long AddRef();
    virtual unsigned long Release(); /* 0x08 */
    virtual void Slot0C();
    virtual int Find(const void *iid, int index, Obj_82E61058 **out); /* 0x10 */
    virtual int Set(Obj_82E61058 *item, int flags);                   /* 0x14 */
    virtual void Slot18();
    virtual int Query(const void *iid, Obj_82E61058 **out); /* 0x1c */
};

extern "C" {
extern char lbl_82154AA8[];
extern const GUID lbl_8202E618;
void fn_82A1E228(FileTime_82E61058 *time);
int fn_82E5FA90(void *self, Obj_82E61058 *header);
int fn_82E60088(void *self, unsigned int *size);
int fn_82E62770(Obj_82E61058 *header, GUID *id);
int fn_82E627E0(Obj_82E61058 *header, FileTime_82E61058 *time);
int fn_82E628C8(Obj_82E61058 *header, unsigned int value);
int fn_82E628F0(Obj_82E61058 *header, unsigned int value);
int fn_82E62918(Obj_82E61058 *header, unsigned int value);
int fn_82E66648(GUID *id);
int fn_82E61058(void *self, Obj_82E61058 *source, Obj_82E61058 *sink);
}

int fn_82E61058(void *self, Obj_82E61058 *source, Obj_82E61058 *sink)
{
    Obj_82E61058 *found;
    Obj_82E61058 *header;
    int hr;

    if (self == 0 || source == 0 || sink == 0) {
        return (int)0x80070057;
    }
    found = 0;
    if (sink->Find(lbl_82154AA8, 0, &found) < 0) {
        hr = source->Query(lbl_82154AA8, &found);
        if (hr < 0)
            goto done;
        hr = sink->Set(found, 0);
        if (hr < 0)
            goto done;
    }
    header = found;
    {
        GUID id = lbl_8202E618;

        hr = fn_82E66648(&id);
        if (hr < 0)
            goto done;
        hr = fn_82E62770(header, &id);
        if (hr < 0)
            goto done;
        {
            FileTime_82E61058 time = {};

            fn_82A1E228(&time);
            hr = fn_82E627E0(header, &time);
            if (hr < 0)
                goto done;
            hr = fn_82E5FA90(self, header);
            if (hr < 0)
                goto done;
            {
                unsigned int size = 0;

                hr = fn_82E60088(self, &size);
                if (hr < 0)
                    goto done;
                {
                    unsigned int length = size;

                    hr = fn_82E628F0(header, length);
                    if (hr < 0)
                        goto done;
                    hr = fn_82E62918(header, length);
                }
                if (hr < 0)
                    goto done;
                hr = fn_82E628C8(header, 9);
            }
        }
    }
done:
    if (found != 0) {
        found->Release();
    }
    return hr;
}

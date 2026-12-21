// A video media type's GetVideoRepresentation: with a nonzero stride, the stride attribute
// (lbl_821536B8, the key func_82E28AA8 reads as the default stride) is set for the duration of
// GetRepresentation and then restored, or deleted when it had no value before.
// The classes follow the Media Foundation attribute and video media type interfaces; the
// object holds the attribute store as its first base and the media type as its second.
typedef long HRESULT;

struct GUID_82E2CBB8 {
    unsigned long Data1;
    unsigned short Data2;
    unsigned short Data3;
    unsigned char Data4[8];
};

class Attributes_82E2CBB8
{
  public:
    virtual HRESULT QueryInterface(const GUID_82E2CBB8 &iid, void **out) = 0;
    virtual unsigned long AddRef() = 0;
    virtual unsigned long Release() = 0;
    virtual HRESULT GetItem(const GUID_82E2CBB8 &key, void *value) = 0;
    virtual HRESULT GetItemType(const GUID_82E2CBB8 &key, int *type) = 0;
    virtual HRESULT CompareItem(const GUID_82E2CBB8 &key, const void *value, int *result) = 0;
    virtual HRESULT Compare(Attributes_82E2CBB8 *other, int type, int *result) = 0;
    virtual HRESULT GetUINT32(const GUID_82E2CBB8 &key, unsigned int *value) = 0; /* 0x1c */
    virtual HRESULT GetUINT64(const GUID_82E2CBB8 &key, unsigned __int64 *value) = 0;
    virtual HRESULT GetDouble(const GUID_82E2CBB8 &key, double *value) = 0;
    virtual HRESULT GetGUID(const GUID_82E2CBB8 &key, GUID_82E2CBB8 *value) = 0;
    virtual HRESULT GetStringLength(const GUID_82E2CBB8 &key, unsigned int *length) = 0;
    virtual HRESULT GetString(const GUID_82E2CBB8 &key, wchar_t *value, unsigned int size,
                              unsigned int *length) = 0;
    virtual HRESULT GetAllocatedString(const GUID_82E2CBB8 &key, wchar_t **value, unsigned int *length) = 0;
    virtual HRESULT GetBlobSize(const GUID_82E2CBB8 &key, unsigned int *size) = 0;
    virtual HRESULT GetBlob(const GUID_82E2CBB8 &key, void *buffer, unsigned int size,
                            unsigned int *written) = 0;
    virtual HRESULT GetAllocatedBlob(const GUID_82E2CBB8 &key, void **buffer, unsigned int *size) = 0;
    virtual HRESULT GetUnknown(const GUID_82E2CBB8 &key, const GUID_82E2CBB8 &iid, void **out) = 0;
    virtual HRESULT SetItem(const GUID_82E2CBB8 &key, const void *value) = 0;
    virtual HRESULT DeleteItem(const GUID_82E2CBB8 &key) = 0; /* 0x4c */
    virtual HRESULT DeleteAllItems() = 0;
    virtual HRESULT SetUINT32(const GUID_82E2CBB8 &key, unsigned int value) = 0; /* 0x54 */
};

// Slots 0x00-0x80 repeat the attribute methods; they keep placeholder names here so that the
// attribute calls in the override resolve to the first base, as in the original.
class VideoType_82E2CBB8
{
  public:
    virtual void Attribute00();
    virtual void Attribute04();
    virtual void Attribute08();
    virtual void Attribute0C();
    virtual void Attribute10();
    virtual void Attribute14();
    virtual void Attribute18();
    virtual void Attribute1C();
    virtual void Attribute20();
    virtual void Attribute24();
    virtual void Attribute28();
    virtual void Attribute2C();
    virtual void Attribute30();
    virtual void Attribute34();
    virtual void Attribute38();
    virtual void Attribute3C();
    virtual void Attribute40();
    virtual void Attribute44();
    virtual void Attribute48();
    virtual void Attribute4C();
    virtual void Attribute50();
    virtual void Attribute54();
    virtual void Attribute58();
    virtual void Attribute5C();
    virtual void Attribute60();
    virtual void Attribute64();
    virtual void Attribute68();
    virtual void Attribute6C();
    virtual void Attribute70();
    virtual void Attribute74();
    virtual void Attribute78();
    virtual void Attribute7C();
    virtual void Attribute80();
    virtual HRESULT GetMajorType(GUID_82E2CBB8 *type) = 0;
    virtual HRESULT IsCompressedFormat(int *compressed) = 0;
    virtual HRESULT IsEqual(VideoType_82E2CBB8 *other, unsigned long *flags) = 0;
    virtual HRESULT GetRepresentation(GUID_82E2CBB8 format, void **out) = 0; /* 0x90 */
    virtual HRESULT FreeRepresentation(GUID_82E2CBB8 format, void *data) = 0;
    virtual void *GetVideoFormat() = 0;
    virtual HRESULT GetVideoRepresentation(GUID_82E2CBB8 format, void **out, long stride) = 0;
};

class VideoMediaType_82E2CBB8 : public Attributes_82E2CBB8, public VideoType_82E2CBB8
{
  public:
    virtual HRESULT GetVideoRepresentation(GUID_82E2CBB8 format, void **out, long stride);
};

extern "C" const GUID_82E2CBB8 lbl_821536B8;

HRESULT VideoMediaType_82E2CBB8::GetVideoRepresentation(GUID_82E2CBB8 format, void **out, long stride)
{
    long previous = 0;
    HRESULT result;

    if (stride != 0) {
        unsigned int saved;
        HRESULT status = GetUINT32(lbl_821536B8, &saved);
        long current = status >= 0 ? saved : 0;

        previous = current;
        result = SetUINT32(lbl_821536B8, stride);
        if (result < 0) {
            goto done;
        }
    }
    {
        VideoType_82E2CBB8 *type = this;

        result = type->GetRepresentation(format, out);
    }
    if (stride != 0) {
        if (previous == 0) {
            DeleteItem(lbl_821536B8);
        } else {
            SetUINT32(lbl_821536B8, previous);
        }
    }
done:
    return result;
}

typedef long HRESULT;
struct GUID;

struct Unknown_82E464C0 {
    virtual HRESULT QueryInterface(const GUID &iid, void **object) = 0;
    virtual unsigned long AddRef() = 0;
    virtual unsigned long Release() = 0;
};

struct Box_82E464C0 : Unknown_82E464C0 {
    virtual HRESULT SlotC() = 0;
    virtual HRESULT Slot10() = 0;
    virtual HRESULT GetSize(unsigned __int64 *size, unsigned __int64 *payload) = 0;
    virtual HRESULT Slot18() = 0;
    virtual HRESULT Write(unsigned char *data, unsigned long size, unsigned long *written) = 0;
};

struct Buffer_82E464C0 : Unknown_82E464C0 {
    virtual HRESULT Lock(unsigned char **data, unsigned long *maxLength, unsigned long *currentLength) = 0;
    virtual HRESULT Unlock() = 0;
    virtual HRESULT GetCurrentLength(unsigned long *length) = 0;
    virtual HRESULT SetCurrentLength(unsigned long length) = 0;
    virtual HRESULT GetMaxLength(unsigned long *maxLength) = 0;
};

struct Tree_82E464C0 : Unknown_82E464C0 {
    virtual HRESULT SlotC() = 0;
    virtual HRESULT Slot10() = 0;
    virtual HRESULT Slot14() = 0;
    virtual HRESULT Slot18() = 0;
    virtual HRESULT CreateBox(const GUID *type, Box_82E464C0 **box) = 0;
};

struct Table_82E464C0 : Unknown_82E464C0 {
    virtual HRESULT Find(const GUID *type, unsigned long *found) = 0;
    virtual HRESULT Get(const GUID *type, int index, Box_82E464C0 **box) = 0;
    virtual HRESULT Add(Box_82E464C0 *box, int flags) = 0;
};

struct Writer_82E464C0 {
    char pad0[0x18];
    Tree_82E464C0 *tree;   /* 0x18 */
    Table_82E464C0 *table; /* 0x1c */
};

extern "C" {
extern const GUID lbl_82154A88;
extern const GUID lbl_820ED018;
extern const GUID lbl_82154C58;
extern const GUID lbl_821549B8;
extern const GUID lbl_82154C68;
HRESULT fn_82E72E78(Box_82E464C0 *box, unsigned __int64 size);
HRESULT fn_82E443E0(Writer_82E464C0 *self);
HRESULT fn_82E619C8(Writer_82E464C0 *self, Table_82E464C0 *table);
HRESULT fn_82E45988(Writer_82E464C0 *self);
HRESULT fn_82E59440(Tree_82E464C0 *tree, const GUID *parent, const GUID *type, Box_82E464C0 **box);
}

extern "C" HRESULT fn_82E464C0(Writer_82E464C0 *self, Buffer_82E464C0 *buffer, unsigned long *size)
{
    HRESULT hr;
    Box_82E464C0 *padding = 0;
    Box_82E464C0 *header = 0;
    Box_82E464C0 *data = 0;
    unsigned char *bytes = 0;
    unsigned long found = 0;
    unsigned long maxLength;
    unsigned long written;
    unsigned __int64 headerSize;
    unsigned __int64 dataSize;
    unsigned __int64 paddingSize;
    unsigned __int64 total;

    if (buffer == 0 && size == 0) {
        return 0x80070057;
    }
    if (self->tree == 0) {
        return 0xC00D36B2;
    }
    if (buffer == 0) {
        hr = self->table->Find(&lbl_82154A88, &found);
        if (hr < 0) {
            goto done;
        }
        if (found == 0) {
            hr = self->tree->CreateBox(&lbl_82154A88, &padding);
            if (hr < 0) {
                goto done;
            }
            hr = fn_82E72E78(padding, 0x400);
            if (hr < 0) {
                goto done;
            }
            hr = self->table->Add(padding, 0);
            if (hr < 0) {
                goto done;
            }
        }
    }
    hr = fn_82E443E0(self);
    if (hr < 0) {
        goto done;
    }
    hr = fn_82E619C8(self, self->table);
    if (hr < 0) {
        goto done;
    }
    hr = fn_82E45988(self);
    if (hr < 0) {
        goto done;
    }
    hr = fn_82E59440(self->tree, &lbl_820ED018, &lbl_82154C58, &header);
    if (hr < 0) {
        goto done;
    }
    headerSize = 0;
    hr = header->GetSize(0, &headerSize);
    if (hr < 0) {
        goto done;
    }
    hr = fn_82E59440(self->tree, &lbl_821549B8, &lbl_82154C68, &data);
    if (hr < 0) {
        goto done;
    }
    dataSize = 0;
    hr = data->GetSize(&dataSize, 0);
    if (hr < 0) {
        goto done;
    }
    maxLength = 0;
    total = dataSize + headerSize;
    if (buffer != 0) {
        hr = buffer->GetMaxLength(&maxLength);
        if (hr < 0) {
            goto done;
        }
        if (total != maxLength) {
            hr = self->table->Find(&lbl_82154A88, &found);
            if (hr < 0) {
                goto done;
            }
            if (found == 1) {
                if (padding != 0) {
                    padding->Release();
                    padding = 0;
                }
                hr = self->table->Get(&lbl_82154A88, 0, &padding);
                if (hr < 0) {
                    goto done;
                }
                paddingSize = 0;
                hr = padding->GetSize(&paddingSize, 0);
                if (hr < 0) {
                    goto done;
                }
                if (total < maxLength) {
                    if (maxLength - total + paddingSize > 0x5000) {
                        hr = fn_82E72E78(padding, 0x400);
                        if (hr < 0) {
                            goto done;
                        }
                        headerSize = headerSize - paddingSize + 0x400;
                    } else {
                        hr = fn_82E72E78(padding, maxLength - total + paddingSize);
                        if (hr < 0) {
                            goto done;
                        }
                        headerSize = maxLength - total + headerSize;
                    }
                } else if (total - maxLength > paddingSize - 0x18) {
                    hr = fn_82E72E78(padding, 0x400);
                    if (hr < 0) {
                        goto done;
                    }
                    headerSize = headerSize - paddingSize + 0x400;
                } else {
                    hr = fn_82E72E78(padding, maxLength - total + paddingSize);
                    if (hr < 0) {
                        goto done;
                    }
                    headerSize = maxLength - total + headerSize;
                }
                total = dataSize + headerSize;
            }
        }
    }
    if (total > 0xA00000) {
        hr = 0xC00D3A9A;
        goto done;
    }
    if (size != 0) {
        *size = (unsigned long)total;
    }
    if (buffer != 0) {
        if (maxLength < total) {
            hr = 0xC00D36B1;
            goto done;
        }
        hr = buffer->Lock(&bytes, 0, 0);
        if (hr < 0) {
            goto done;
        }
        written = 0;
        hr = header->Write(bytes, maxLength, &written);
        if (hr < 0) {
            goto done;
        }
        bytes += written;
        maxLength -= written;
        hr = data->Write(bytes, maxLength, &written);
        if (hr < 0) {
            goto done;
        }
        hr = buffer->SetCurrentLength((unsigned long)total);
    }
done:
    if (header != 0) {
        header->Release();
        header = 0;
    }
    if (data != 0) {
        data->Release();
        data = 0;
    }
    if (padding != 0) {
        padding->Release();
        padding = 0;
    }
    if (bytes != 0 && buffer != 0) {
        buffer->Unlock();
    }
    return hr;
}

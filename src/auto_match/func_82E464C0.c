typedef long HRESULT;
typedef struct _GUID GUID;

typedef struct Box_82E464C0 Box_82E464C0;

typedef struct BoxVtbl_82E464C0 {
    void *QueryInterface;
    void *AddRef;
    unsigned long (*Release)(Box_82E464C0 *self);
    void *slotC;
    void *slot10;
    HRESULT (*GetSize)(Box_82E464C0 *self, unsigned __int64 *size, unsigned __int64 *payload);
    void *slot18;
    HRESULT (*Write)(Box_82E464C0 *self, unsigned char *data, unsigned long size, unsigned long *written);
} BoxVtbl_82E464C0;

struct Box_82E464C0 {
    const BoxVtbl_82E464C0 *vtbl;
};

typedef struct Buffer_82E464C0 Buffer_82E464C0;

typedef struct BufferVtbl_82E464C0 {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    HRESULT (*Lock)(Buffer_82E464C0 *self, unsigned char **data, unsigned long *maxLength,
                    unsigned long *currentLength);
    HRESULT (*Unlock)(Buffer_82E464C0 *self);
    void *GetCurrentLength;
    HRESULT (*SetCurrentLength)(Buffer_82E464C0 *self, unsigned long length);
    HRESULT (*GetMaxLength)(Buffer_82E464C0 *self, unsigned long *maxLength);
} BufferVtbl_82E464C0;

struct Buffer_82E464C0 {
    const BufferVtbl_82E464C0 *vtbl;
};

typedef struct Tree_82E464C0 Tree_82E464C0;

typedef struct TreeVtbl_82E464C0 {
    void *slot0[7];
    HRESULT (*CreateBox)(Tree_82E464C0 *self, const GUID *type, Box_82E464C0 **box);
} TreeVtbl_82E464C0;

struct Tree_82E464C0 {
    const TreeVtbl_82E464C0 *vtbl;
};

typedef struct Table_82E464C0 Table_82E464C0;

typedef struct TableVtbl_82E464C0 {
    void *slot0[3];
    HRESULT (*Find)(Table_82E464C0 *self, const GUID *type, unsigned long *found);
    HRESULT (*Get)(Table_82E464C0 *self, const GUID *type, int index, Box_82E464C0 **box);
    HRESULT (*Add)(Table_82E464C0 *self, Box_82E464C0 *box, int flags);
} TableVtbl_82E464C0;

struct Table_82E464C0 {
    const TableVtbl_82E464C0 *vtbl;
};

typedef struct Writer_82E464C0 {
    char pad0[0x18];
    Tree_82E464C0 *tree;   /* 0x18 */
    Table_82E464C0 *table; /* 0x1c */
} Writer_82E464C0;

extern const GUID lbl_82154A88;
extern const GUID lbl_820ED018;
extern const GUID lbl_82154C58;
extern const GUID lbl_821549B8;
extern const GUID lbl_82154C68;
extern HRESULT fn_82E72E78(Box_82E464C0 *box, unsigned __int64 size);
extern HRESULT fn_82E443E0(Writer_82E464C0 *self);
extern HRESULT fn_82E619C8(Writer_82E464C0 *self, Table_82E464C0 *table);
extern HRESULT fn_82E45988(Writer_82E464C0 *self);
extern HRESULT fn_82E59440(Tree_82E464C0 *tree, const GUID *parent, const GUID *type, Box_82E464C0 **box);

HRESULT fn_82E464C0(Writer_82E464C0 *self, Buffer_82E464C0 *buffer, unsigned long *size)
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
        hr = self->table->vtbl->Find(self->table, &lbl_82154A88, &found);
        if (hr < 0) {
            goto done;
        }
        if (found == 0) {
            hr = self->tree->vtbl->CreateBox(self->tree, &lbl_82154A88, &padding);
            if (hr < 0) {
                goto done;
            }
            hr = fn_82E72E78(padding, 0x400);
            if (hr < 0) {
                goto done;
            }
            hr = self->table->vtbl->Add(self->table, padding, 0);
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
    hr = header->vtbl->GetSize(header, 0, &headerSize);
    if (hr < 0) {
        goto done;
    }
    hr = fn_82E59440(self->tree, &lbl_821549B8, &lbl_82154C68, &data);
    if (hr < 0) {
        goto done;
    }
    dataSize = 0;
    hr = data->vtbl->GetSize(data, &dataSize, 0);
    if (hr < 0) {
        goto done;
    }
    maxLength = 0;
    total = dataSize + headerSize;
    if (buffer != 0) {
        hr = buffer->vtbl->GetMaxLength(buffer, &maxLength);
        if (hr < 0) {
            goto done;
        }
        if (total != maxLength) {
            hr = self->table->vtbl->Find(self->table, &lbl_82154A88, &found);
            if (hr < 0) {
                goto done;
            }
            if (found == 1) {
                if (padding != 0) {
                    padding->vtbl->Release(padding);
                    padding = 0;
                }
                hr = self->table->vtbl->Get(self->table, &lbl_82154A88, 0, &padding);
                if (hr < 0) {
                    goto done;
                }
                paddingSize = 0;
                hr = padding->vtbl->GetSize(padding, &paddingSize, 0);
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
        hr = buffer->vtbl->Lock(buffer, &bytes, 0, 0);
        if (hr < 0) {
            goto done;
        }
        written = 0;
        hr = header->vtbl->Write(header, bytes, maxLength, &written);
        if (hr < 0) {
            goto done;
        }
        bytes += written;
        maxLength -= written;
        hr = data->vtbl->Write(data, bytes, maxLength, &written);
        if (hr < 0) {
            goto done;
        }
        hr = buffer->vtbl->SetCurrentLength(buffer, (unsigned long)total);
    }
done:
    if (header != 0) {
        header->vtbl->Release(header);
        header = 0;
    }
    if (data != 0) {
        data->vtbl->Release(data);
        data = 0;
    }
    if (padding != 0) {
        padding->vtbl->Release(padding);
        padding = 0;
    }
    if (bytes != 0 && buffer != 0) {
        buffer->vtbl->Unlock(buffer);
    }
    return hr;
}

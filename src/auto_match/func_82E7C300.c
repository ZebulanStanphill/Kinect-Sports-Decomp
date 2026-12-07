typedef struct Guid_82E7C300 {
    unsigned int data1;
    unsigned short data2;
    unsigned short data3;
    unsigned char data4[8];
} Guid_82E7C300;

typedef struct Props_82E7C300 Props_82E7C300;

typedef struct PropsVtbl_82E7C300 {
    void *slots[2];
    unsigned int (*Release)(Props_82E7C300 *self);
} PropsVtbl_82E7C300;

struct Props_82E7C300 {
    PropsVtbl_82E7C300 *vt;
};

typedef struct Factory_82E7C300 Factory_82E7C300;

typedef struct FactoryVtbl_82E7C300 {
    void *slots[4];
    int (*Create)(Factory_82E7C300 *self, const Guid_82E7C300 *iid, void *arg, Props_82E7C300 **out);
} FactoryVtbl_82E7C300;

struct Factory_82E7C300 {
    FactoryVtbl_82E7C300 *vt;
};

typedef struct Attributes_82E7C300 Attributes_82E7C300;

typedef struct AttributesVtbl_82E7C300 {
    void *slots[21];
    int (*SetUINT32)(Attributes_82E7C300 *self, const Guid_82E7C300 *key, unsigned int value);
    int (*SetUINT64)(Attributes_82E7C300 *self, const Guid_82E7C300 *key, unsigned __int64 value);
    void *slot23;
    int (*SetGUID)(Attributes_82E7C300 *self, const Guid_82E7C300 *key, const Guid_82E7C300 *value);
    void *slot25;
    int (*SetBlob)(Attributes_82E7C300 *self, const Guid_82E7C300 *key, const void *buf, unsigned int size);
} AttributesVtbl_82E7C300;

struct Attributes_82E7C300 {
    AttributesVtbl_82E7C300 *vt;
};

typedef struct Obj_82E7C300 {
    void *factory;
    Factory_82E7C300 *iface;
} Obj_82E7C300;

extern const Guid_82E7C300 lbl_8202E618;
extern const Guid_82E7C300 lbl_82154AA8;
extern const Guid_82E7C300 lbl_8214BFC0;
extern const Guid_82E7C300 lbl_8214C040;
extern const Guid_82E7C300 lbl_8214BFD0;
extern const Guid_82E7C300 lbl_8214C050;
extern const Guid_82E7C300 lbl_8214C060;
extern const Guid_82E7C300 lbl_8214C070;
extern const Guid_82E7C300 lbl_8214C080;
extern const Guid_82E7C300 lbl_8214C090;
extern const Guid_82E7C300 lbl_8214C0A0;
extern const Guid_82E7C300 lbl_8214C0B0;
extern const Guid_82E7C300 lbl_8214C0C0;
extern const Guid_82E7C300 lbl_8214C0D0;

extern int fn_82E625B0(Props_82E7C300 *props, unsigned __int64 *out);
extern int fn_82E62630(Props_82E7C300 *props, unsigned __int64 *out);
extern int fn_82E5C778(Props_82E7C300 *props, Guid_82E7C300 *out);
extern int fn_82E624E8(Props_82E7C300 *props, unsigned __int64 *out);
extern int fn_82E62528(Props_82E7C300 *props, unsigned char *out);
extern int fn_82E62570(Props_82E7C300 *props, unsigned __int64 *out);
extern int fn_82E625F0(Props_82E7C300 *props, unsigned __int64 *out);
extern int fn_82E62670(Props_82E7C300 *props, unsigned int *out);
extern int fn_82E626B0(Props_82E7C300 *props, unsigned int *out);
extern int fn_82E626F0(Props_82E7C300 *props, unsigned int *out);
extern int fn_82E62730(Props_82E7C300 *props, unsigned int *out);

int fn_82E7C300(Obj_82E7C300 *self, Attributes_82E7C300 *attrs)
{
    int hr;
    Props_82E7C300 *props = 0;
    unsigned __int64 play_duration = 0;
    unsigned __int64 preroll = 0;
    unsigned __int64 file_size = 0;
    unsigned __int64 packets = 0;
    unsigned __int64 send_duration = 0;
    unsigned __int64 duration;
    unsigned int flags = 0;
    unsigned int min_bitrate = 0;
    unsigned int max_bitrate = 0;
    unsigned int packet_size = 0;
    unsigned char creation_time[8];
    Guid_82E7C300 file_id = lbl_8202E618;

    if (attrs == 0) {
        hr = 0x80004003;
        goto done;
    }
    hr = self->iface->vt->Create(self->iface, &lbl_82154AA8, 0, &props);
    if (hr < 0)
        goto cleanup;
    hr = fn_82E625B0(props, &play_duration);
    if (hr < 0)
        goto cleanup;
    hr = fn_82E62630(props, &preroll);
    if (hr < 0)
        goto cleanup;
    if (play_duration > preroll * 10000) {
        duration = play_duration - preroll * 10000;
    } else {
        duration = 0;
    }
    hr = fn_82E5C778(props, &file_id);
    if (hr < 0)
        goto cleanup;
    hr = fn_82E624E8(props, &file_size);
    if (hr < 0)
        goto cleanup;
    hr = fn_82E62528(props, creation_time);
    if (hr < 0)
        goto cleanup;
    hr = fn_82E62570(props, &packets);
    if (hr < 0)
        goto cleanup;
    hr = fn_82E625B0(props, &play_duration);
    if (hr < 0)
        goto cleanup;
    hr = fn_82E625F0(props, &send_duration);
    if (hr < 0)
        goto cleanup;
    hr = fn_82E62670(props, &flags);
    if (hr < 0)
        goto cleanup;
    hr = fn_82E626B0(props, &min_bitrate);
    if (hr < 0)
        goto cleanup;
    hr = fn_82E626F0(props, &max_bitrate);
    if (hr < 0)
        goto cleanup;
    hr = fn_82E62730(props, &packet_size);
    if (hr < 0)
        goto cleanup;
    hr = attrs->vt->SetUINT64(attrs, &lbl_8214BFC0, duration);
    if (hr < 0)
        goto cleanup;
    hr = attrs->vt->SetGUID(attrs, &lbl_8214C040, &file_id);
    if (hr < 0)
        goto cleanup;
    hr = attrs->vt->SetUINT64(attrs, &lbl_8214BFD0, file_size);
    if (hr < 0)
        goto cleanup;
    hr = attrs->vt->SetBlob(attrs, &lbl_8214C050, creation_time, 8);
    if (hr < 0)
        goto cleanup;
    hr = attrs->vt->SetUINT32(attrs, &lbl_8214C060, (unsigned int)packets);
    if (hr < 0)
        goto cleanup;
    hr = attrs->vt->SetUINT64(attrs, &lbl_8214C070, play_duration);
    if (hr < 0)
        goto cleanup;
    hr = attrs->vt->SetUINT64(attrs, &lbl_8214C080, send_duration);
    if (hr < 0)
        goto cleanup;
    hr = attrs->vt->SetUINT64(attrs, &lbl_8214C090, preroll);
    if (hr < 0)
        goto cleanup;
    hr = attrs->vt->SetUINT32(attrs, &lbl_8214C0A0, flags);
    if (hr < 0)
        goto cleanup;
    hr = attrs->vt->SetUINT32(attrs, &lbl_8214C0B0, min_bitrate);
    if (hr < 0)
        goto cleanup;
    hr = attrs->vt->SetUINT32(attrs, &lbl_8214C0C0, max_bitrate);
    if (hr < 0)
        goto cleanup;
    hr = attrs->vt->SetUINT32(attrs, &lbl_8214C0D0, packet_size);
cleanup:
    if (props != 0) {
        props->vt->Release(props);
    }
done:
    return hr;
}

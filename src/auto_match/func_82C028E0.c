typedef struct Metadata_82C028E0 Metadata_82C028E0;
typedef void (*SetText_82C028E0)(Metadata_82C028E0 *, const unsigned short *, unsigned int);

typedef struct MetadataVt_82C028E0 {
    void *slots[9];
    void (*Clear)(Metadata_82C028E0 *);
    SetText_82C028E0 SetTitle;
    void *reserved[2];
    SetText_82C028E0 SetAuthor, SetAlbumArtist, SetAlbumTitle, SetGenre;
    void (*SetDuration)(Metadata_82C028E0 *, unsigned int);
    void (*SetTrack)(Metadata_82C028E0 *, unsigned int);
    void *reserved4c[3];
    const unsigned short *(*GetGenre)(Metadata_82C028E0 *);
    void *reserved5c;
    unsigned int (*GetTrack)(Metadata_82C028E0 *);
} MetadataVt_82C028E0;

struct Metadata_82C028E0 {
    MetadataVt_82C028E0 *vt;
};

typedef struct Reader_82C028E0 {
    char pad00[0xd0];
    Metadata_82C028E0 metadata;
    char padD4[0x2a0 - 0xd4];
    void *decoder;
} Reader_82C028E0;

typedef struct Content_82C028E0 {
    unsigned short titleBytes, authorBytes;
    char pad04[8];
    unsigned short *title, *author;
} Content_82C028E0;

typedef struct Attribute_82C028E0 {
    unsigned short nameBytes;
    unsigned short *name;
    unsigned short type, valueBytes;
    void *value;
} Attribute_82C028E0;

typedef struct Attributes_82C028E0 {
    unsigned short count;
    Attribute_82C028E0 *items;
} Attributes_82C028E0;

typedef struct Info_82C028E0 {
    unsigned int fields[3], duration;
    unsigned int reserved[2];
    unsigned __int64 times[2];
    char pad28[0x28];
} Info_82C028E0;

extern int fn_82C0AC90(void *, Content_82C028E0 **);
extern int fn_82C0ACB8(void *, Attributes_82C028E0 **);
extern int fn_82C0ABD0(void *, Info_82C028E0 *);
extern int fn_82F69FF0(const unsigned short *, const unsigned short *, unsigned int);
extern unsigned int fn_82F64CE0(const unsigned short *);

int fn_82C028E0(Reader_82C028E0 *self)
{
    int hr;
    int status;
    __try {
        Content_82C028E0 *content;
        Attributes_82C028E0 *attributes;
        Info_82C028E0 info;
        unsigned short i;
        self->metadata.vt->Clear(&self->metadata);
        content = 0;
        status = fn_82C0AC90(self->decoder, &content);
        hr = 0 == status ? 0 : 0x80004005;
        if (hr >= 0 && !content)
            hr = 0x80004003;
        if (hr >= 0) {
            self->metadata.vt->SetTitle(&self->metadata, content->title, content->titleBytes / 2);
            self->metadata.vt->SetAuthor(&self->metadata, content->author, content->authorBytes / 2);
        }
        attributes = 0;
        if (hr >= 0) {
            status = fn_82C0ACB8(self->decoder, &attributes);
            hr = 0 == status ? 0 : 0x80004005;
        }
        if (hr >= 0 && !attributes) {
            hr = 0x80004003;
        }
        if (hr >= 0) {
            for (i = 0; i < attributes->count; i++) {
                Attribute_82C028E0 *items = attributes->items;
                Attribute_82C028E0 *item = &items[i];
                unsigned short length = (unsigned short)(item->nameBytes >> 1);
                unsigned short *name = item->name;
                if (item->type == 0) {
                    if (!fn_82F69FF0(L"WM/AlbumArtist", name, length))
                        self->metadata.vt->SetAlbumArtist(&self->metadata, item->value, item->valueBytes / 2);
                    else if (!fn_82F69FF0(L"WM/AlbumTitle", name, length))
                        self->metadata.vt->SetAlbumTitle(&self->metadata, item->value, item->valueBytes / 2);
                    else if (!fn_82F69FF0(L"WM/Genre", name, length))
                        self->metadata.vt->SetGenre(&self->metadata, item->value, item->valueBytes / 2);
                    else if (!fn_82F69FF0(L"WM/GenreID", name, length) &&
                             !fn_82F64CE0(self->metadata.vt->GetGenre(&self->metadata)))
                        self->metadata.vt->SetGenre(&self->metadata, item->value, item->valueBytes / 2);
                } else if (item->type == 3) {
                    if (!fn_82F69FF0(L"WM/TrackNumber", name, length))
                        self->metadata.vt->SetTrack(&self->metadata, *(unsigned int *)item->value);
                    else if (!fn_82F69FF0(L"WM/Track", name, length) &&
                             !self->metadata.vt->GetTrack(&self->metadata))
                        self->metadata.vt->SetTrack(&self->metadata, *(unsigned int *)item->value + 1);
                }
            }
        }
        if (hr >= 0) {
            status = fn_82C0ABD0(self->decoder, &info);
            hr = 0 == status ? 0 : 0x80004005;
        }
        if (hr >= 0)
            self->metadata.vt->SetDuration(&self->metadata, info.duration);
    } __except (1) {
        hr = 0x80004005;
    }
    return hr;
}

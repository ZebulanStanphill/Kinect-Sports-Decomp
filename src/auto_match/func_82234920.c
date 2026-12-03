typedef struct Stream_82234920 Stream_82234920;
typedef struct Part_82234920 Part_82234920;

typedef struct PartVt_82234920 {
    void *slots[5];
    void (*Serialise)(Part_82234920 *self, Stream_82234920 *stream, int flags);
} PartVt_82234920;

struct Part_82234920 {
    PartVt_82234920 *vt;
};

typedef struct Ref_82234920 {
    Part_82234920 *ptr;
    void *rep;
} Ref_82234920;

typedef struct Self_82234920 {
    char pad[0x68];
    Ref_82234920 parts[9];
} Self_82234920;

extern int fn_828E9D90(Stream_82234920 *stream);
extern void fn_828E9D60(Stream_82234920 *stream, int pos);

int fn_82234920(Self_82234920 *self, Stream_82234920 *stream)
{
    int start = fn_828E9D90(stream);
    int size;

    self->parts[0].ptr->vt->Serialise(self->parts[0].ptr, stream, 0);
    self->parts[1].ptr->vt->Serialise(self->parts[1].ptr, stream, 0);
    self->parts[2].ptr->vt->Serialise(self->parts[2].ptr, stream, 0);
    self->parts[3].ptr->vt->Serialise(self->parts[3].ptr, stream, 0);
    self->parts[4].ptr->vt->Serialise(self->parts[4].ptr, stream, 0);
    self->parts[5].ptr->vt->Serialise(self->parts[5].ptr, stream, 0);
    self->parts[6].ptr->vt->Serialise(self->parts[6].ptr, stream, 0);
    self->parts[7].ptr->vt->Serialise(self->parts[7].ptr, stream, 0);
    self->parts[8].ptr->vt->Serialise(self->parts[8].ptr, stream, 0);
    size = fn_828E9D90(stream) - start;
    fn_828E9D60(stream, start);
    return size;
}

#include "game/SwappedBlock_82A86CB0.h"

extern template struct SwappedBlock_82A86CB0<0x24>;

extern "C" {
extern char lbl_821CB794[];
extern int lbl_8315FA80;

void *memset(void *dst, int val, unsigned int size);
void *memcpy(void *dst, const void *src, unsigned int size);
void fn_82A8C620(void *reader, int bit, int bits, void *out);
void *fn_82A8CF10(void *sub, void *stream);
unsigned char fn_82A87540(void *out, void *sub);
unsigned char fn_82A8A908(void *tmp, void *sub, void *buf, unsigned int count, unsigned int stride);
unsigned char fn_82A8A980(void *sub, void *buf, unsigned int count, unsigned int fmt);
unsigned char fn_82A87DE0(void *tmp, void *sub, void *buf, unsigned int count, unsigned int stride);
}

struct Stream_82A8A9F8 {
    virtual void f0();
    virtual unsigned char isOpen();
    virtual void f8();
    virtual void fc();
    virtual unsigned char read(void *buf, int size, void *out);
};

struct SubStream_82A8A9F8 {
    void *vtbl;
    int words[3];

    SubStream_82A8A9F8(Stream_82A8A9F8 *s)
    {
        fn_82A8CF10(this, s);
    }

    ~SubStream_82A8A9F8()
    {
        vtbl = lbl_821CB794;
    }
};

struct Entry_82A8A9F8 {
    unsigned int words[6];
};

struct Mesh_82A8A9F8 {
    unsigned int f0;
    Entry_82A8A9F8 entries[20]; /* 0x004..0x1e4 */
    unsigned int numTris;       /* 0x1e4 */
    unsigned int numVerts;      /* 0x1e8 */
    unsigned int vertFmt;       /* 0x1ec */
    unsigned int vertStride;    /* 0x1f0 */
    unsigned int f1f4;          /* 0x1f4 */
    unsigned char *verts;       /* 0x1f8 */
    unsigned char *indices;     /* 0x1fc */
    unsigned char *base;        /* 0x200 */
};

static __forceinline unsigned char ReadVerts_82A8A9F8(SubStream_82A8A9F8 *vsub, void *verts,
                                                      unsigned int numVerts, unsigned int fmt)
{
    if (fmt == 7) {
        unsigned int tmp = 0;
        return fn_82A8A908(&tmp, vsub, verts, numVerts, 0x38);
    }
    return fn_82A8A980(vsub, verts, numVerts, fmt);
}

struct PackedNorm_82A8A9F8 {
    unsigned int z : 10;
    unsigned int rest : 22;
};

struct Vert_82A8A9F8 {
    float x;
    float y;
    float z;
    PackedNorm_82A8A9F8 n;
};

extern "C" unsigned char fn_82A8A9F8(Mesh_82A8A9F8 *mesh, Stream_82A8A9F8 *stream)
{
    unsigned char buf[0x21];
    unsigned int vOff;
    unsigned int iOff;

    if (stream->isOpen()) {
        unsigned int count;
        {
            unsigned __int64 tmp;
            if (!stream->read(buf, 0x21, &tmp)) {
                return 0;
            }
            SwappedBlock_82A86CB0<0x24> block;
            block.Set(buf, 0x21);
            fn_82A8C620(&block, 0, 0x20, &mesh->f0);
            fn_82A8C620(&block, 0x20, 5, &tmp);
            fn_82A8C620(&block, 0x25, 0x20, &mesh->numTris);
            fn_82A8C620(&block, 0x45, 0x20, &mesh->numVerts);
            fn_82A8C620(&block, 0x65, 0x20, &mesh->vertFmt);
            fn_82A8C620(&block, 0x85, 0x20, &mesh->vertStride);
            fn_82A8C620(&block, 0xa5, 0x20, &mesh->f1f4);
            fn_82A8C620(&block, 0xc5, 0x20, &vOff);
            fn_82A8C620(&block, 0xe5, 0x20, &iOff);

            mesh->verts = mesh->base + vOff;
            mesh->indices = mesh->base + iOff;
            memset(mesh->entries, 0, sizeof(mesh->entries));
            count = *(unsigned int *)&tmp;
        }

        for (unsigned int i = 0; i < count; i++) {
            SubStream_82A8A9F8 sub(stream);
            Entry_82A8A9F8 entry;
            if (!fn_82A87540(&entry, &sub)) {
                return 0;
            }
            mesh->entries[i] = entry;
        }

        {
            SubStream_82A8A9F8 vsub(stream);
            if (!ReadVerts_82A8A9F8(&vsub, mesh->verts, mesh->numVerts, mesh->vertFmt)) {
                return 0;
            }

            if (lbl_8315FA80 != 1) {
                for (int i = (int)mesh->numVerts - 1; i >= 0; i--) {
                    unsigned char *vp = mesh->verts + mesh->vertStride * i;
                    *(float *)(vp + 8) = -*(float *)(vp + 8);
                    {
                        PackedNorm_82A8A9F8 *np = (PackedNorm_82A8A9F8 *)(vp + 12);
                        np->z = -(int)np->z;
                    }
                }
            }
        }

        {
            SubStream_82A8A9F8 isub(stream);
            unsigned int tmp = 0;
            return fn_82A87DE0(&tmp, &isub, mesh->indices, mesh->numTris * 3, 2) != 0;
        }
    }
    return 0;
}

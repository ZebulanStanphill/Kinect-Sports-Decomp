// hkgpMesh::appendFromGeometry(const hkGeometry &geometry, const hkVector4 &scale)-style builder
// (Common/Internal/GeometryProcessing/Mesh/hkgpMesh.cpp): welds the scaled geometry vertices through an
// hkAabbTree query (WeldingPolicy), creates the triangles, binds their edges through an edge hash
// (0x2000 buckets of { a, b, edge, count } entries), then removes the triangles whose plane is invalid
// (HK_REPORT) and rebuilds the mesh state.
//
// Status: 99.34% with `--flag "/O2 /QVMXReserve"` (vector temporaries are v0..v13) and the map in
// agents/renames/func_82D27010.txt (Edge::null()'s static + guard, and lbl_82002D08 = 1e-4f literal).
// Frame layout, IVs and loop shapes match; left: the triangle block reloads `self` (lwz r28, 0x514)
// after the position loads instead of first, and two register swaps in the invalid-triangle loop
// (re-check vertex loads, pushBack size/data) that move when the edge loop's IR changes.
// Notes: a vertex template with a user constructor never shares its stack slot (POD + explicit
// stores does); clear()'s count-down destruct keeps the bucket-reset loop out of ctr form; the
// pointer IVs (vi, indexOf's guarded data) and the inline helpers change MSVC's IV/hoist order.
#include "havok/hkBase.h"

typedef __declspec(passinreg) __declspec(align(16)) union __vector4 {
    float f[4];
    unsigned int u[4];
} __vector4;
extern "C" __vector4 __vmulfp(__vector4, __vector4);
extern "C" __vector4 __vaddfp(__vector4, __vector4);
extern "C" __vector4 __vsubfp(__vector4, __vector4);
extern "C" __vector4 __vspltw(__vector4, unsigned int);

inline void *operator new(hk_size_t, void *p) throw() { return p; }

class hkVector4 {
public:
    HK_FORCE_INLINE hkVector4() {}
    HK_FORCE_INLINE hkVector4(const hkVector4 &v) { m_quad = v.m_quad; }
    HK_FORCE_INLINE void operator=(const hkVector4 &v) { m_quad = v.m_quad; }
    HK_FORCE_INLINE void setMul4(const hkVector4 &a, const hkVector4 &b) { m_quad = __vmulfp(a.m_quad, b.m_quad); }
    HK_FORCE_INLINE void setAdd4(const hkVector4 &a, const hkVector4 &b) { m_quad = __vaddfp(a.m_quad, b.m_quad); }
    HK_FORCE_INLINE void setSub4(const hkVector4 &a, const hkVector4 &b) { m_quad = __vsubfp(a.m_quad, b.m_quad); }
    HK_FORCE_INLINE void setAll(hkReal x) { m_quad.f[0] = x; m_quad = __vspltw(m_quad, 0); }
    HK_FORCE_INLINE hkReal &operator()(int i) { return m_quad.f[i]; }
    __vector4 m_quad;
};

extern "C" const hkVector4 lbl_8323B1A0;   // hkVector4 constant (also the hkAabbTree's initial bounds)

struct hkGeometry {
    struct Triangle {
        int m_a, m_b, m_c, m_material;
    };
    hkArray<hkVector4> m_vertices;    // +0x0
    hkArray<Triangle> m_triangles;    // +0xC
};

extern "C" {
void fn_82CE6310(hkMemoryAllocator *alloc, void *array, int reqCapacity, int sizeElem);   // hkArrayUtil::_reserve
void fn_82CE63B0(hkMemoryAllocator *alloc, void *array, int sizeElem);                    // hkArrayUtil::_reserveMore
}

// hkArray with the inlined resizing members this function uses.
template <typename T>
class hkArrayEx : public hkArray<T> {
public:
    HK_FORCE_INLINE ~hkArrayEx() {}
    // Havok treats class types as non-POD: destruct visits every element.
    static HK_FORCE_INLINE void destruct(T *t, int n)
    {
        if (n > 0) {
            do {
                t->~T();
                ++t;
            } while (--n);
        }
    }
    HK_FORCE_INLINE void clear()
    {
        destruct(this->m_data, this->m_size);
        this->m_size = 0;
    }
    HK_FORCE_INLINE void _reserve(hkMemoryAllocator &a, int n)
    {
        const int capacity = this->getCapacity();
        if (capacity < n) {
            int cap2 = 2 * capacity;
            int newSize = (n < cap2) ? cap2 : n;
            fn_82CE6310(&a, this, newSize, sizeof(T));
        }
    }
    static HK_FORCE_INLINE void constructWithCopy(T *p, int n, const T &fill)
    {
        for (int i = 0; i < n; ++i)
            p[i] = fill;
    }
    static HK_FORCE_INLINE void construct(T *p, int n)
    {
        for (int i = 0; i < n; ++i)
            ::new ((void *)(p + i)) T();
    }
    HK_FORCE_INLINE void _setSize(hkMemoryAllocator &a, int n, const T &fill)
    {
        _reserve(a, n);
        constructWithCopy(this->m_data + this->m_size, n - this->m_size, fill);
        this->m_size = n;
    }
    HK_FORCE_INLINE void setSize(int n, const T &fill) { _setSize(hkContainerHeapAllocator::get(this), n, fill); }
    HK_FORCE_INLINE void _setSize(hkMemoryAllocator &a, int n)
    {
        _reserve(a, n);
        hkArrayUtil::destruct(this->m_data + n, this->m_size - n);
        construct(this->m_data + this->m_size, n - this->m_size);
        this->m_size = n;
    }
    HK_FORCE_INLINE void setSize(int n) { _setSize(hkContainerHeapAllocator::get(this), n); }
    HK_FORCE_INLINE T &expandOne()
    {
        hkMemoryAllocator &a = hkContainerHeapAllocator::get(this);
        if (this->m_size == this->getCapacity())
            fn_82CE63B0(&a, this, sizeof(T));
        ::new ((void *)(this->m_data + this->m_size)) T();
        return this->m_data[this->m_size++];
    }
    HK_FORCE_INLINE void pushBack(const T &t)
    {
        hkMemoryAllocator &a = hkContainerHeapAllocator::get(this);
        if (this->m_size == this->getCapacity())
            fn_82CE63B0(&a, this, sizeof(T));
        constructWithCopy(this->m_data + this->m_size, 1, t);
        this->m_size++;
    }
    HK_FORCE_INLINE T &back() { return this->m_data[this->m_size - 1]; }
    HK_FORCE_INLINE int indexOf(const T &t, int startIdx = 0, int endIdx = -1) const
    {
        if (endIdx < 0)
            endIdx = this->m_size;
        int i = startIdx;
        if (i < endIdx) {
            const T *data = this->m_data;
            for (; i < endIdx; ++i) {
                if (t == data[i])
                    return i;
            }
        }
        return -1;
    }
};

// hkAabbTree<hkAabbTreeData::hkAabbTreeAabb, hkUint32> (as in func_82D27E90.cpp): its constructor is
// out of line (fn_82D34FF0), its destructor inline (clear() fn_82D34CA8, then the node storage's
// destructor fn_82D1E718).
extern "C" {
void fn_82D34CA8(void *self);   // hkAabbTree::clear
void fn_82D1E718(void *self);   // destructor of its node storage
}
struct hkAabbTreeData {
    struct hkAabbTreeAabb {
        hkVector4 m_min;
        hkVector4 m_max;
    };
};
template <typename BOUNDING_VOLUME, typename IDX>
class hkAabbTreeQueryUtils {
public:
    class Collector {
    public:
        static void operator delete(void *p) { fn_8265CA20(p); }
        virtual ~Collector() {}
        virtual void processLeaf(IDX leaf);
    };
};
template <typename BOUNDING_VOLUME, typename IDX>
class hkAabbTree {
public:
    struct Storage {
        ~Storage() { fn_82D1E718(this); }
        hkArrayBase<BOUNDING_VOLUME> m_nodes;   // +0x0
        hkArrayBase<IDX> m_free;                // +0xC
    };
    virtual ~hkAabbTree() { clear(); }
    void clear() { fn_82D34CA8(this); }

    int m_numLeaves;          // +0x10
    IDX m_root;               // +0x14
    int m_depth;              // +0x18
    Storage m_storage;        // +0x1C
    hkVector4 m_vectors[4];   // +0x40
};
typedef hkAabbTree<hkAabbTreeData::hkAabbTreeAabb, hkUint32> Tree;
typedef hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb, hkUint32> TreeQuery;
extern "C" {
Tree *fn_82D34FF0(Tree *self);                                                                    // hkAabbTree::hkAabbTree
void fn_82D38870(Tree *self, const hkAabbTreeData::hkAabbTreeAabb &aabb, TreeQuery::Collector *c);   // queryAabb
void fn_82D36728(Tree *self, const hkAabbTreeData::hkAabbTreeAabb &aabb, hkUint32 leaf);           // insert
}

// The tree keeps its out-of-line constructor's fn_ name: a stack holder constructs it in place and
// runs the inline destructor.
struct TreeHolder {
    HK_FORCE_INLINE TreeHolder() { fn_82D34FF0(get()); }
    HK_FORCE_INLINE ~TreeHolder() { get()->Tree::~Tree(); }
    HK_FORCE_INLINE Tree *get() { return (Tree *)this; }
    union {
        hkUint8 m_buf[sizeof(Tree)];
        __vector4 m_align;
    };
};

class hkgpMesh {
public:
    struct Triangle;
    struct Vertex {
        Vertex *m_next;          // +0x0
        Vertex *m_prev;          // +0x4
        hkUint32 m_pad8[2];
        hkVector4 m_position;    // +0x10
        hkVector4 m_x20;         // +0x20
        hkVector4 m_x30;         // +0x30
        int m_x40;               // +0x40
        int m_x44;               // +0x44
    };
    struct Triangle {
        HK_FORCE_INLINE Vertex *vertex(int i) const { return m_vertices[i]; }
        Triangle *m_next;        // +0x0
        Triangle *m_prev;        // +0x4
        Vertex *m_vertices[3];   // +0x8
        hkUlong m_links[3];      // +0x14
        hkVector4 m_plane;       // +0x20
        int m_x30;               // +0x30
        int m_x34;               // +0x34
        int m_material;          // +0x38
        int m_x3c;               // +0x3c
        int m_x40;               // +0x40
    };
    struct Edge {
        HK_FORCE_INLINE Edge() : m_triangle(HK_NULL), m_index(0) {}
        HK_FORCE_INLINE Edge(Triangle *t, int i) : m_triangle(t), m_index(i) {}
        static HK_FORCE_INLINE Edge null()
        {
            static Edge e(HK_NULL, 0);
            return e;
        }
                HK_FORCE_INLINE hkUlong asUlong() const { return (hkUlong)m_triangle + m_index; }
        HK_FORCE_INLINE hkUlong &link() const;
        HK_FORCE_INLINE bool isValid() const { return (int)m_triangle != 0; }
        HK_FORCE_INLINE void bind(const Edge &other) const
        {
            link() = other.asUlong();
            if (other.isValid())
                other.link() = asUlong();
        }
        Triangle *m_triangle;
        int m_index;
    };
    template <typename T>
    struct List {
        hkArrayBase<void *> m_blocks;   // +0x0
        T *m_used;                      // +0xC
        int m_numUsed;                  // +0x10
        int m_pad14;
    };

    class WeldingPolicy : public TreeQuery::Collector {
    public:
        HK_FORCE_INLINE WeldingPolicy(const hkVector4 &x, hkReal tolerance)
            : m_x(x), m_sqTolerance(tolerance * tolerance), m_vertex(HK_NULL) {}
        virtual void processLeaf(hkUint32 leaf);
        hkVector4 m_x;              // +0x10
        hkReal m_sqTolerance;       // +0x20
        Vertex *m_vertex;           // +0x24
    };

    struct EdgeEntry {
        HK_FORCE_INLINE EdgeEntry() : m_a(HK_NULL), m_b(HK_NULL), m_count(0) {}
        Vertex *m_a;
        Vertex *m_b;
        Edge m_edge;
        int m_count;
        HK_FORCE_INLINE bool operator==(const EdgeEntry &e) const
        {
            return (m_a == e.m_a && m_b == e.m_b) || (m_a == e.m_b && m_b == e.m_a);
        }
        HK_FORCE_INLINE hkUint32 hash() const
        {
            int a = (int)m_a, b = (int)m_b;
            if (a > b) {
                int t = a;
                a = b;
                b = t;
            }
            return (hkUint32)((a * 0x2B743E5 ^ b * 0x5B23451) % 0x54E9D7);
        }
    };

    struct EdgeHash {
        HK_FORCE_INLINE EdgeHash() : m_count(0) {}
        HK_FORCE_INLINE ~EdgeHash() {}
        HK_FORCE_INLINE void reset(int numBuckets)
        {
            m_buckets.clear();
            m_count = 0;
            m_buckets.setSize(numBuckets);
            for (int i = 0; i < numBuckets; ++i)
                m_buckets[i].clear();
        }
        HK_FORCE_INLINE EdgeEntry *find(const EdgeEntry &e)
        {
            hkArrayEx<EdgeEntry> &bucket = m_buckets[e.hash() % m_buckets.getSize()];
            int index = bucket.indexOf(e);
            return index == -1 ? HK_NULL : &bucket[index];
        }
        HK_FORCE_INLINE EdgeEntry *insert(const EdgeEntry &e)
        {
            hkArrayEx<EdgeEntry> &bucket = m_buckets[e.hash() % m_buckets.getSize()];
            m_count++;
            bucket.expandOne() = e;
            return &bucket.back();
        }
        hkArrayEx<hkArrayEx<EdgeEntry> > m_buckets;
        int m_count;
    };

    class Deletable {
    public:
        virtual ~Deletable();
    };

    hkUint32 m_pad0[2];
    List<Vertex> m_vertices;       // +0x8
    List<Triangle> m_triangles;    // +0x20
    hkUint8 m_pad38[0x7b8 - 0x38];
    Deletable *m_x7b8;             // +0x7b8
    hkUint8 m_pad7bc[0x7d0 - 0x7bc];
    hkBool m_hasErrors;            // +0x7d0
    hkUint8 m_pad7d1[0x7dc - 0x7d1];
    hkReal m_weldTolerance;        // +0x7dc
};

class hkError {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int message(int type, int id, const char *description, const char *file, int line);
};
struct hkErrStream;
extern "C" {
void fn_82CEE578(hkErrStream *s, void *buf, int bufSize);       // hkErrStream::hkErrStream
void fn_82CED958(hkErrStream *s);                               // hkErrStream::~hkErrStream
}
struct hkErrStream {
    HK_FORCE_INLINE hkErrStream(void *buf, int bufSize) { fn_82CEE578(this, buf, bufSize); }
    HK_FORCE_INLINE ~hkErrStream() { fn_82CED958(this); }
    char m_data[12];
};
extern "C" {
hkgpMesh::Vertex *fn_82D2D320(hkgpMesh::List<hkgpMesh::Vertex> *list, const hkgpMesh::Vertex &v);          // List::allocate
hkgpMesh::Triangle *fn_82D2D400(hkgpMesh::List<hkgpMesh::Triangle> *list, const hkgpMesh::Triangle &t);    // List::allocate
void fn_82D2B688(hkgpMesh::List<hkgpMesh::Triangle> *list, hkgpMesh::Triangle *t);                         // List::release
unsigned char fn_82D1EB20(hkgpMesh *self, const hkVector4 &a, const hkVector4 &b, const hkVector4 &c, hkVector4 &plane, int normalize);
hkBool *fn_82CE4F60(hkBool *result, const hkVector4 *v, hkReal eps);
void fn_82D22578(hkgpMesh *self);
void fn_82D26480(hkgpMesh *self, int flags);
hkErrStream *fn_82CEDB38(hkErrStream *s, const char *str);      // hkOstream::operator<<(const char *)
hkErrStream *fn_82CEDC88(hkErrStream *s, int i);                // hkOstream::operator<<(int)
extern hkError *lbl_8323B464;                                   // hkError singleton
}

HK_FORCE_INLINE hkUlong &hkgpMesh::Edge::link() const { return m_triangle->m_links[m_index]; }
static HK_FORCE_INLINE hkgpMesh::Vertex *newVertex(hkgpMesh *mesh, const hkVector4 &x)
{
    hkgpMesh::Vertex nv;
    nv.m_x40 = -1;
    nv.m_x44 = -1;
    hkgpMesh::Vertex *v = fn_82D2D320(&mesh->m_vertices, nv);
    v->m_position = x;
    v->m_x30 = lbl_8323B1A0;
    return v;
}
extern "C" void fn_82D27010(hkgpMesh *self, const hkGeometry &geometry, const hkVector4 &scale)
{
    hkArrayEx<hkgpMesh::Vertex *> vertices;
    TreeHolder treeHolder;
    Tree *tree = treeHolder.get();
    {
        hkgpMesh::EdgeHash edges;
        vertices.setSize(geometry.m_vertices.getSize(), HK_NULL);
        edges.reset(0x2000);

        for (int i = 0, n = geometry.m_vertices.getSize(); i < n; ++i) {
            hkVector4 x;
            x.setMul4(geometry.m_vertices[i], scale);
            hkVector4 ext;
            ext.setAll(self->m_weldTolerance);
            hkgpMesh::WeldingPolicy policy(x, self->m_weldTolerance);
            hkAabbTreeData::hkAabbTreeAabb aabb;
            aabb.m_min.setSub4(x, ext);
            aabb.m_min(3) = 0.0f;
            aabb.m_max.setAdd4(x, ext);
            aabb.m_max(3) = 0.0f;
            fn_82D38870(tree, aabb, &policy);
            if (policy.m_vertex) {
                vertices[i] = policy.m_vertex;
            } else {
                hkgpMesh::Vertex *v = newVertex(self, x);
                vertices[i] = v;
                fn_82D36728(tree, aabb, (hkUint32)v);
            }
        }

        for (int t = 0; t < geometry.m_triangles.getSize(); ++t) {
            const hkGeometry::Triangle &gt = geometry.m_triangles[t];
            hkgpMesh::Vertex *v0 = vertices[gt.m_a];
            hkgpMesh::Vertex *v1 = vertices[gt.m_b];
            hkgpMesh::Vertex *v2 = vertices[gt.m_c];
            if (v0 != v1 && v1 != v2 && v2 != v0) {
                hkVector4 p[3];
                hkVector4 *pp = p;
                pp[0] = v0->m_position;
                pp[1] = v1->m_position;
                pp[2] = v2->m_position;
                hkgpMesh::Triangle nt;
                hkgpMesh::Triangle *tri = fn_82D2D400(&self->m_triangles, nt);
                tri->m_x30 = -1;
                tri->m_links[0] = 0;
                tri->m_links[1] = 0;
                tri->m_links[2] = 0;
                tri->m_material = geometry.m_triangles[t].m_material;
                tri->m_vertices[0] = v0;
                tri->m_vertices[1] = v1;
                tri->m_vertices[2] = v2;
                fn_82D1EB20(self, pp[0], pp[1], pp[2], tri->m_plane, 1);
                hkgpMesh::EdgeEntry key;
                hkgpMesh::Vertex **vi = tri->m_vertices;
                for (int j = 2, i = 0; i < 3; j = i++, ++vi) {
                    key.m_a = tri->m_vertices[j];
                    key.m_b = *vi;
                    hkgpMesh::EdgeEntry *e = edges.find(key);
                    if (!e)
                        e = edges.insert(key);
                    switch (++e->m_count) {
                    case 1:
                        e->m_edge = hkgpMesh::Edge(tri, j);
                        break;
                    case 2:
                        if (key.m_a == e->m_b && key.m_b == e->m_a) {
                            hkgpMesh::Edge(tri, j).bind(e->m_edge);
                            e->m_edge = hkgpMesh::Edge::null();
                        } else {
                            self->m_hasErrors = true;
                        }
                        break;
                    default:
                        self->m_hasErrors = true;
                        break;
                    }
                }
            }
        }

        hkArrayEx<hkgpMesh::Triangle *> invalid;
        for (hkgpMesh::Triangle *t = self->m_triangles.m_used; t; t = t->m_next) {
            hkVector4 plane;
            if (!fn_82D1EB20(self, t->vertex(0)->m_position, t->vertex(1)->m_position, t->vertex(2)->m_position, plane, 1) ||
                !*fn_82CE4F60(&hkBool(), &plane, 1e-4f)) {
                invalid.pushBack(t);
            }
        }
        if (invalid.getSize()) {
            char reportBuf[512];
            hkErrStream ostr(reportBuf, sizeof(reportBuf));
            fn_82CEDB38(fn_82CEDC88(fn_82CEDB38(&ostr, "Removing "), invalid.getSize()), " invalid triangles");
            lbl_8323B464->message(0, -1, reportBuf, ".\\GeometryProcessing\\Mesh\\hkgpMesh.cpp", 0x5a3);
        }
        for (int i = 0; i < invalid.getSize(); ++i) {
            for (int k = 0; k < 3; ++k) {
                hkgpMesh::Triangle *t = invalid[i];
                hkUlong link = t->m_links[k];
                if (link & ~3)
                    ((hkgpMesh::Triangle *)(link & ~3))->m_links[link & 3] = 0;
                t->m_links[k] = 0;
            }
        }
        for (int i = 0; i < invalid.getSize(); ++i) {
            hkgpMesh::Triangle *t = invalid[i];
            hkgpMesh::List<hkgpMesh::Triangle> &list = self->m_triangles;
            hkgpMesh::Triangle *next = t->m_next;
            hkgpMesh::Triangle *prev = t->m_prev;
            if (next)
                next->m_prev = prev;
            if (prev)
                prev->m_next = next;
            else
                list.m_used = next;
            list.m_numUsed--;
            fn_82D2B688(&list, t);
        }
        fn_82D22578(self);
        fn_82D26480(self, 0x70e);
        if (self->m_x7b8)
            delete self->m_x7b8;
        self->m_x7b8 = HK_NULL;
    }
}

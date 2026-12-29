// Split vertices shared between connected parts. Each original vertex stays in its first part.
#include "havok/hkgpMesh.h"
#include "havok/hkMap.h"

typedef hkgpMesh::Vertex Vertex;
typedef hkgpMesh::Triangle Triangle;
typedef hkMap<hkUlong, hkUlong> Map;

extern "C" {
void fn_82CEA160(Map *map, hkMemoryAllocator &alloc, hkUlong key, hkUlong value);
hkUlong fn_82CEA280(const Map *map, hkUlong key, hkUlong fallback);
Vertex *fn_82D2D320(hkgpMesh::VertexList *list, const Vertex *source);
}

typedef hkArray<Vertex *> Copies;

static HK_FORCE_INLINE int part(const Triangle *t)
{
    return *reinterpret_cast<const int *>(reinterpret_cast<const char *>(t) + 0x30);
}

static HK_FORCE_INLINE int nextSlot(const Map &map, int i)
{
    while (i <= map.m_hashMod && map.m_elem[i].key == hkUlong(-1)) {
        ++i;
    }
    return i;
}

extern "C" int fn_82D24AC8(hkgpMesh *mesh)
{
    int last = -1;
    for (Triangle *t = mesh->m_triangles.m_used; t; t = t->m_next) {
        if (part(t) > last) {
            last = part(t);
        }
    }
    int count = last + 1;
    int added = 0;
    Map vertices;
    for (Triangle *t = mesh->m_triangles.m_used; t; t = t->m_next) {
        for (int i = 0; i < 3; ++i) {
            Copies *copies = reinterpret_cast<Copies *>(fn_82CEA280(&vertices, hkUlong(t->m_vertices[i]), 0));
            if (!copies) {
                copies = new Copies;
                copies->setSize(count, HK_NULL);
                Vertex *key = t->m_vertices[i];
                fn_82CEA160(&vertices, hkContainerHeapAllocator::get(&vertices), hkUlong(key),
                           hkUlong(copies));
            }
            (*copies)[part(t)] = t->m_vertices[i];
        }
    }
    for (int it = nextSlot(vertices, 0); it <= vertices.m_hashMod; it = nextSlot(vertices, it + 1)) {
        Copies *copies = reinterpret_cast<Copies *>(vertices.m_elem[it].val);
        Vertex *first = HK_NULL;
        for (int i = 0; i < copies->getSize(); ++i) {
            if ((*copies)[i]) {
                if (first) {
                    (*copies)[i] = fn_82D2D320(&mesh->m_vertices, first);
                    ++added;
                } else {
                    first = (*copies)[i];
                }
            }
        }
    }
    for (Triangle *t = mesh->m_triangles.m_used; t; t = t->m_next) {
        for (int i = 0; i < 3; ++i) {
            Copies *copies = reinterpret_cast<Copies *>(fn_82CEA280(&vertices, hkUlong(t->m_vertices[i]), 0));
            t->m_vertices[i] = (*copies)[part(t)];
        }
    }
    for (int it = nextSlot(vertices, 0); it <= vertices.m_hashMod; it = nextSlot(vertices, it + 1)) {
        delete reinterpret_cast<Copies *>(vertices.m_elem[it].val);
    }
    return added;
}

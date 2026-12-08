#include <string.h>

struct Vertex_83062318 {
    int index;
    char pad04[0x14];
};

struct Face_83062318 {
    int pad00;
    Face_83062318 *next;
    char pad08[0x20];
    int owner;
};

struct Position_83062318 {
    float x;
    float y;
    float z;
};

struct Mesh_83062318 {
    Position_83062318 *positions;
    Face_83062318 *faces;
    char pad08[0x10];
    int vertexCount;
    char pad1c[0x10];
    Vertex_83062318 *vertices;
};

extern "C" {
void fn_83061BC8(Mesh_83062318 *mesh, float threshold);
void fn_830621E8(Mesh_83062318 *mesh, void *progress);
int fn_83060D30(Vertex_83062318 *vertex);
int fn_83060DC8(Vertex_83062318 *vertex, int index);
void fn_82810328(const Position_83062318 *a, const Position_83062318 *b, Position_83062318 *out);
void fn_82810240(const Position_83062318 *a, const Position_83062318 *b, Position_83062318 *out);
float fn_82810308(const Position_83062318 *value);
void fn_830619F8(Mesh_83062318 *mesh);
unsigned int fn_8305D680(int face);
int fn_8305D670(int face, int index);
void fn_8305E840(Face_83062318 *face, int index);
void fn_8306AB80(Face_83062318 **list, Face_83062318 *face);
void fn_83065C40(void *face);
}

extern "C" int fn_83062318(Mesh_83062318 *self)
{
    unsigned char *removed = 0;
    int count = 0;
    Vertex_83062318 *vertex;
    int i;

    fn_83061BC8(self, 0.0f);
    fn_830621E8(self, 0);
    vertex = self->vertices;
    for (i = 0; i < self->vertexCount; ++i, ++vertex) {
        if (fn_83060D30(vertex) == 2) {
            int center = vertex->index;
            int first = fn_83060DC8(vertex, 0);
            int second = fn_83060DC8(vertex, 1);
            const Position_83062318 *positions = self->positions;
            const Position_83062318 *point = positions + center;
            const Position_83062318 *const pair[] = {positions + first, positions + second};
            Position_83062318 outgoing;
            Position_83062318 incoming;
            Position_83062318 cross;

            fn_82810328(point, pair[0], &incoming);
            fn_82810328(pair[1], point, &outgoing);
            fn_82810240(&incoming, &outgoing, &cross);
            if (fn_82810308(&cross) < 9.99999905104687e-09f) {
                if (removed == 0) {
                    removed = new unsigned char[self->vertexCount];
                    memset(removed, 0, self->vertexCount);
                }
                removed[i] = 1;
                ++count;
            }
        }
    }
    fn_830619F8(self);
    if (removed != 0) {
        Face_83062318 *face = self->faces;
        while (face != 0) {
            int index = 0;
            for (index = 0; index < (int)fn_8305D680((int)face); ++index) {
                while (index < (int)fn_8305D680((int)face) && removed[fn_8305D670((int)face, index)]) {
                    fn_8305E840(face, index);
                }
            }
            if ((int)fn_8305D680((int)face) < 3) {
                Face_83062318 *old = face;
                face = face->next;
                fn_8306AB80(&self->faces, old);
                old->owner = 0;
                fn_83065C40(old);
            } else {
                face = face->next;
            }
        }
        delete[] removed;
    }
    return count;
}

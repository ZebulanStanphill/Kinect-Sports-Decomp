#include <vector>

struct Peer_828D0960 {
    char reserved00[0x28];
    unsigned int id; /* 0x28 */
};

struct Link_828D0960 {
    char reserved00[8];
    Peer_828D0960 *peer; /* 0x08 */
    unsigned char open; /* 0x0c */
    char reserved0d[0xb];
    char channel[0x1c]; /* 0x18 */
};

typedef std::vector<Link_828D0960 *> LinkVector_828D0960;

struct Manager_828D0960 {
    int reserved00;
    LinkVector_828D0960 links; /* 0x04 */
};

extern "C" unsigned char fn_828ACCE8(Peer_828D0960 *peer);
extern "C" unsigned char fn_828AD740(Peer_828D0960 *peer);
extern "C" unsigned char fn_828AD0F8(Peer_828D0960 *peer);
extern "C" unsigned char fn_828AD488(Peer_828D0960 *peer);
extern "C" unsigned char fn_828A0AC8(Peer_828D0960 *peer);
extern "C" unsigned char fn_828D0590(Link_828D0960 *link);
extern "C" void fn_828CFC68(Link_828D0960 *link);
extern "C" void fn_828AC488(void *channel);
extern "C" void fn_8265CA20(void *p);
extern "C" void *fn_8265C9E0(unsigned int size);
extern "C" Link_828D0960 *fn_828D0890(void *mem, Peer_828D0960 *peer);
extern "C" void fn_8288CBD8(LinkVector_828D0960 *links, Link_828D0960 *const *link);

extern "C" void fn_828D0960(Manager_828D0960 *self, Peer_828D0960 *peer)
{
    bool wanted = fn_828ACCE8(peer) && fn_828AD740(peer) && (fn_828AD0F8(peer) || fn_828AD488(peer))
                  && fn_828A0AC8(peer);
    LinkVector_828D0960::iterator it;

    for (it = self->links.begin(); it != self->links.end(); ++it) {
        if ((*it)->peer->id == peer->id) {
            break;
        }
    }
    if (it == self->links.end()) {
        if (wanted) {
            void *mem = fn_8265C9E0(0x34);
            Link_828D0960 *created;
            if (mem != 0) {
                created = fn_828D0890(mem, peer);
            } else {
                created = 0;
            }
            fn_8288CBD8(&self->links, &created);
        }
    } else {
        Link_828D0960 *link = *it;
        if (fn_828D0590(link)) {
            self->links.erase(it);
            if (link != 0) {
                if (link->open) {
                    fn_828CFC68(link);
                }
                fn_828AC488(link->channel);
                fn_8265CA20(link);
            }
        }
    }
}

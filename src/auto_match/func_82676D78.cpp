extern "C" { void RtlEnterCriticalSection(void *); void RtlLeaveCriticalSection(void *); void fn_82676C10(void *,unsigned *); void fn_8267A1C0(unsigned *); void fn_8267AAC0(void *); }
struct Links_82676D78 { Links_82676D78 *prev,*next;
 __forceinline void unlink() { if(next) {prev->next=next;next->prev=prev;prev=0;next=0;} }
};
class GRareTextureXbox360Impl { public: virtual void slot0(); unsigned f4; Links_82676D78 links; unsigned pad10[3]; char *owner; unsigned pad20[2]; unsigned handle;
 __forceinline ~GRareTextureXbox360Impl() {
  if(handle) { char *o=owner; if(o) { RtlEnterCriticalSection(o+0x2204);fn_82676C10(o+0x21f8,&handle);RtlLeaveCriticalSection(o+0x2204); } else fn_8267A1C0(&handle); }
  if(owner) { char *lock=owner+0x15c;RtlEnterCriticalSection(lock); Links_82676D78 *l=&links; if(l->next) { links.prev->next=links.next; links.next->prev=links.prev; l->prev=0; links.next=0; } RtlLeaveCriticalSection(lock); }
  fn_8267AAC0(this);
 }
};
extern "C" void fn_82676D78(GRareTextureXbox360Impl *s) { s->GRareTextureXbox360Impl::~GRareTextureXbox360Impl(); }

struct Ref_826AE9A8 {int pad[2];unsigned count;};
struct OwnerRef_826AE9A8 {Ref_826AE9A8 *p; __forceinline OwnerRef_826AE9A8(const OwnerRef_826AE9A8 &s){Ref_826AE9A8 *q=s.p;p=q;q->count++;}};
struct Handle_826AE9A8 {int value;Ref_826AE9A8 *p; __forceinline Handle_826AE9A8(Handle_826AE9A8 &s){value=s.value;Ref_826AE9A8 *q=s.p;if(q)q->count=(q->count+1)&0x8fffffff;p=s.p;}};
struct Pair_826AE9A8 {OwnerRef_826AE9A8 a; Handle_826AE9A8 b; __forceinline Pair_826AE9A8(Pair_826AE9A8 &s):a(s.a),b(s.b){} };
struct Entry_826AE9A8 {int key;Pair_826AE9A8 pair;};
extern "C" void fn_826AE9A8(Entry_826AE9A8 *d,Pair_826AE9A8 *s,int k){d->key=k;d->pair.Pair_826AE9A8::Pair_826AE9A8(*s);}

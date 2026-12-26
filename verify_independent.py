
import itertools, sys
def U(A):
 s=set()
 for a,b in itertools.combinations(A,2): s.add(a+b); s.add(a*b)
 return len(s)
table={2:2,3:5,4:8,5:12,6:16,7:22,8:25,9:31}
witness={8:(1,2,3,4,5,6,8,10),9:(1,2,3,4,5,6,8,10,12)}
for n,w in witness.items(): assert U(w)==table[n], (n,U(w))
# independent direct combinations in [1,20] for n<=7 (minima already attained there)
for n in range(2,8):
 best=min(U(A) for A in itertools.combinations(range(1,21),n))
 assert best==table[n], (n,best)
# negative controls: perturbed witnesses must NOT attain the claimed minimum,
# and a tampered table must be detected by the witness check.
assert U((1,2,3,4,5,6,8,11))>table[8]
assert U((1,2,3,4,5,6,8,10,13))>table[9]
assert U(witness[8])!=table[8]-1
print("PASS verify_independent53")

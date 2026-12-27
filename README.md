# Pairwise sum–product table in [1,40] (re-aimed; not Erdős #53 as stated)

Erdős–Szemerédi (#53) asked, in one form, whether a finite set of
integers must determine many distinct sums or products of distinct
elements; Chang (2003) solved that form, and Erdős–Szemerédi gave
large sets with few such values. This package does **not** address
the asymptotic problem and makes no priority claim.

Finite shadow. For A subset of [1,40], |A|=n, let
  U(A) = |{a+b, ab : a<b, a,b in A}|
(distinct elements only; a+a and a*a are excluded). Exact minima
m(n;40)=min U(A), by exhaustive branch-and-bound (a partial set is
pruned only when its current distinct-value count already reaches
the incumbent optimum, and every further element adds a new largest
product once |A|>=2, so no minimiser is pruned):

  n        2  3  4  5   6   7   8   9
  m(n;40)  2  5  8  12  16  22  25  31
  #minimisers in [1,40]: 780, 113, 1, 2, 1, 5, 1, 1

Unique minimisers: n=4,6: [1..n]; n=8: {1,2,3,4,5,6,8,10};
n=9: {1,2,3,4,5,6,8,10,12}. The bound 40 is part of the statement:
no claim is made about sets using elements >40, negative elements,
or the unrestricted minimum.

Prior work / novelty check (2026-12-26): the sum–product literature
is extensive (e.g. exact SP(k)=min max(|A+A|,|AA|) for small k,
O'Bryant's dataset of (|A+A|,|AA|) pairs, and a Dec-2026 formalised
Erdős–Szemerédi upper construction); those quantities differ from
U(A) above (they include a+a/a*a or take max instead of union).
Web/OEIS searches by description and by the term sequence
2,5,8,12,16,22,25,31, and searches of Erdős Problem a Day and
Zenodo for Dec-2026 #53 deposits, located no table of m(n;40);
absence of a located source is not a priority claim. OEIS b-files
returned for nearby sequences (e.g. A184866, A262707) do not match
these terms/definition.

Verification: ./run.sh compiles the C branch-and-bound (full table),
runs a second, descending-order C search for n=8,9, and a pure-Python
independent check (witness values, minimiser counts for n<=7 by
direct combinations in [1,20] plus the C table, and negative
controls: perturbed witnesses and a tampered table entry must fail).

## Correction / re-aiming (Reviewer note (Erdős Problem a Day review, 2026-12-27, submission 1r9mi3: VERIFIED as a table)

Erdős Problem #53 counts sums and products of arbitrary subsets of A,
not just pairs. The table above is therefore re-aimed and must be read
only as a **pairwise** sum–product table: U(A) counts a+b and ab for
distinct pairs a<b only. These minima do not speak to #53 in its
all-subsets form, and no claim about that form is made here; computing
the all-subsets version would be a different table. Wording above
calling this a finite shadow of #53 is superseded by this note. Still
finite/partial, not a complete solution, no prize.

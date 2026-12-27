# Submission — Erdős Problem #53 (finite partial advance)

- Submitter: David Balsa <davidbp87@gmail.com>
- Date: 2026-12-26
- Publication consent: yes
- AI disclosure: prepared with AI assistance (Muse (Meta) Spark 1.3).
  David Balsa authorized this work and did not personally check the
  mathematics. Not peer reviewed.

Correction (2026-12-27, EPAD review 1r9mi3): this is a pairwise sum–product table only; #53 counts sums/products of arbitrary subsets, so these minima do not speak to #53 as stated. Exact pairwise minima m(n;40)=2,5,8,12,16,22,25,31 (n=2..9) of the number of distinct sums/products of distinct elements over n-subsets A of [1,40], with minimiser counts; unique minimisers {1,2,3,4,5,6,8,10} (n=8) and {1,2,3,4,5,6,8,10,12} (n=9). The interval bound 40 is part of the claim; no unrestricted minimum is claimed. #53 in its asymptotic form was already solved by Chang (2003).

Claim, prior work and novelty check: see README.md.
Verification: `./run.sh` (two C branch-and-bound searches in opposite orders, Python witness/combination check, negative controls).
This is a finite partial advance only; it does not solve Erdős
Problem #53 and no prize eligibility is claimed.

Repository: https://github.com/davidbp87-droid/erdos-53-finite-sum-product-union

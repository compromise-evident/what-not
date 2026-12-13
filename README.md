<!-- Tools, math, & fun. -->

<p align="center">
  <img src="https://github.com/user-attachments/assets/e3ebfc43-d367-4a7a-8552-ff658ff35a9d">
</p>

<br>

### ref.cpp should be the first tab in your editor

* The C++ itself is your reference for writing new code that's at least as safe, future-proof, and minimalist.
* The C++ has a "Gets path" block you can use anywhere for entering paths or drag-n-dropping files & folders.
* The C++ is a tool: "Creates a minimalist analysis file about your file. Occurrence, distinct, raw, and text."
* The comments contain **Raw file bytes** - how to deal with file bytes as 0 to 255.
* The comments contain **Table of bytes** - see what each byte is, its binary digits, hex digits, & more.
* The comments contain **Specs of variables** - see minimum & maximum values of int, long long, & more.
* The comments contain **Useful stuff** - do file & folder operations without system() for example.
* The comments contain **Useful Linux tools** - discover vital tools and how to use them now and in C++.
* The comments contain **Laptop setup** - a place to keep your laptop setup info.

<br>

### sanity.cpp should be the second tab in your editor

It checks if your github repos are the same as your local github folder (your backup).

<br>

### Photo of a suspicious screenshot

<p align="center">
  <img src="docs/suspicious_screenshot.png">
</p>

<br>

### Copyright & licenses

By law, everything you do, automatically includes the license "all rights reserved".
That's copyright. It means you can sue someone for having the same thoughts.
But you can override this by including a license, such as the Unlicense.

Most github repos have licenses with conditions,
where if you took even a few lines of their code,
you must forever keep visiting their repo, downloading
their updated copyright notices, licenses, and names, and keep
including them in each and every one of your projects
containing those few lines of code.
But still many repos are licensed under the Unlicense,
which has no conditions, and you can look through those repos
without the fear of being forever chained to a human and
its words, words enforced by handcuffs and prison time.

<br>

### Clean Room Reverse Engineering (CRRE)

Let's say you built something and it has a restrictive license, but someone wants to free your code.
* Person A reads your code and writes a description. (Dirty room).
* Person B reads that description and writes unique code. (Clean room).
* Person B can license their code under anything, such as the Unlicense.
* Person B can't sue you for having a copy of your own code.
* And most importantly, you can't sue person B for having a copy of THEIR own code.
* Unless patents, person B created a functionally identical, unrestricted version for all to enjoy.

<br>

### 2 is 1, and 1 is none

I have 2 USB sticks that serve as backups where I keep saving all my stuff.
They're identical. What I do to 1, I do to the other. See, if I had only 1,
and it dies, then I have none. But I have 2. Now if 1 dies, I still have 1,
rather than none. And I save stuff in folders with names like 2026_06_25
so that the folders will be sorted correctly.

<br>

### Closer look at 18-digit semiprime

```text
                                     791642779   =   p
                        ×            260517613   =   q
                        ----------------------
                                    2374928337   =   p × 3 × 1
                                    7916427790   =   p × 1 × 10
                                  474985667400   =   p × 6 × 100
                                 5541499453000   =   p × 7 × 1000
                                 7916427790000   =   p × 1 × 10000
                               395821389500000   =   p × 5 × 100000
                               000000000000000   =   p × 0 × 1000000
                             47498566740000000   =   p × 6 × 10000000
                        +   158328555800000000   =   p × 2 × 100000000
                        ----------------------
                            206236887133766527   =   p × q (the only known)
```

<br>

### The case for factorization through combinatorial correctness

<p align="center">
  <img src="docs/combinatorial_correctness.png">
</p>

A quote by mathematician Leila Schneps
on Grothendieck's example of Galois theory applied to relationships:
"It's this idea that any simple picture, made of vertices and segments--whatever
you can draw in this way--that there's a natural connection
between each and every one of those drawings
and an actual equation with coefficients
that are algebraic numbers--and this is so weird."

<br>

### The case for factorization through inferential database compromise

<p align="center">
  <img src="docs/database_compromise_through_inference.png">
</p>

Dog owners are split by 2 categories of income.
Dog owners earning 200k don't play music,
therefore your target makes 200k--a detail meant to sit
confidential on the compiling server.
This is database compromise through inference.

Suppose you discover that some target of yours participated
in this particular study. So far, you know they own a dog
and don't play music, but you wish to know how much money they're making.
In this example, you compromised the database and got what you wanted to know,
by asking only 5 questions. This is possible even if
the numbers are imperfect where you must then infer from
quite a few new questions to ensure perfect sums.
And there are heavily-researched, applied (US army,)
and theoretical formulas which determine compromise for n questions,
however, by insignificantly fudging results, compromise can be made nearly impossible, while the study remains useful.

The point is, you can extend this attack and try extracting
what emerges from any other database such as a range of primes
who failed to factor 1 or more semiprimes.
Might 1 tested prime cluster say something about another untested?

<br>

### Semiprimes have perfect-secrecy-like nature

Play with [semiprimes_have_perfect-secrecy-like_nature.cpp](https://github.com/compromise-evident/what-not/blob/main/semiprimes_have_perfect-secrecy-like_nature.cpp)
as it prints which two numbers multiplied recreate n last digits of your semiprime.
Increase the number of semiprime digits you want recreated. Listed p*q
are the plausible ending digits of the factors.

<p align="center">
  <img src="docs/terminal.png">
</p>

<br>

### Physical semiprime factorization

pq = string length. If string end is at B, and if A & B are integer-apart, then p = distance A to B, q = segment quantity.

<p align="center">
  <img src="docs/string_folding.png">
</p>

<br>

### Semiprimes appear only twice in their curve

<p align="center">
  <img src="docs/the_curve.png">
</p>

<br>

### Generate a rule 30 image of n steps (easily hackable)

Set ```steps``` in https://github.com/compromise-evident/what-not/blob/main/rule_30_generate_image.cpp

Open the image with GIMP (122-byte header, 1 byte per pixel, no footer).

```text
Rule 30:

1. Start with a row like: "00000100000" where 0 = white and 1 = black.
2. Create new row: look at each cell from previous row, left-to-right.
   If the old cell and its right cell = white, then new cell = old cell's left cell.
   Else, new cell = opposite of old cell's left cell.
   (You can prepend and append a "0" to the previous
   row to avoid looking at cells that don't exist.)
   Repeat step 2.
```

<br>

### Generate a rule 30 center column sequence of n steps (easily hackable)

Set ```steps``` in https://github.com/compromise-evident/what-not/blob/main/rule_30_generate_center_column.cpp

```text
1
1
0
1
1
1
0
0
1
1
0
0
0
1
0
1
1
0
0
1
0
0
1
1
1
0
1
0
1
1
1
0
0
1
1
1
0
1
0
1
0
1
1
0
0
0
0
1
1
0
0
.
.
.
```

Or grab https://github.com/compromise-evident/what-not/blob/main/rule_30_center_column_million_steps.tar.bz2

<br>

### My progress on rule 30

Because so many have tried what is the smart thing to do, and failed,
I wanted to try the opposite, so that surely, this is at least unique.

```text
1. Steps 1,4,5,76,111,649,3276,4605,13175,35273 in base 2 are prime.
   For example: step 1 = 111 base 2 is a prime number.
   And if read right-to-left, steps 1,2,23,25,26,44,78,152,157,544,1799,9394,9557 in base 2 are prime.

2. Steps 6,13,43,3862 in base 10 are prime.
   For example: step 6 = 1100100001001 base 10 is a prime number.
   And if read right-to-left, steps 13,273 in base 10 are prime.

3. Center column step 0 to step 1,3,9,37,113,149,398,820,866,1301,13820,14160 in base 2 are prime.
   And if read bottom-to-top, step 1,3,5,9,16,35,47,51,64,72,91,174,182,398,433,598,743,11609,19537 to step 0 in base 2 are prime.

4. Center column step 0 to step 1,9,47,72,378,1142 in base 10 are prime.
```

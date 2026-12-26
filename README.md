# Competitive Programming Algorithms

Welcome to the Competitive Programming Algorithms repository. This guide currently focuses on algebra for contests: number theory fundamentals and prime algorithms, with problem sets.

## Table of Contents

### 1. Contest Algebra Mindset
- 1.1 [Why algebra appears in contests](#11-why-algebra-appears-in-contests)
- 1.2 [What constraints should you check first?](#12-what-constraints-should-you-check-first)

### 2. Fundamentals
- 2.1 [Euclidean algorithm](#21-euclidean-algorithm)
- 2.2 [Binary exponentiation](#22-binary-exponentiation)
- 2.3 [Fibonacci identities](#23-fibonacci-identities)
- 2.4 [Linear Diophantine equations](#24-linear-diophantine-equations)

### 3. Prime Numbers
- 3.1 [Primality tests](#31-primality-tests)
- 3.2 [Sieve of Eratosthenes](#32-sieve-of-eratosthenes)
- 3.3 [Linear sieve](#33-linear-sieve)
- 3.4 [Segmented sieve](#34-segmented-sieve)

### 4. Study Tracks in This Repo
- 4.1 [Topic index](#41-topic-index)

---

## 1. Contest Algebra Mindset

### 1.1 Why algebra appears in contests
- Many problems reduce to gcd, modular arithmetic, counting primes, or fast power.
- A correct O(log n) or O(n log log n) method is often the difference between TLE and AC.

### 1.2 What constraints should you check first?
- n up to 1e6 usually allows a sieve.
- n up to 1e18 needs O(log n) math, not loops over factors.
- Moduli are often 1e9+7 or 998244353.

[Back to Top](#table-of-contents)

---

## 2. Fundamentals

### 2.1 Euclidean algorithm
- `gcd(a, b) = gcd(b, a % b)` until b is 0.
- Runs in O(log min(a, b)). LCM is `a / gcd(a, b) * b`.

### 2.2 Binary exponentiation
- Computes `a^b` or `a^b mod m` in O(log b) by squaring.
- Used for modular inverse via Fermat when the modulus is prime: `a^(m-2) mod m`.

### 2.3 Fibonacci identities
- Fast doubling or matrix exponentiation computes F(n) in O(log n).
- Pisano period helps with Fibonacci modulo m.

### 2.4 Linear Diophantine equations
- `ax + by = c` has integer solutions iff `gcd(a, b)` divides `c`.
- Extended Euclid finds one solution; the general solution steps by `b/g` and `a/g`.

[Back to Top](#table-of-contents)

---

## 3. Prime Numbers

### 3.1 Primality tests
- Trial division up to sqrt(n) is enough for a few queries.
- Miller-Rabin is used for 64-bit values.

### 3.2 Sieve of Eratosthenes
- Marks composites in O(n log log n) time and O(n) memory.
- Best default when you need all primes up to n around 1e6 to 1e7.

### 3.3 Linear sieve
- Each composite is marked by its smallest prime factor, in O(n).
- Also produces SPF arrays for fast factorization.

### 3.4 Segmented sieve
- Finds primes in a range `[L, R]` when R is large and `R - L` is moderate.
- Sieve primes up to sqrt(R), then mark the segment.

[Back to Top](#table-of-contents)

---

## 4. Study Tracks in This Repo

### 4.1 Topic index
- [Euclidean Algorithm](./Algebra/Fundamentals/Euclidean%20Algorithm/)
- [Binary Exponentiation](./Algebra/Fundamentals/Binary%20Exponentiation/)
- [Fibonacci Numbers](./Algebra/Fundamentals/Fibonacci%20Numbers/)
- [Linear Diophantine Equation](./Algebra/Fundamentals/Linear%20Diophantine%20Equation/)
- [Primality Tests](./Algebra/Prime%20Numbers/Primality%20Tests/)
- [Sieve of Eratosthenes](./Algebra/Prime%20Numbers/Sieve%20of%20Eratosthenes/)
- [Linear Sieve](./Algebra/Prime%20Numbers/Linear%20Sieve/)
- [Segmented Sieve](./Algebra/Prime%20Numbers/Segmented%20Sieve/)

[Back to Top](#table-of-contents)

---

Personal Project by Abhinav Jha

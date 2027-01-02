
# Mathematical Algorithms Complete Notes for DSA

---

## 1. GCD and LCM

- Euclid: `gcd(a, b) = gcd(b, a % b)`
- `lcm(a, b) = a / gcd(a, b) * b`

---

## 2. Primes

- One number: trial division up to the square root, O(sqrt n)
- Many numbers: Sieve of Eratosthenes, O(n log log n)
- The sieve starts crossing out from `i * i`

---

## 3. Fast Exponentiation

Square the base and halve the exponent: O(log exp).

---

## 4. Modular Arithmetic

```
(a + b) % m = ((a % m) + (b % m)) % m
(a * b) % m = ((a % m) * (b % m)) % m
(a - b) % m = ((a % m) - (b % m) + m) % m
```

---

## 5. Practice Programs in this Folder

- gcd_lcm.cpp
- sieve.cpp
- fast_power.cpp

---

## 6. Interview Preparation Section

### Most Asked Questions
- Count Primes
- Pow(x, n)
- Greatest Common Divisor of Strings
- Factorial Trailing Zeroes

### Common Mistakes
- Overflow before taking the modulus
- Negative remainders in C++
- Treating 1 as a prime

---

*End of Mathematical Algorithms Complete Notes for DSA*

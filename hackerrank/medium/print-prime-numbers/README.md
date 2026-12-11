# Draw The Triangle 2

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Write a query to print all *prime numbers* less than or equal to $1000$. Print your result on a single line, and use the ampersand ($\&$) character as your separator (instead of a space).


For example, the output for all prime numbers $\leq 10$ would be:

	2&3&5&7

**Input Format**

 

**Constraints**

 

**Output Format**

## Solution

**Language:** SQL  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-11T21:08:05.518Z  

```sql
set @row = 0;
select repeat('* ', @row := @row + 1) from information_schema.tables
where @row < 20;

```

---

[View on HackerRank](https://www.hackerrank.com/challenges/print-prime-numbers/problem)
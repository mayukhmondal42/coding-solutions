# Draw The Triangle 1

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

_P(R)_ represents a pattern drawn by Julia in _R_ rows. The following pattern represents _P(5)_:


    * * * * * 
    * * * * 
    * * * 
    * * 
    *

Write a query to print the pattern _P(20)_.


**Input Format**

 

**Constraints**

 

**Output Format**

## Solution

**Language:** SQL  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-11T21:16:31.421Z  

```sql
set @row = 21;
select repeat('* ', @row := @row - 1) from information_schema.tables
where @row > 0;

```

---

[View on HackerRank](https://www.hackerrank.com/challenges/draw-the-triangle-1/problem)
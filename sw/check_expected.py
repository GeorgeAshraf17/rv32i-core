#!/usr/bin/env python3
"""Compare golden_model output against a stored expected trace."""
import sys

def main():
    golden, expected = sys.argv[1], sys.argv[2]
    g = open(golden).read().split()
    e = open(expected).read().split()
    if g == e:
        print(f"PASS: {expected} matches {golden}")
        return 0
    print(f"FAIL: {expected} differs from {golden}")
    return 1

if __name__ == "__main__":
    sys.exit(main())

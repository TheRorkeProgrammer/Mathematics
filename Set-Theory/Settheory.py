A = {1, 2, 3, 4, 5}
B = {3, 1, 2, 5, 4}
C = {1, 1, 2, 3}

print("A = ", A)
print("B = ", B)
print("C = ", C)

print("A == B?", A == B)
print("A == C?", A == C)

# Cardinality (Size of set)
print("|A| = ", len(A))
print("|B| = ", len(B))
print("|C| = ", len(C))

# Membership
print("3 in A? ", 3 in A)
print("7 in A?", 7 in A)
print("8 in B?", 8 in B)
print("1 in A?", 1 in A)

# Empty Set
E = set()
print("E = ", E, "| |E| = ", len(E))

# Set builder notation
evens = {x for x in range(1, 11) if x % 2 == 0}
print("Evens 1-10: ", evens)

# Special Sets
N = set(range(1, 11))
Z = set(range(-5, 6))
print("N (Partial) = ", N)
print("Z (Partial) = ", Z)


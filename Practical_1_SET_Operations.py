def input_set():
    return set(map(int, input("Enter elements: ").split()))

def power_set(s):
    l = list(s)
    n = len(l)
    for i in range(2 ** n):
        print("{", end=" ")
        for j in range(n):
            if i & (1 << j):
                print(l[j], end=" ")
        print("}")

A = input_set()
B = input_set()
U = input_set()

while True:
    print("\n1.Member 2.PowerSet 3.Subset 4.Union 5.Intersection")
    print("6.Complement 7.Difference 8.SymmetricDiff 9.Cartesian 10.Exit")

    ch = int(input("Enter choice: "))

    if ch == 1:
        x = int(input("Enter element: "))
        print(x in A)

    elif ch == 2:
        power_set(A)

    elif ch == 3:
        print(A.issubset(B))

    elif ch == 4:
        print(A.union(B))

    elif ch == 5:
        print(A.intersection(B))

    elif ch == 6:
        print(U.difference(A))

    elif ch == 7:
        print(A.difference(B))

    elif ch == 8:
        print(A.symmetric_difference(B))

    elif ch == 9:
        for i in A:
            for j in B:
                print((i, j), end=" ")
        print()

    elif ch == 10:
        break

    else:
        print("Invalid choice")
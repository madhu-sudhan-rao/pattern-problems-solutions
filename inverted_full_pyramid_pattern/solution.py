def print_pattern(n):
    for i in range(n, 0, -1):
        print(" " * (n - i) + "*" * (2 * i - 1))


if __name__ == "__main__":
    n = int(input("Enter a number: "))
    print_pattern(n)

# Take input from user
n = int(input("Enter number of rows: "))

# Outer loop → rows
for i in range(1, n + 1):
    # Inner loop → prints stars for each row
    for j in range(i):
        print("*", end="")  # keep printing stars on same line
    print()  # move to next line after finishing each row

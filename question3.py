def sum_of_diagonals(matrix):
    n = len(matrix)
    main_diag = 0
    sec_diag = 0

    for i in range(n):
        main_diag += matrix[i][i]                 # Main diagonal
        sec_diag += matrix[i][n - i - 1]          # Secondary diagonal

    total = main_diag + sec_diag

    # If matrix has odd size, subtract the center element once (it was added twice)
    if n % 2 == 1:
        total -= matrix[n // 2][n // 2]

    return total

# Example:
matrix = [
    [1, 2, 3],
    [4, 5, 6],
    [7, 8, 9]
]

print("Sum of diagonals:", sum_of_diagonals(matrix))

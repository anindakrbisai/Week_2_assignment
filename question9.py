def is_identity(matrix):
    rows = len(matrix)
    cols = len(matrix[0])

    if rows != cols:
        return False  # Identity matrix must be square

    for i in range(rows):
        for j in range(cols):
            if i == j:
                if matrix[i][j] != 1:
                    return False
            else:
                if matrix[i][j] != 0:
                    return False
    return True

# Example usage
matrix = [
    [1, 0, 0],
    [0, 1, 0],
    [0, 0, 1]
]

if is_identity(matrix):
    print("Matrix is an identity matrix.")
else:
    print("Matrix is NOT an identity matrix.")

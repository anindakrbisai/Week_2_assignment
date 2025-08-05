def transpose_matrix(matrix):
    rows = len(matrix)
    cols = len(matrix[0])

    # Create a new transposed matrix
    transpose = [[0 for _ in range(rows)] for _ in range(cols)]

    for i in range(rows):
        for j in range(cols):
            transpose[j][i] = matrix[i][j]

    return transpose

# Example usage
matrix = [
    [1, 2, 3],
    [4, 5, 6]
]

result = transpose_matrix(matrix)

for row in result:
    print(row)

def rotate_90(matrix):
    # Transpose + Reverse rows = 90 degree clockwise
    rotated = list(zip(*matrix[::-1]))
    return [list(row) for row in rotated]

# Example usage
matrix = [
    [1, 2, 3],
    [4, 5, 6],
    [7, 8, 9]
]

rotated = rotate_90(matrix)
for row in rotated:
    print(row)

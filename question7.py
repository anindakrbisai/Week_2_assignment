def multiply_polynomials(poly1, poly2):
    result_degree = len(poly1) + len(poly2) - 1
    result = [0] * result_degree

    for i in range(len(poly1)):
        for j in range(len(poly2)):
            result[i + j] += poly1[i] * poly2[j]

    return result

def print_polynomial(poly):
    terms = []
    for power, coeff in enumerate(poly):
        if coeff != 0:
            terms.append(f"{coeff}x^{power}" if power != 0 else f"{coeff}")
    print(" + ".join(terms[::-1]))

# Example
poly1 = [2, 0, 3]  # 2 + 0x + 3x²
poly2 = [1, 4]     # 1 + 4x

result = multiply_polynomials(poly1, poly2)
print("Resultant Polynomial:")
print_polynomial(result)

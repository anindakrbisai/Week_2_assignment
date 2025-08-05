def add_polynomials(poly1, poly2):
    result = {}

    # Add terms from first polynomial
    for power, coeff in poly1.items():
        result[power] = coeff

    # Add terms from second polynomial
    for power, coeff in poly2.items():
        if power in result:
            result[power] += coeff
        else:
            result[power] = coeff

    return result

def print_polynomial(poly):
    terms = []
    for power in sorted(poly.keys(), reverse=True):
        coeff = poly[power]
        if coeff != 0:
            terms.append(f"{coeff}x^{power}" if power != 0 else f"{coeff}")
    print(" + ".join(terms))

# Example
poly1 = {2: 3, 1: 4, 0: 5}  # 3x^2 + 4x + 5
poly2 = {3: 1, 2: -3, 0: 7} # x^3 - 3x^2 + 7

result = add_polynomials(poly1, poly2)
print("Resultant Polynomial:")
print_polynomial(result)

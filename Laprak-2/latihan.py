import string
def print_rangoli(size):
    alpha = string.ascii_lowercase
    for i in range(size):
        left = '-'.join(alpha[i:size])
        print((s[::-1] + s[1:]).center(4*size-3, '-'))
    print()
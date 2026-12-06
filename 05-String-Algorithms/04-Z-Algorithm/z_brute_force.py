def z_bruteforce(s : str):
    n = len(s)
    z = [0] * n
    for i in range(1 , n):
        k = 0
        while i + k < n and s[k] == s[i + k]:
             k = k + 1
             z[i] = k

    return z


print(z_bruteforce("aabaab"))

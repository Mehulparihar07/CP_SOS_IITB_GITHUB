t = int(input())

while t:
    t -= 1

    n, total_sum = map(int, input().split()) if False else (0, 0)
    n = int(input())

    w = list(map(int, input().split()))

    prefsum = [0] * n
    suffsum = [0] * n

    for i in range(n):
        total_sum += w[i]

    prefsum[0] = w[0]

    for i in range(1, n):
        prefsum[i] = w[i] + prefsum[i - 1]

    for i in range(n - 1, -1, -1):
        suffsum[i] = total_sum - prefsum[i] + w[i]

    i = 0
    j = n - 1
    ans = 0

    while i < j:
        if prefsum[i] == suffsum[j]:
            ans = i + 1 + (n - j)
            i += 1
            j -= 1

        if prefsum[i] > suffsum[j]:
            j -= 1
            continue

        if prefsum[i] < suffsum[j]:
            i += 1
            continue

    print(ans)
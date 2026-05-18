n = int(input())

fact_for = 1
fact_while = 1

# Using for loop
for i in range(1, n + 1):
    fact_for *= i

# Using while loop
i = 1
while i <= n:
    fact_while *= i
    i += 1

print("Factorial using for loop =", fact_for)
print("Factorial using while loop =", fact_while)

# Verification
if fact_for == fact_while:
    print("Result Verified: Both are same")
else:
    print("Mismatch in result")
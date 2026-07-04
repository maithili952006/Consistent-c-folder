# Program to find index of an element in a tuple

# Step 1: Create a tuple
t = (5, 10, 15, 20, 25)

# Step 2: Take input from user
x = int(input("Enter number to find index: "))

# Step 3: Check if element is in tuple
if x in t:
    # Step 4: Find and display index
    print("Index of", x, "is", t.index(x))
else:
    # Step 5: Display message if not found
    print("Number not found in tuple.")



import matplotlib.pyplot as plt

# Data
x = [1, 2, 3, 4, 5]
y = [2, 4, 6, 8, 10]

# Create the plot
plt.plot(x, y, marker='x', linestyle='-', color='r', )

# Add labels and title
plt.title("Simple Line Graph")
plt.xlabel("X-Axis Label")
plt.ylabel("Y-Axis Label")
plt.legend()
plt.grid(True)

# Display the graph
plt.show()

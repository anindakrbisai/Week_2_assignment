class DynamicArray:
    def __init__(self):
        self.capacity = 2
        self.length = 0
        self.array = [0] * self.capacity

    def resize(self):
        self.capacity *= 2
        new_array = [0] * self.capacity
        for i in range(self.length):
            new_array[i] = self.array[i]
        self.array = new_array

    def insert(self, value):
        if self.length == self.capacity:
            self.resize()
        self.array[self.length] = value
        self.length += 1

    def delete(self, index):
        if 0 <= index < self.length:
            for i in range(index, self.length - 1):
                self.array[i] = self.array[i + 1]
            self.length -= 1
        else:
            print("Index out of bounds")

    def display(self):
        print("Array:", self.array[:self.length])

# Example usage
arr = DynamicArray()
arr.insert(10)
arr.insert(20)
arr.insert(30)
arr.display()
arr.delete(1)
arr.display()

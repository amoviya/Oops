class CustomList:
    def __init__(self, initial_contents=None):
        if initial_contents is None:
            self._data_storage = []
        else:
            self._data_storage = list(initial_contents)

    def add(self, element):
        self._data_storage.append(element)

    def remove(self, element):
        try:
            self._data_storage.remove(element)
        except ValueError:
            print(f"Error: Element '{element}' not found in the list.")

    def size(self):
        return len(self._data_storage)

    def display(self):
        print(f"List contents: {self._data_storage}")

    def __len__(self):
        return self.size()
    
    def __str__(self):
        return f"CustomList({self._data_storage})"

    def __repr__(self):
        return f"CustomList(data={self._data_storage})"
    
    def __getitem__(self, position):
        return self._data_storage[position]

# Demonstration
inventory = CustomList([10, 20, 30])
inventory.add(40)
inventory.remove(20)
print(inventory)
print(f"Size: {len(inventory)}")
print(f"Item 0: {inventory[0]}")
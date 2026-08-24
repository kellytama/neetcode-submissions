class Node: 
    def __init__(self, val, prev = None, next = None): 
        self.val = val
        self.prev = prev
        self.next = next

# Pronounced 'deck'
class Deque:
    
    # Initialize an empty queue
    def __init__(self):
        # Dummy nodes? 
        self.head = Node(-1)
        self.tail = Node(-1)
        self.head.next = self.tail
        self.tail.prev = self.head 

    # Returns whether the queue is empty or not
    def isEmpty(self) -> bool:
        # There are no nodes in between the head and tail
        return self.head.next == self.tail        

    # Inserts value at the end of the queue 
    def append(self, value: int) -> None:
        new_node = Node(value)
        last_node = self.tail.prev 
        
        # Simple pointer manip
        last_node.next = new_node
        new_node.prev = last_node 
        new_node.next = self.tail
        self.tail.prev = new_node

    def appendleft(self, value: int) -> None:
        new_node = Node(value)
        first_node = self.head.next

        # Initial implementation out of order 
        self.head.next = new_node
        new_node.prev = self.head
        new_node.next = first_node 
        first_node.prev = new_node

    def pop(self) -> int:
        # What if there are no nodes to pop?
        if self.isEmpty(): 
            return -1 
        # Not the dummy tail node    
        target_node = self.tail.prev 
        value = target_node.val
        prev_node = target_node.prev 

        prev_node.next = self.tail
        self.tail.prev = prev_node

        # Remove the node from the list 
        return value

    def popleft(self) -> int:
        # What if there are no nodes to pop?
        if self.isEmpty(): 
            return -1 

        target_node = self.head.next
        value = target_node.val
        next_node = target_node.next

        self.head.next = next_node 
        next_node.prev = self.head

        return value

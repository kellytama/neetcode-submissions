class LRUCache:
    def __init__(self, capacity: int):
        self.cache = OrderedDict()
        self.capacity = capacity


    # return the value corresponding to key if it exists, -1 if not
    def get(self, key: int) -> int:
        if key not in self.cache: 
            return -1 

        # move to beginning of cache since it was most recently used
        self.cache.move_to_end(key)
        return self.cache[key]
        
    # update value of key if it exists 
    # otehrwise add pair to cache
    def put(self, key: int, value: int) -> None:
        if key in self.cache: 
            # move to front since it is most recently used
            self.cache.move_to_end(key)
        self.cache[key] = value
        if len(self.cache) > self.capacity:
            self.cache.popitem(last = False)

        # if items exceed capacity, pop from last 
        # cache.popitem()
        

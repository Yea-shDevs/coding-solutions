# Min Heap Implementation

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Implement a class  **MinHeap** that supports the following operations:

- push(x): push element x into the heap
- pop(): remove the top element from the heap
- peek(): return top element from the heap, if empty return -1
- size(): return the no of elements in the heap.

There will be a sequence of queries  **queries[][]**. The queries are represented in numeric form:

- 1 x: call push(x)
- 2: call pop()
- 3: call peek()
- 4: call size()

The driver code will process the queries, call the corresponding functions, and print the outputs of peek(), size() operation.

You only need to implement the above four functions.

 **Examples :** 

```
Input: queries[][] = [[1, 3], [1, 7], [3], [1, 2], [3]]
Output: [3, 2]
Explanation:
push(3): heap is [3]
push(7): heap is [3, 7]
peek(): return top element 3
push(2): heap is [2, 3, 7]
peek(): return top element 2
```

```
Input: queries[][] = [[1, 4], [1, 8], [1, 7], [2], [3], [4]]
Output: [7, 2]
Explanation:
push(4): heap is [4]
push(8): heap is [4, 8]
push(7): heap is [4, 7, 8]
pop(): remove top element 4, now heap is [7, 8]
peek(): return top element 7
size(): return no of elements in the heap
```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-10T09:05:21.351Z  

```cpp
class MinHeap {
private:
    vector<int> A;

    void MinHeapify(int i, int N)
    {
        int M;

        while(2*i+1 < N)
        {
            M = 2*i+1;  // Left child

            // Check if right child exists and is smaller
            if(M+1 < N && A[M+1] < A[M])
                M = M+1;

            // If parent is already smaller, stop
            if(A[i] <= A[M])
                break;

            // Swap parent and smaller child
            swap(A[i], A[M]);

            i = M;
        }
    }

public:

    void push(int x) {
        A.push_back(x);

        int i = A.size()-1;

        // Heapify upwards
        while(i > 0)
        {
            int parent = (i-1)/2;

            if(A[parent] > A[i])
            {
                swap(A[parent], A[i]);
                i = parent;
            }
            else
                break;
        }
    }

    void pop() {
        if(A.empty())
            return;

        A[0] = A.back();
        A.pop_back();

        MinHeapify(0, A.size());
    }

    int peek() {
        if(A.empty())
            return -1;

        return A[0];
    }

    int size() {
        return A.size();
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/min-heap-implementation/1)
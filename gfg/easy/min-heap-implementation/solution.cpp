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
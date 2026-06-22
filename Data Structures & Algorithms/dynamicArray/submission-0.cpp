class DynamicArray {
private:
    int* arr;
    int Capacity;
    int v_size;

public:
    DynamicArray(int capacity) : Capacity(capacity), v_size(0) {
        arr = new int[Capacity]{};
    } 
        
    int get(int i) {
        return arr[i];
    }

    void set(int i, int n) {
        arr[i] = n;
    }

    void pushback(int n) {
        if (v_size == Capacity) {
            resize();
        }
        arr[v_size] = n;
        v_size++;
    }

    int popback() {
        if (v_size > 0) {
            v_size--;
            return arr[v_size];
        }
        return 0;
    }

    void resize() {
        Capacity = Capacity * 2;      
        int* newArr = new int[Capacity]{}; 
        
        for (int i = 0; i < v_size; i++) {
            newArr[i] = arr[i];
        }
        
        delete[] arr;
        arr = newArr;
    }

    int getSize() {
        return v_size;
    }

    int getCapacity() {
        return Capacity;
    }

    ~DynamicArray() {
        delete[] arr;
    }
};
#ifndef ARRAY_MODULE_H
#define ARRAY_MODULE_H

class ArrayModule {
private:
    int* dynamicArray;
    int size;
    int capacity;
    
    void displayArray();
    void insertElement();
    void deleteElement();
    void searchElement();
    void sortArray();
    void resizeArray();
    
public:
    ArrayModule();
    ~ArrayModule();
    void run();
};

#endif
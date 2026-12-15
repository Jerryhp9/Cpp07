#ifndef ARRAY_HPP
#define ARRAY_HPP

//!why does template function and class needs to be implemented in the header?

# include <stdexcept>

template <typename T>
class Array {
    private:
        T *_array;
        unsigned int _size;
    public:
        Array() : _array(NULL), _size(0) {
            std::cout << "Default Array constructor" << std::endl;
        }

        Array(unsigned int n) : _array(new T[n]()), _size(n) {
            std::cout << "Array constructor" << std::endl;
        }

        Array(const Array& other) : _array(NULL), _size(other._size) {
            std::cout << "Array copy constructor" << std::endl;
            if (this->_size > 0)
            {
                this->_array = new T[this->_size]();
                for (size_t i = 0; i < _size; i++)
                {
                    _array[i] = other._array[i];
                }
            }
        }

        Array& operator=(const Array& other) {
            std::cout << "copy assignment operator" << std::endl;
            if (this != &other)
            {
                delete [] (this->_array);
                _array = NULL;
                this->_size = other._size;
                if (this->_size > 0)
                {
                    this->_array = new T[this->_size]();
                    for (size_t i = 0; i < _size; i++)
                    {
                        _array[i] = other._array[i];
                    }
                }
            }
            return (*this);
        }

        T& operator[](unsigned int index) {
            if (index >= this->_size)
                throw std::out_of_range("Index is out of bounds");
            return (this->_array[index]);
        }

        unsigned int size() const {
            return (this->_size);
        }

        ~Array() {
            delete [] (this->_array);
            std::cout << "Array destructor" << std::endl;
        }
};

#endif
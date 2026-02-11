#include <iostream>
#include <vector>
#include <ctime>

template<typename T>
void Swap(T& a, T& b)
{
    T temp = a;
    a = b;
    b = temp;
}

template<typename T>
void BubbleSort(std::vector<T>& values)
{
    int size = values.size();
    for (int i = 0; i < size - 1; ++i) // -1 cause you'll never need to sort the last one
    {
        //size - i - 1 ecause each pass oves the largest to the end the end plus we need 2 to compare
        for (int j = 0; j < size - i - 1; ++j)
        {
            if (values[j] > values[j + 1])
            {
                Swap(values[j], values[j + 1]);
            }
            
        }
    }
}

void BubbleSortExample1()
{
    
    srand(time(nullptr));
    std::vector<int> myValues;
    for (int i = 0; i < 100; ++i)
    {
        myValues.push_back(rand() % 1000);
        std::cout << myValues.back() << " ";
    }
    std::cout << "\n";

    BubbleSort(myValues);
    std::cout << "After Bubble Sort: \n";
    for (int i = 0; i < myValues.size(); ++i)
    {
        std::cout << myValues[i] << " ";
    }
    std::cout << std::endl;
}

void BubbleSortExample3()
{

}

class City
{
public:
    City(const std::string name, int distanceFromHome) :
        _name(name), _distanceFromHome(distanceFromHome) {
    }

    void Print() const
    {
        std::cout << _name << " is " << _distanceFromHome << "km from home\n";
    }
    bool operator>(const City& rhs)
    {
        return _distanceFromHome > rhs._distanceFromHome;
    }

    bool operator<(const City& rhs)
    {
        return _distanceFromHome < rhs._distanceFromHome;
    }
    
    

private:
    std::string _name;
    int _distanceFromHome;

};

void PrintAllCities(const std::vector<City>& cities)
{
    for (int i = 0; i < cities.size(); ++i)
    {
        cities[i].Print();
    }
}

void BubbleSortExample2()
{
    std::vector<City> citiesNearHome;
    citiesNearHome.push_back(City("Burnaby", 10));
    citiesNearHome.push_back(City("Surrey", 20));
    citiesNearHome.push_back(City("Langley", 60));
    citiesNearHome.push_back(City("Chilliwack", 100));
    citiesNearHome.push_back(City("New West", 15));
    citiesNearHome.push_back(City("North Van", 23));
    citiesNearHome.push_back(City("Richmond", 3));
    citiesNearHome.push_back(City("Coquitlam", 12));

    std::cout << "Before Sorting: \n";
    PrintAllCities(citiesNearHome);
    std::cout << std::endl;
    BubbleSort(citiesNearHome);
    std::cout << "After Sorting: ";
    std::cout << std::endl;
    PrintAllCities(citiesNearHome);
}

template<typename T>
void SelectionSort(std::vector<T>& values)
{
    int size = values.size();

    for (int i = 0; i < size - 1; ++i)
    {
        int minIndex = i;
        for (int j = i + 1; j < size; ++j)
        {
            if (values[j] < values[minIndex])
            {
                minIndex = j;
            }
        }
        if (i != minIndex)
        {
            Swap(values[i], values[minIndex]);
        }
    }
}

void SelectionSortExercise()
{
    srand(time(nullptr));

    std::vector<int> myValues;
    for (int i = 0; i < 100; ++i)
    {
        myValues.push_back(rand() % 1000);
        std::cout << myValues.back() << " ";
    }

    std::cout << "\n\n";
    SelectionSort(myValues);
    std::cout << "Sorted values\n";

    for (int i = 0; i < myValues.size(); ++i)
    {
        std::cout << myValues[i] << " ";
    }
    std::cout << "\n";
}

int main()
{

    return 0;
}


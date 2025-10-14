#include <iostream>
#include <random>

int strToInt(char* str)
{
    char arr[10] = {'0', '1', '2', '3', '4', '5', '6', '7', '8', '9'};

    int result = 0;
    int i = 0;

    while (str[i] != '\0') 
    {
        for(int j = 0; j < 10; j++) 
        {
            if (str[i] == arr[j]) 
            {
                result = result * 10 + j;
                break;
            }
        }
        i++;
    }

    return result;
}

void makeLine()
{
    for (int i = 0; i < 25; i++) 
    {
        std::cout << "-";
    }
}

int** makeMatrix(int x, int y) 
{
    int** matrix = (int**) malloc(x * sizeof(int*));

    for (int i = 0; i < x; i++) 
    {
        matrix[i] = (int*) (malloc(y * sizeof(int)));
    }
    return matrix;
}

void initMatrix(int** matrix, int x, int y) 
{
    for (int i = 0; i < x; i++) 
    {
        for (int j = 0; j < y; j++) 
        {
            matrix[i][j] = std::random_device{}() % 100;
        }
    }
}

void printMatrix(int** matrix, int x, int y) 
{
    for (int i = 0; i < x; i++) 
    {
        for (int j = 0; j < y; j++) 
        {
            std::cout << matrix[i][j] << " ";
        }
        std::cout << std::endl;
    }
}

void deleteMatrix(int** matrix, int x) 
{
    for (int i = 0; i < x; i++) 
    {
        free(matrix[i]);
    }
    free(matrix);
}

int main(int argc, char* argv[]) 
{
    
    if (argc != 3) 
    {
        std::cout << "Usage: " << argv[0] << " <rows> <columns>" << std::endl;
        return 1;
    }

    std::cout << std::endl;

    std::cout << "Matrix size: " << argv[1] << " x " << argv[2] << std::endl;

    std::cout << std::endl;
    makeLine();
    std::cout << std::endl;

    int rows = strToInt(argv[1]);
    int cols = strToInt(argv[2]);

    int** matrix = makeMatrix(rows, cols);

    initMatrix(matrix, rows, cols);
    printMatrix(matrix, rows, cols);

    deleteMatrix(matrix, rows);

    return 0;
}
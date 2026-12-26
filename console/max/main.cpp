#include <iostream>

class Point //Класс двухмерная координата
{
  private:
    int x;
    int y;

  public:
    //Геттер для Y
    int GetY()
    {
      return y;
    }
    //Сеттер для Y
    void SetY(int valueY)
    {
      y = valueY;
    }
    //Геттер для X
    int GetX()
    {
      return x;
    }
    //Сеттер для X
    void SetX(int valueX)
    {
      x = valueX;
    }
    //Вывод X и Y
    void Print()
    {
      std::cout << "X = " << x << "\t Y = " << y << "\n";
    }
};

class CoffeGrinder //Класс с инкапсуляцией
{
  private:
    bool CheckVolt() //Возмежен ли запуск
    {
      return true;
    }

  public:
    void Start() //Если возможен, то Start, иначе ошибка
    {
      bool VoltNorm = CheckVolt();

      if (VoltNorm)
      {
        std::cout << "Start!\n";
      }
      else
      {
        std::cout << "Error!\n";
      }
    }
};

int main()
{
  CoffeGrinder a;
  a.Start();

  return 0;
}

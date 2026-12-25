#include <iostream>

class Point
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

int main()
{
  Point a;
  a.SetY(15);
  a.SetX(5);
  a.Print();

  int value1 = a.GetX();
  int value2 = a.GetY();
  std::cout << "V1 = " << value1 << "\t V2 = " << value2 << "\n";

  return 0;
}

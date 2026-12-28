#include <iostream> //Базовые типы ввод и вывод
#include <string> //Строка

class Point //Класс двухмерная координата
{
  private:
    int x;
    int y;

  public:
    //Конструктор
    Point(int valueX, int valueY)
    {
      x = valueX;
      y = valueY;
    }

    //Перегрузка конструктора
    Point()
    {
      x = 0;
      y = 0;
    }

    //Перегрузка конструктора
    Point(int valueX, bool boolean)
    {
      x = valueX;
      
      if (boolean)
      {
        y = 1;
      }
      else
      {
        y = 0;
      }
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
  a.Print();

  Point b(10, 15);
  b.Print();

  Point c(12, true);
  c.Print();

  return 0;
}

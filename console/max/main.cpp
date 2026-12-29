#include <iostream> //Базовые типы ввод и вывод
#include <string> //Строка

class Class
{
  private:
    int* data;

  public:
    Class(int size) //Конструктор
    {
      data = new int[size];

      for (int i = 0; i < size; i++)
      {
        data[i] = i;
      }

      std::cout << "Start!\n";
    }

    ~Class() //Деструктор
    {
      delete[] data;
      std::cout << "Деструктор!\t" << data << "\n";
    }
};

void Foo()
{
  std::cout << "Start Foo!\n";
  Class a(15);
  std::cout << "Finish Foo!\n";
}

int main()
{
  setlocale(LC_ALL, "ru");
  
  Foo();

  return 0;
}

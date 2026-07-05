#include <iostream>
using namespace std;


struct Element
{
    // Данные
    char data;
    // Адрес следующего элемента списка
    Element* Next;
};

// Односвязный список
class List
{
    // Адрес головного элемента списка
    Element* Head;
    // Адрес хвостового элемента списка
    Element* Tail;
    // Количество элементов списка
    int Count;

public:
    // Конструктор
    List();
    // Деструктор
    ~List();

    // Добавление элемента в список
    // (Новый элемент становится последним)
    void Add(char data);

    // Удаление элемента списка
    // (Удаляется головной элемент)
    void Del();
    // Удаление всего списка
    void DelAll();

    // Распечатка содержимого списка
    // (Распечатка начинается с головного элемента)
    void Print();

    // Получение количества элементов, находящихся в списке
    int GetCount();

    // Удаление элемента в определённой позиции
    void searchDEL(int pos);

    // Добавление элемента в определённую позицию //ПРАКТИКА
    void addInPos(char data, int pos);

    // Поиск заданного элемента  //ПРАКТИКА
    void serecher(char data);
};

List::List()
{
    // Изначально список пуст
    Head = Tail = NULL;
    Count = 0;
}

List::~List()
{
    // Вызов функции удаления
    DelAll();
}

int List::GetCount()
{
    // Возвращаем количество элементов
    return Count;
}


void List::Add(char data)
{
    // Создание нового элемента
    Element* temp = new Element;

    // Заполнение данными
    temp->data = data;
    // Следующий элемент отсутствует
    temp->Next = NULL;
    // Новый элемент становится последним элементом списка
    // если он не первый добавленный
    if (Head != NULL) {
        Tail->Next = temp; //1
        Tail = temp; //2
    }
    // Новый элемент становится единственным
    // если он первый добавленный
    else {
        Head = Tail = temp;
    }
}

void List::Del()
{
    // Запоминаем адрес головного элемента
    Element* temp = Head;
    // Перебрасываем голову на следующий элемент
    Head = Head->Next;
    // Удаляем бывший головной элемент
    delete temp;
}

void List::DelAll()
{
    // Пока ещё есть элементы
    while (Head != 0)
        // Удаляем элементы по одному
        Del();
}

void List::Print()
{
    // Запоминаем адрес головного элемента
    Element* temp = Head;
    // Пока ещё есть элементы
    while (temp != 0)
    {
        // Выводим данные
        cout << temp->data << " ";
        // Переходим на следующий элемент
        temp = temp->Next;
    }

    cout << "\n\n";
}

void List::searchDEL(int pos) {
    Element* temp = Head;
    while (pos > 2) {
        temp = temp->Next;
        pos--;
    }
    Element* dell = temp->Next;
    temp->Next = dell->Next;
    delete dell;
    Count--;
}

void List::addInPos(char data, int pos) {
    Element* temp = Head;
    while (pos > 2) {
        temp = temp->Next;
        pos--; // return to past element in char s[] = "Hello, World !!!\n"  and add 'Q' in position 5
    }
    Element* add = new Element;
    add->data = data;

    add->Next = temp->Next;
    temp->Next = add;

    Count++;

}

void List::serecher(char data) {
    Element* temp = Head;
    while (temp != NULL) { // while temp is not NULL
        if (data = temp->data) { // if data is = to temp->data
            cout << "Element has found: " << temp->data << endl; // if data found element example: 'H' in char s[] = "Hello, World !!!\n" print "Element has found: H"
            return;
        }
    }

}


// Тестовый пример
void main()
{
    // Создаём объект класса List
    List lst;

    // Тестовая строка
    char s[] = "Hello, World !!!\n";
    // Выводим строку
    cout << s << "\n\n";
    // Определяем длину строки
    int len = strlen(s);
    // Загоняем строку в список
    for (int i = 0; i < len; i++)
        lst.Add(s[i]);
    // Распечатываем содержимое списка
    lst.Print();
    // Удаляем три элемента списка
    //lst.Del();
    //lst.Del();
    //lst.Del();
    lst.searchDEL(8);
    lst.addInPos('Q', 5);
    lst.serecher('H');

    // Распечатываем содержимое списка
    lst.Print();
}

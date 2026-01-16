#include <iostream>

struct Address
{
    std::string city;
    std::string street;
    int houseNumber;
    int flatNumber;
    int zipCode;

    Address(std::string city, std::string street, int houseNumber, int flatNumber, int zipCode) {
        this->city = city;
        this->street = street;
        this->houseNumber = houseNumber;
        this->flatNumber = flatNumber;
        this->zipCode = zipCode;
    }
};

void printAddress(Address address) {
    std::cout << "Город: " << address.city << std::endl;
    std::cout << "Улица: " << address.street << std::endl;
    std::cout << "Номер дома: " << address.houseNumber << std::endl;
    std::cout << "Номер квартиры: " << address.flatNumber << std::endl;
    std::cout << "Индекс: " << address.zipCode << std::endl;
    std::cout << std::endl;
}
int main() {
    
    Address address("Москва", "Улица Пушкина", 1, 2, 123456);
    Address address2("Санкт-Петербург", "Невский Проспект", 1, 2, 123456);
    printAddress(address);
    printAddress(address2);

    return 0;
}

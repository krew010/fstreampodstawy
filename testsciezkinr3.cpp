#include <iostream>
#include <fstream>
#include <string>
int main(){
    std::string imie;
    int ulubiona;
    std::cout << "Podaj imie i ulubona liczbe: ";
std::cin >> imie >> ulubiona;
std::ofstream plik("uzytkownik.txt");

if (plik.is_open()){

    plik << "Siemanko tutaj" << imie << std::endl;
    plik << "Moja ulubiona liczba to: " << ulubiona;


plik.close();
std::cout << "Plik udalo sie zapisac :> ";
}
else{
    std::cout<< "Nie udalo sie otworzyc pliku";
}


    return 0;
}
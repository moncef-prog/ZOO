#ifndef ZOO_H
#define ZOO_H

#include <string>
#include <vector>
#include "Animal.h"
#include "KNNDouble.h"
#include "KNNString.h"

using namespace std;

class Zoo {
private:
    string name;
    static int MAX_CAPACITY;
    vector<Animal*> animals;

public:
    Zoo();
    Zoo(const string &name);
    Zoo(const Zoo &other); 
    ~Zoo();


    string getName() const;
    void setName(const string &name);

    static int getMaxCapacity();
    static void setMaxCapacity(int capacity);

    vector<Animal*> getAnimals() const;  
    void listAnimals() const;
    void addAnimal(Animal* animal);
    int searchAnimalByName(const string& name) const;
    void removeAnimalByName(const string& name);
    double averageAgeForType(const string& type) const;
    string predictTypeWithKNN(const Animal* target, int k, const string& type);
};

#endif

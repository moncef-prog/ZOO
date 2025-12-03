#include <iostream>
#include <memory>
#include <vector>

#include "Bird.h"
#include "Mammal.h"
#include "Reptile.h"
#include "Zoo.h"

using namespace std;

int main()
{
    // Nouveau nom attribué au zoo
    Zoo myZoo("Wildlife Sanctuary");

    // Collection d’animaux (renommée)
    vector<unique_ptr<Animal>> roster;

    // Création des animaux avec quelques changements de valeurs
    roster.push_back(make_unique<Mammal>(
        "Leon", "Golden", "Carnivore", "Savannah", "Roar", false,
        8, 192.0, 123.0, "Sandy Brown"));

    roster.push_back(make_unique<Mammal>(
        "Fawn", "Brown", "Herbivore", "Forest", "Bleat", true,
        4, 29.0, 58.0, "Light Spots"));

    roster.push_back(make_unique<Bird>(
        "Skye", "Blue", "Omnivore", "Peaks", "Chirp", false,
        5, 1.4, 21.0, 1.1));

    roster.push_back(make_unique<Reptile>(
        "Viper", "Green", "Carnivore", "Marsh", "Hiss", false,
        6, 14.5, 48.0, "Dark Stripes"));

    roster.push_back(make_unique<Bird>(
        "Snow", "White", "Herbivore", "Cliffs", "Caw", true,
        2, 1.0, 19.0, 0.9));

    // Enregistrement des animaux dans le zoo
    for (const auto &a : roster)
    {
        myZoo.addAnimal(a.get());
    }

    cout << "=== Animal Directory ===" << endl;
    myZoo.listAnimals();

    cout << "\n=== Search: Fawn ===" << endl;
    int index = myZoo.searchAnimalByName("Fawn");
    if (index != -1)
        cout << "Fawn located at index " << index << endl;
    else
        cout << "Fawn could not be found." << endl;

    cout << "\n=== Removing Skye and updating list ===" << endl;
    myZoo.removeAnimalByName("Skye");
    myZoo.listAnimals();

    cout << "\n=== Average Ages per Category ===" << endl;
    cout << "Mammals  : " << myZoo.averageAgeForType("Mammal") << endl;
    cout << "Birds    : " << myZoo.averageAgeForType("Bird") << endl;
    cout << "Reptiles : " << myZoo.averageAgeForType("Reptile") << endl;
.

    // Un animal de test pour le KNN
    Mammal sample("Onyx", "Black", "Carnivore", "Jungle", "Growl", false,
                  7, 170.0, 110.0, "Charcoal");

    cout << "\n=== KNN Prediction Results ===" << endl;
    cout << "Numerical KNN   : "
         << myZoo.predictTypeWithKNN(&sample, 3, "numerical") << endl;
    cout << "Categorical KNN : "
         << myZoo.predictTypeWithKNN(&sample, 3, "categorical") << endl;

    cout << "\n=== sample emits a sound ===" << endl;
    sample.make_sound();

    return 0;
}

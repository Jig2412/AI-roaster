#include <iostream>
#include <random>
#include <string>
#include <vector>

using namespace std;

string replaceNamePlaceholder(string roastTemplate, const string& name) {
    const string placeholder = "{name}";
    size_t position = roastTemplate.find(placeholder);

    while (position != string::npos) {
        roastTemplate.replace(position, placeholder.length(), name);
        position = roastTemplate.find(placeholder, position + name.length());
    }

    return roastTemplate;
}

int main() {
    vector<string> roastTemplates = {
        "{name}'s code runs so slowly that even dial-up internet feels fast.",
        "If laziness had a brand ambassador, it would be {name}.",
        "{name} doesn't debug code, they negotiate with bugs.",
        "{name} writes code so slow that even a turtle switched to Python.",
        "If procrastination were an Olympic sport, {name} would already have a gold medal.",
        "{name}'s debugging style is basically staring at the screen until the bug gets embarrassed and leaves.",
        "{name}'s computer asked for a coffee break after reading their code.",
        "{name} has so many unfinished projects that even their TODO list gave up.",
        "{name}'s Wi-Fi disconnects itself just to avoid uploading their assignments.",
        "{name} writes comments so confusing that the compiler started asking questions."
    };

    string name;

    cout << "Enter your name: ";
    getline(cin, name);

    if (name.empty()) {
        name = "Mystery Student";
    }

    random_device randomDevice;
    mt19937 generator(randomDevice());
    uniform_int_distribution<int> distribution(0, roastTemplates.size() - 1);

    int randomIndex = distribution(generator);
    string selectedRoast = roastTemplates[randomIndex];
    string finalRoast = replaceNamePlaceholder(selectedRoast, name);

    cout << "\nYour roast:\n";
    cout << finalRoast << endl;

    return 0;
}

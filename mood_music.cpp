#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    string mood, lang;
    srand(time(0)); // Random seed initialization

    cout << "🎵 Welcome to Mood-Based Music Recommender 🎵\n";
    cout << "Choose language (english/hindi): ";
    cin >> lang;

    cout << "Enter your mood (happy/sad/relax/study): ";
    cin >> mood;

    // English songs
    string happyEng[] = {"Shape of You - Ed Sheeran", "Uptown Funk - Bruno Mars", "Levitating - Dua Lipa", "Blinding Lights - The Weeknd"};
    string sadEng[] = {"Someone Like You - Adele", "Let Her Go - Passenger", "Arcade - Duncan Laurence", "Fix You - Coldplay"};
    string relaxEng[] = {"Perfect - Ed Sheeran", "Night Changes - One Direction", "Let Me Love You - Justin Bieber", "See You Again - Wiz Khalifa"};
    string studyEng[] = {"Coding LoFi Chill", "Rain Sounds", "Instrumental Beats Mix", "Focus Mode LoFi"};

    // Hindi songs
    string happyHin[] = {"Kala Chashma - Baar Baar Dekho", "Kar Gayi Chull - Kapoor & Sons", "Badtameez Dil - Yeh Jawaani Hai Deewani", "Nashe Si Chadh Gayi - Befikre"};
    string sadHin[] = {"Channa Mereya - Ae Dil Hai Mushkil", "Tujhe Kitna Chahne Lage - Kabir Singh", "Agar Tum Saath Ho - Tamasha", "Kabira - Yeh Jawaani Hai Deewani"};
    string relaxHin[] = {"Raabta - Agent Vinod", "Tum Mile - Tum Mile", "Khairiyat - Chhichhore", "Zara Zara - Rehna Hai Tere Dil Mein"};
    string studyHin[] = {"Instrumental - Kabir Singh", "LoFi Bollywood Mix", "Calm Tabla Beats", "Peaceful Sitar Sounds"};

    int index = rand() % 4; // Random number 0–3

    cout << "\n🎧 Recommendation for you: ";

    if (lang == "english") {
        if (mood == "happy") cout << happyEng[index];
        else if (mood == "sad") cout << sadEng[index];
        else if (mood == "relax") cout << relaxEng[index];
        else if (mood == "study") cout << studyEng[index];
        else cout << "Invalid mood 😅";
    } 
    else if (lang == "hindi") {
        if (mood == "happy") cout << happyHin[index];
        else if (mood == "sad") cout << sadHin[index];
        else if (mood == "relax") cout << relaxHin[index];
        else if (mood == "study") cout << studyHin[index];
        else cout << "Invalid mood 😅";
    } 
    else {
        cout << "Invalid language 😅";
    }

    cout << "\nEnjoy your music! 🎶" << endl;
    return 0;
}